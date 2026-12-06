/* P22H190: weak stubs for SIPc transport symbols that an SDIO-only WCN
 * setup never exercises, but which the integrated-boot path references
 * at link time.  Signatures copied verbatim from include/linux/sipc.h.
 */
#include <linux/types.h>
#include <linux/module.h>
#include <linux/sipc.h>

#define WSTUB __attribute__((weak))

WSTUB int sbuf_create_ex(u8 dst, u8 channel, u16 smem, u32 bufnum,
			 u32 txbufsize, u32 rxbufsize) { return -1; }
WSTUB int sbuf_register_notifier(u8 dst, u8 channel, u32 bufid,
				 void (*handler)(int event, void *data),
				 void *data) { return -1; }
WSTUB int sbuf_write(u8 dst, u8 channel, u32 bufid,
		     void *buf, u32 len, int timeout) { return -1; }
WSTUB int sbuf_read(u8 dst, u8 channel, u32 bufid,
		    void *buf, u32 len, int timeout) { return -1; }
WSTUB int sbuf_status(u8 dst, u8 channel) { return -1; }

WSTUB int sblock_create(u8 dst, u8 channel,
			u32 txblocknum, u32 txblocksize,
			u32 rxblocknum, u32 rxblocksize) { return -1; }
WSTUB void sblock_destroy(u8 dst, u8 channel) { }
WSTUB int sblock_register_notifier(u8 dst, u8 channel,
				   void (*handler)(int event, void *data),
				   void *data) { return -1; }

WSTUB int  sblock_get(u8 dst, u8 channel, struct sblock *blk, int timeout) { return -1; }
WSTUB int  sblock_send(u8 dst, u8 channel, struct sblock *blk) { return -1; }
WSTUB int  sblock_receive(u8 dst, u8 channel, struct sblock *blk, int timeout) { return -1; }
WSTUB int  sblock_release(u8 dst, u8 channel, struct sblock *blk) { return -1; }
WSTUB int  sblock_get_free_count(u8 dst, u8 channel) { return 0; }
WSTUB void sblock_put(u8 dst, u8 channel, struct sblock *blk) { }

/* exported so out-of-tree WCN modules resolve them */
EXPORT_SYMBOL(sbuf_create_ex);
EXPORT_SYMBOL(sbuf_register_notifier);
EXPORT_SYMBOL(sbuf_write);
EXPORT_SYMBOL(sbuf_read);
EXPORT_SYMBOL(sbuf_status);
EXPORT_SYMBOL(sblock_create);
EXPORT_SYMBOL(sblock_destroy);
EXPORT_SYMBOL(sblock_register_notifier);
EXPORT_SYMBOL(sblock_get);
EXPORT_SYMBOL(sblock_send);
EXPORT_SYMBOL(sblock_receive);
EXPORT_SYMBOL(sblock_release);
EXPORT_SYMBOL(sblock_get_free_count);
EXPORT_SYMBOL(sblock_put);

WSTUB int sblock_query(u8 dst, u8 channel) { return -1; }
EXPORT_SYMBOL(sblock_query);

WSTUB int smsg_send(u8 dst, struct smsg *msg, int timeout) { return -1; }
WSTUB int smsg_recv(u8 dst, struct smsg *msg, int timeout) { return -1; }
EXPORT_SYMBOL(smsg_send);
EXPORT_SYMBOL(smsg_recv);

/* P22H190: SIPc smem helpers referenced by in-kernel code when sipc-core
 * is built as a module; stub them so a SIPc-less config still links. */
WSTUB void *shmem_ram_vmap_nocache_ex(u8 dst, u16 smem,
				      phys_addr_t start, size_t size) { return NULL; }
WSTUB void *shmem_ram_vmap_cache_ex(u8 dst, u16 smem,
				    phys_addr_t start, size_t size) { return NULL; }
WSTUB void shmem_ram_unmap_ex(u8 dst, u16 smem, const void *mem) { }
EXPORT_SYMBOL(shmem_ram_vmap_nocache_ex);
EXPORT_SYMBOL(shmem_ram_vmap_cache_ex);
EXPORT_SYMBOL(shmem_ram_unmap_ex);

WSTUB int smsg_ch_open(u8 dst, u8 channel, int timeout) { return -1; }
WSTUB int smsg_ch_close(u8 dst, u8 channel, int timeout) { return -1; }
WSTUB u32 smem_alloc_ex(u8 dst, u16 smem, u32 size) { return 0; }
WSTUB void smem_free_ex(u8 dst, u16 smem, u32 addr, u32 size) { }
EXPORT_SYMBOL(smsg_ch_open);
EXPORT_SYMBOL(smsg_ch_close);
EXPORT_SYMBOL(smem_alloc_ex);
EXPORT_SYMBOL(smem_free_ex);
