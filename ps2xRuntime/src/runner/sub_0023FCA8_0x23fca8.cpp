#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_0023FCA8
// Address: 0x23fca8 - 0x240158
void sub_0023FCA8_0x23fca8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023FCA8_0x23fca8");
#endif

    ctx->pc = 0x23fca8u;

    // 0x23fca8: 0x838fa410  lb          $t7, -0x5BF0($gp)
    ctx->pc = 0x23fca8u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943760)));
    // 0x23fcac: 0x15e00128  bnez        $t7, . + 4 + (0x128 << 2)
    ctx->pc = 0x23FCACu;
    {
        const bool branch_taken_0x23fcac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x23FCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FCACu;
        // 0x23fcb0: 0x3c020046  lui         $v0, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23fcac) {
            ctx->pc = 0x240150u;
            goto label_240150;
        }
    }
    ctx->pc = 0x23FCB4u;
    // 0x23fcb4: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x23fcb4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23fcb8: 0x244d31e0  addiu       $t5, $v0, 0x31E0
    ctx->pc = 0x23fcb8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), 12768));
    // 0x23fcbc: 0x240b0002  addiu       $t3, $zero, 0x2
    ctx->pc = 0x23fcbcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23fcc0: 0xadac0004  sw          $t4, 0x4($t5)
    ctx->pc = 0x23fcc0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 12));
    // 0x23fcc4: 0x25aa0010  addiu       $t2, $t5, 0x10
    ctx->pc = 0x23fcc4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
    // 0x23fcc8: 0xadac0008  sw          $t4, 0x8($t5)
    ctx->pc = 0x23fcc8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 12));
    // 0x23fccc: 0x240ffffc  addiu       $t7, $zero, -0x4
    ctx->pc = 0x23fcccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x23fcd0: 0xada0000c  sw          $zero, 0xC($t5)
    ctx->pc = 0x23fcd0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 0));
    // 0x23fcd4: 0x240e0005  addiu       $t6, $zero, 0x5
    ctx->pc = 0x23fcd4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x23fcd8: 0xad400004  sw          $zero, 0x4($t2)
    ctx->pc = 0x23fcd8u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 0));
    // 0x23fcdc: 0xad4c000c  sw          $t4, 0xC($t2)
    ctx->pc = 0x23fcdcu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 12));
    // 0x23fce0: 0xad400008  sw          $zero, 0x8($t2)
    ctx->pc = 0x23fce0u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 0));
    // 0x23fce4: 0x25aa0020  addiu       $t2, $t5, 0x20
    ctx->pc = 0x23fce4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 32));
    // 0x23fce8: 0xad4f0008  sw          $t7, 0x8($t2)
    ctx->pc = 0x23fce8u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 15));
    // 0x23fcec: 0xad4b000c  sw          $t3, 0xC($t2)
    ctx->pc = 0x23fcecu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 11));
    // 0x23fcf0: 0xad4b0004  sw          $t3, 0x4($t2)
    ctx->pc = 0x23fcf0u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 11));
    // 0x23fcf4: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x23fcf4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23fcf8: 0x25aa0030  addiu       $t2, $t5, 0x30
    ctx->pc = 0x23fcf8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 48));
    // 0x23fcfc: 0xad4f000c  sw          $t7, 0xC($t2)
    ctx->pc = 0x23fcfcu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 15));
    // 0x23fd00: 0xad4b0004  sw          $t3, 0x4($t2)
    ctx->pc = 0x23fd00u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 11));
    // 0x23fd04: 0xad4b0008  sw          $t3, 0x8($t2)
    ctx->pc = 0x23fd04u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 11));
    // 0x23fd08: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x23fd08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23fd0c: 0x25aa0040  addiu       $t2, $t5, 0x40
    ctx->pc = 0x23fd0cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 64));
    // 0x23fd10: 0xad4f000c  sw          $t7, 0xC($t2)
    ctx->pc = 0x23fd10u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 15));
    // 0x23fd14: 0xad400004  sw          $zero, 0x4($t2)
    ctx->pc = 0x23fd14u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 0));
    // 0x23fd18: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x23fd18u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x23fd1c: 0xad400008  sw          $zero, 0x8($t2)
    ctx->pc = 0x23fd1cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 0));
    // 0x23fd20: 0x25efb2e0  addiu       $t7, $t7, -0x4D20
    ctx->pc = 0x23fd20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947552));
    // 0x23fd24: 0xac4f31e0  sw          $t7, 0x31E0($v0)
    ctx->pc = 0x23fd24u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12768), GPR_U32(ctx, 15));
    // 0x23fd28: 0x25aa0050  addiu       $t2, $t5, 0x50
    ctx->pc = 0x23fd28u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 80));
    // 0x23fd2c: 0xad4e000c  sw          $t6, 0xC($t2)
    ctx->pc = 0x23fd2cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 14));
    // 0x23fd30: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x23fd30u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x23fd34: 0xad400004  sw          $zero, 0x4($t2)
    ctx->pc = 0x23fd34u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 0));
    // 0x23fd38: 0x25efb150  addiu       $t7, $t7, -0x4EB0
    ctx->pc = 0x23fd38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947152));
    // 0x23fd3c: 0xad400008  sw          $zero, 0x8($t2)
    ctx->pc = 0x23fd3cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 0));
    // 0x23fd40: 0xadaf0010  sw          $t7, 0x10($t5)
    ctx->pc = 0x23fd40u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 16), GPR_U32(ctx, 15));
    // 0x23fd44: 0x240e0006  addiu       $t6, $zero, 0x6
    ctx->pc = 0x23fd44u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x23fd48: 0x25aa0060  addiu       $t2, $t5, 0x60
    ctx->pc = 0x23fd48u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 96));
    // 0x23fd4c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x23fd4cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x23fd50: 0xad4e000c  sw          $t6, 0xC($t2)
    ctx->pc = 0x23fd50u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 14));
    // 0x23fd54: 0x25efb160  addiu       $t7, $t7, -0x4EA0
    ctx->pc = 0x23fd54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947168));
    // 0x23fd58: 0xad400004  sw          $zero, 0x4($t2)
    ctx->pc = 0x23fd58u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 0));
    // 0x23fd5c: 0xadaf0020  sw          $t7, 0x20($t5)
    ctx->pc = 0x23fd5cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 32), GPR_U32(ctx, 15));
    // 0x23fd60: 0x240e0007  addiu       $t6, $zero, 0x7
    ctx->pc = 0x23fd60u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x23fd64: 0xad400008  sw          $zero, 0x8($t2)
    ctx->pc = 0x23fd64u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 0));
    // 0x23fd68: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x23fd68u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x23fd6c: 0x25efb170  addiu       $t7, $t7, -0x4E90
    ctx->pc = 0x23fd6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947184));
    // 0x23fd70: 0x25aa0070  addiu       $t2, $t5, 0x70
    ctx->pc = 0x23fd70u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 112));
    // 0x23fd74: 0xadaf0030  sw          $t7, 0x30($t5)
    ctx->pc = 0x23fd74u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 48), GPR_U32(ctx, 15));
    // 0x23fd78: 0xad4e000c  sw          $t6, 0xC($t2)
    ctx->pc = 0x23fd78u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 14));
    // 0x23fd7c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x23fd7cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x23fd80: 0xad4b0004  sw          $t3, 0x4($t2)
    ctx->pc = 0x23fd80u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 11));
    // 0x23fd84: 0x25efb188  addiu       $t7, $t7, -0x4E78
    ctx->pc = 0x23fd84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947208));
    // 0x23fd88: 0xad4c0008  sw          $t4, 0x8($t2)
    ctx->pc = 0x23fd88u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 12));
    // 0x23fd8c: 0xadaf0040  sw          $t7, 0x40($t5)
    ctx->pc = 0x23fd8cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 64), GPR_U32(ctx, 15));
    // 0x23fd90: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x23fd90u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x23fd94: 0x25ceb198  addiu       $t6, $t6, -0x4E68
    ctx->pc = 0x23fd94u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294947224));
    // 0x23fd98: 0x25aa0080  addiu       $t2, $t5, 0x80
    ctx->pc = 0x23fd98u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 128));
    // 0x23fd9c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x23fd9cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x23fda0: 0xadae0070  sw          $t6, 0x70($t5)
    ctx->pc = 0x23fda0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 112), GPR_U32(ctx, 14));
    // 0x23fda4: 0x25efb1a8  addiu       $t7, $t7, -0x4E58
    ctx->pc = 0x23fda4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947240));
    // 0x23fda8: 0xadaf0050  sw          $t7, 0x50($t5)
    ctx->pc = 0x23fda8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 80), GPR_U32(ctx, 15));
    // 0x23fdac: 0x240e000a  addiu       $t6, $zero, 0xA
    ctx->pc = 0x23fdacu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x23fdb0: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x23fdb0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x23fdb4: 0x25efb1b8  addiu       $t7, $t7, -0x4E48
    ctx->pc = 0x23fdb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947256));
    // 0x23fdb8: 0xadaf0060  sw          $t7, 0x60($t5)
    ctx->pc = 0x23fdb8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 96), GPR_U32(ctx, 15));
    // 0x23fdbc: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x23fdbcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x23fdc0: 0x25efb1c8  addiu       $t7, $t7, -0x4E38
    ctx->pc = 0x23fdc0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947272));
    // 0x23fdc4: 0xadaf0080  sw          $t7, 0x80($t5)
    ctx->pc = 0x23fdc4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 128), GPR_U32(ctx, 15));
    // 0x23fdc8: 0xad4b0004  sw          $t3, 0x4($t2)
    ctx->pc = 0x23fdc8u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 11));
    // 0x23fdcc: 0x240f0008  addiu       $t7, $zero, 0x8
    ctx->pc = 0x23fdccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x23fdd0: 0xad4f000c  sw          $t7, 0xC($t2)
    ctx->pc = 0x23fdd0u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 15));
    // 0x23fdd4: 0xad4c0008  sw          $t4, 0x8($t2)
    ctx->pc = 0x23fdd4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 12));
    // 0x23fdd8: 0x240f0009  addiu       $t7, $zero, 0x9
    ctx->pc = 0x23fdd8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x23fddc: 0x25aa0090  addiu       $t2, $t5, 0x90
    ctx->pc = 0x23fddcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 144));
    // 0x23fde0: 0xad4f000c  sw          $t7, 0xC($t2)
    ctx->pc = 0x23fde0u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 15));
    // 0x23fde4: 0xad4b0004  sw          $t3, 0x4($t2)
    ctx->pc = 0x23fde4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 11));
    // 0x23fde8: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x23fde8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x23fdec: 0xad4c0008  sw          $t4, 0x8($t2)
    ctx->pc = 0x23fdecu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 12));
    // 0x23fdf0: 0x25efb1d8  addiu       $t7, $t7, -0x4E28
    ctx->pc = 0x23fdf0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947288));
    // 0x23fdf4: 0xadaf0090  sw          $t7, 0x90($t5)
    ctx->pc = 0x23fdf4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 144), GPR_U32(ctx, 15));
    // 0x23fdf8: 0x25aa00a0  addiu       $t2, $t5, 0xA0
    ctx->pc = 0x23fdf8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 160));
    // 0x23fdfc: 0xad4e000c  sw          $t6, 0xC($t2)
    ctx->pc = 0x23fdfcu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 14));
    // 0x23fe00: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x23fe00u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x23fe04: 0xad4b0004  sw          $t3, 0x4($t2)
    ctx->pc = 0x23fe04u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 11));
    // 0x23fe08: 0x25efb1e8  addiu       $t7, $t7, -0x4E18
    ctx->pc = 0x23fe08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947304));
    // 0x23fe0c: 0xad4c0008  sw          $t4, 0x8($t2)
    ctx->pc = 0x23fe0cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 12));
    // 0x23fe10: 0xadaf00a0  sw          $t7, 0xA0($t5)
    ctx->pc = 0x23fe10u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 160), GPR_U32(ctx, 15));
    // 0x23fe14: 0x240e000b  addiu       $t6, $zero, 0xB
    ctx->pc = 0x23fe14u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x23fe18: 0x25aa00b0  addiu       $t2, $t5, 0xB0
    ctx->pc = 0x23fe18u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 176));
    // 0x23fe1c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x23fe1cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x23fe20: 0xad4e000c  sw          $t6, 0xC($t2)
    ctx->pc = 0x23fe20u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 14));
    // 0x23fe24: 0x25efb1f8  addiu       $t7, $t7, -0x4E08
    ctx->pc = 0x23fe24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947320));
    // 0x23fe28: 0xad4b0004  sw          $t3, 0x4($t2)
    ctx->pc = 0x23fe28u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 11));
    // 0x23fe2c: 0xadaf00b0  sw          $t7, 0xB0($t5)
    ctx->pc = 0x23fe2cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 176), GPR_U32(ctx, 15));
    // 0x23fe30: 0x240e000c  addiu       $t6, $zero, 0xC
    ctx->pc = 0x23fe30u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x23fe34: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x23fe34u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x23fe38: 0x25efb208  addiu       $t7, $t7, -0x4DF8
    ctx->pc = 0x23fe38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947336));
    // 0x23fe3c: 0xadaf00c0  sw          $t7, 0xC0($t5)
    ctx->pc = 0x23fe3cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 192), GPR_U32(ctx, 15));
    // 0x23fe40: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x23fe40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x23fe44: 0xad4f0008  sw          $t7, 0x8($t2)
    ctx->pc = 0x23fe44u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 15));
    // 0x23fe48: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x23fe48u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x23fe4c: 0x25aa00c0  addiu       $t2, $t5, 0xC0
    ctx->pc = 0x23fe4cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 192));
    // 0x23fe50: 0x25efb2e8  addiu       $t7, $t7, -0x4D18
    ctx->pc = 0x23fe50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947560));
    // 0x23fe54: 0xad4e000c  sw          $t6, 0xC($t2)
    ctx->pc = 0x23fe54u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 14));
    // 0x23fe58: 0xadaf00d0  sw          $t7, 0xD0($t5)
    ctx->pc = 0x23fe58u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 208), GPR_U32(ctx, 15));
    // 0x23fe5c: 0xad4b0004  sw          $t3, 0x4($t2)
    ctx->pc = 0x23fe5cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 11));
    // 0x23fe60: 0x240e000d  addiu       $t6, $zero, 0xD
    ctx->pc = 0x23fe60u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x23fe64: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x23fe64u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x23fe68: 0xad4c0008  sw          $t4, 0x8($t2)
    ctx->pc = 0x23fe68u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 12));
    // 0x23fe6c: 0x25efb218  addiu       $t7, $t7, -0x4DE8
    ctx->pc = 0x23fe6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947352));
    // 0x23fe70: 0xadaf00e0  sw          $t7, 0xE0($t5)
    ctx->pc = 0x23fe70u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 224), GPR_U32(ctx, 15));
    // 0x23fe74: 0x25aa00d0  addiu       $t2, $t5, 0xD0
    ctx->pc = 0x23fe74u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 208));
    // 0x23fe78: 0xad4e000c  sw          $t6, 0xC($t2)
    ctx->pc = 0x23fe78u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 14));
    // 0x23fe7c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x23fe7cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x23fe80: 0xad400004  sw          $zero, 0x4($t2)
    ctx->pc = 0x23fe80u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 0));
    // 0x23fe84: 0x25efb228  addiu       $t7, $t7, -0x4DD8
    ctx->pc = 0x23fe84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947368));
    // 0x23fe88: 0xad400008  sw          $zero, 0x8($t2)
    ctx->pc = 0x23fe88u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 0));
    // 0x23fe8c: 0xadaf00f0  sw          $t7, 0xF0($t5)
    ctx->pc = 0x23fe8cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 240), GPR_U32(ctx, 15));
    // 0x23fe90: 0x240e0011  addiu       $t6, $zero, 0x11
    ctx->pc = 0x23fe90u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x23fe94: 0x25aa00e0  addiu       $t2, $t5, 0xE0
    ctx->pc = 0x23fe94u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 224));
    // 0x23fe98: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x23fe98u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x23fe9c: 0xad4b0004  sw          $t3, 0x4($t2)
    ctx->pc = 0x23fe9cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 11));
    // 0x23fea0: 0x25efb2f0  addiu       $t7, $t7, -0x4D10
    ctx->pc = 0x23fea0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947568));
    // 0x23fea4: 0xad400008  sw          $zero, 0x8($t2)
    ctx->pc = 0x23fea4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 0));
    // 0x23fea8: 0xadaf0100  sw          $t7, 0x100($t5)
    ctx->pc = 0x23fea8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 256), GPR_U32(ctx, 15));
    // 0x23feac: 0x240f000e  addiu       $t7, $zero, 0xE
    ctx->pc = 0x23feacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x23feb0: 0xad4f000c  sw          $t7, 0xC($t2)
    ctx->pc = 0x23feb0u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 15));
    // 0x23feb4: 0x25aa00f0  addiu       $t2, $t5, 0xF0
    ctx->pc = 0x23feb4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 240));
    // 0x23feb8: 0x240f000f  addiu       $t7, $zero, 0xF
    ctx->pc = 0x23feb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x23febc: 0xad4f000c  sw          $t7, 0xC($t2)
    ctx->pc = 0x23febcu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 15));
    // 0x23fec0: 0xad4c0004  sw          $t4, 0x4($t2)
    ctx->pc = 0x23fec0u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 12));
    // 0x23fec4: 0xad4c0008  sw          $t4, 0x8($t2)
    ctx->pc = 0x23fec4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 12));
    // 0x23fec8: 0x240f0010  addiu       $t7, $zero, 0x10
    ctx->pc = 0x23fec8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x23fecc: 0x25aa0100  addiu       $t2, $t5, 0x100
    ctx->pc = 0x23feccu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 256));
    // 0x23fed0: 0xad4c0004  sw          $t4, 0x4($t2)
    ctx->pc = 0x23fed0u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 12));
    // 0x23fed4: 0xad4c0008  sw          $t4, 0x8($t2)
    ctx->pc = 0x23fed4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 12));
    // 0x23fed8: 0xad4f000c  sw          $t7, 0xC($t2)
    ctx->pc = 0x23fed8u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 15));
    // 0x23fedc: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x23fedcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x23fee0: 0x25aa0110  addiu       $t2, $t5, 0x110
    ctx->pc = 0x23fee0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 272));
    // 0x23fee4: 0x25efb238  addiu       $t7, $t7, -0x4DC8
    ctx->pc = 0x23fee4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947384));
    // 0x23fee8: 0xad4e000c  sw          $t6, 0xC($t2)
    ctx->pc = 0x23fee8u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 14));
    // 0x23feec: 0xadaf0110  sw          $t7, 0x110($t5)
    ctx->pc = 0x23feecu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 272), GPR_U32(ctx, 15));
    // 0x23fef0: 0xad4c0004  sw          $t4, 0x4($t2)
    ctx->pc = 0x23fef0u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 12));
    // 0x23fef4: 0x240e0012  addiu       $t6, $zero, 0x12
    ctx->pc = 0x23fef4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x23fef8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x23fef8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x23fefc: 0xad4c0008  sw          $t4, 0x8($t2)
    ctx->pc = 0x23fefcu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 12));
    // 0x23ff00: 0x25efb2f8  addiu       $t7, $t7, -0x4D08
    ctx->pc = 0x23ff00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947576));
    // 0x23ff04: 0xadaf0120  sw          $t7, 0x120($t5)
    ctx->pc = 0x23ff04u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 288), GPR_U32(ctx, 15));
    // 0x23ff08: 0x25aa0120  addiu       $t2, $t5, 0x120
    ctx->pc = 0x23ff08u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 288));
    // 0x23ff0c: 0xad4e000c  sw          $t6, 0xC($t2)
    ctx->pc = 0x23ff0cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 14));
    // 0x23ff10: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x23ff10u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x23ff14: 0xad4c0004  sw          $t4, 0x4($t2)
    ctx->pc = 0x23ff14u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 12));
    // 0x23ff18: 0x25efb248  addiu       $t7, $t7, -0x4DB8
    ctx->pc = 0x23ff18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947400));
    // 0x23ff1c: 0xad4c0008  sw          $t4, 0x8($t2)
    ctx->pc = 0x23ff1cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 12));
    // 0x23ff20: 0xadaf0130  sw          $t7, 0x130($t5)
    ctx->pc = 0x23ff20u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 304), GPR_U32(ctx, 15));
    // 0x23ff24: 0x240e0013  addiu       $t6, $zero, 0x13
    ctx->pc = 0x23ff24u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x23ff28: 0x25aa0130  addiu       $t2, $t5, 0x130
    ctx->pc = 0x23ff28u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 304));
    // 0x23ff2c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x23ff2cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x23ff30: 0xad4e000c  sw          $t6, 0xC($t2)
    ctx->pc = 0x23ff30u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 14));
    // 0x23ff34: 0x25efb300  addiu       $t7, $t7, -0x4D00
    ctx->pc = 0x23ff34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947584));
    // 0x23ff38: 0xad4c0004  sw          $t4, 0x4($t2)
    ctx->pc = 0x23ff38u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 12));
    // 0x23ff3c: 0xadaf0140  sw          $t7, 0x140($t5)
    ctx->pc = 0x23ff3cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 320), GPR_U32(ctx, 15));
    // 0x23ff40: 0x240e0014  addiu       $t6, $zero, 0x14
    ctx->pc = 0x23ff40u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x23ff44: 0xad4c0008  sw          $t4, 0x8($t2)
    ctx->pc = 0x23ff44u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 12));
    // 0x23ff48: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x23ff48u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x23ff4c: 0x25efb308  addiu       $t7, $t7, -0x4CF8
    ctx->pc = 0x23ff4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947592));
    // 0x23ff50: 0x25aa0140  addiu       $t2, $t5, 0x140
    ctx->pc = 0x23ff50u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 320));
    // 0x23ff54: 0xadaf0150  sw          $t7, 0x150($t5)
    ctx->pc = 0x23ff54u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 336), GPR_U32(ctx, 15));
    // 0x23ff58: 0xad4e000c  sw          $t6, 0xC($t2)
    ctx->pc = 0x23ff58u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 14));
    // 0x23ff5c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x23ff5cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x23ff60: 0xad400004  sw          $zero, 0x4($t2)
    ctx->pc = 0x23ff60u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 0));
    // 0x23ff64: 0x25efb258  addiu       $t7, $t7, -0x4DA8
    ctx->pc = 0x23ff64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947416));
    // 0x23ff68: 0xad400008  sw          $zero, 0x8($t2)
    ctx->pc = 0x23ff68u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 0));
    // 0x23ff6c: 0xadaf0160  sw          $t7, 0x160($t5)
    ctx->pc = 0x23ff6cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 352), GPR_U32(ctx, 15));
    // 0x23ff70: 0x240e0015  addiu       $t6, $zero, 0x15
    ctx->pc = 0x23ff70u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x23ff74: 0x25aa0150  addiu       $t2, $t5, 0x150
    ctx->pc = 0x23ff74u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 336));
    // 0x23ff78: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x23ff78u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x23ff7c: 0xad4e000c  sw          $t6, 0xC($t2)
    ctx->pc = 0x23ff7cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 14));
    // 0x23ff80: 0x25efb268  addiu       $t7, $t7, -0x4D98
    ctx->pc = 0x23ff80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947432));
    // 0x23ff84: 0xad4b0004  sw          $t3, 0x4($t2)
    ctx->pc = 0x23ff84u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 11));
    // 0x23ff88: 0xadaf0170  sw          $t7, 0x170($t5)
    ctx->pc = 0x23ff88u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 368), GPR_U32(ctx, 15));
    // 0x23ff8c: 0x240e001a  addiu       $t6, $zero, 0x1A
    ctx->pc = 0x23ff8cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x23ff90: 0xad400008  sw          $zero, 0x8($t2)
    ctx->pc = 0x23ff90u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 0));
    // 0x23ff94: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x23ff94u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x23ff98: 0x25efb278  addiu       $t7, $t7, -0x4D88
    ctx->pc = 0x23ff98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947448));
    // 0x23ff9c: 0x25aa0160  addiu       $t2, $t5, 0x160
    ctx->pc = 0x23ff9cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 352));
    // 0x23ffa0: 0xadaf0180  sw          $t7, 0x180($t5)
    ctx->pc = 0x23ffa0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 384), GPR_U32(ctx, 15));
    // 0x23ffa4: 0xad4b0004  sw          $t3, 0x4($t2)
    ctx->pc = 0x23ffa4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 11));
    // 0x23ffa8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x23ffa8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x23ffac: 0xad400008  sw          $zero, 0x8($t2)
    ctx->pc = 0x23ffacu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 0));
    // 0x23ffb0: 0x25efb2d8  addiu       $t7, $t7, -0x4D28
    ctx->pc = 0x23ffb0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947544));
    // 0x23ffb4: 0xadaf0190  sw          $t7, 0x190($t5)
    ctx->pc = 0x23ffb4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 400), GPR_U32(ctx, 15));
    // 0x23ffb8: 0x240f0016  addiu       $t7, $zero, 0x16
    ctx->pc = 0x23ffb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x23ffbc: 0xad4f000c  sw          $t7, 0xC($t2)
    ctx->pc = 0x23ffbcu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 15));
    // 0x23ffc0: 0x25aa0170  addiu       $t2, $t5, 0x170
    ctx->pc = 0x23ffc0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 368));
    // 0x23ffc4: 0x240f0017  addiu       $t7, $zero, 0x17
    ctx->pc = 0x23ffc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x23ffc8: 0xad4f000c  sw          $t7, 0xC($t2)
    ctx->pc = 0x23ffc8u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 15));
    // 0x23ffcc: 0xad4b0004  sw          $t3, 0x4($t2)
    ctx->pc = 0x23ffccu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 11));
    // 0x23ffd0: 0xad400008  sw          $zero, 0x8($t2)
    ctx->pc = 0x23ffd0u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 0));
    // 0x23ffd4: 0x240f0018  addiu       $t7, $zero, 0x18
    ctx->pc = 0x23ffd4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x23ffd8: 0x25aa0180  addiu       $t2, $t5, 0x180
    ctx->pc = 0x23ffd8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 384));
    // 0x23ffdc: 0xad4f000c  sw          $t7, 0xC($t2)
    ctx->pc = 0x23ffdcu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 15));
    // 0x23ffe0: 0xad4c0004  sw          $t4, 0x4($t2)
    ctx->pc = 0x23ffe0u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 12));
    // 0x23ffe4: 0xad4c0008  sw          $t4, 0x8($t2)
    ctx->pc = 0x23ffe4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 12));
    // 0x23ffe8: 0x240f0019  addiu       $t7, $zero, 0x19
    ctx->pc = 0x23ffe8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x23ffec: 0x25aa0190  addiu       $t2, $t5, 0x190
    ctx->pc = 0x23ffecu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 400));
    // 0x23fff0: 0xad4b0004  sw          $t3, 0x4($t2)
    ctx->pc = 0x23fff0u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 11));
    // 0x23fff4: 0xad4f000c  sw          $t7, 0xC($t2)
    ctx->pc = 0x23fff4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 15));
    // 0x23fff8: 0xad400008  sw          $zero, 0x8($t2)
    ctx->pc = 0x23fff8u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 0));
    // 0x23fffc: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x23fffcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x240000: 0x25efb288  addiu       $t7, $t7, -0x4D78
    ctx->pc = 0x240000u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947464));
    // 0x240004: 0x25aa01a0  addiu       $t2, $t5, 0x1A0
    ctx->pc = 0x240004u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 416));
    // 0x240008: 0xadaf01a0  sw          $t7, 0x1A0($t5)
    ctx->pc = 0x240008u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 416), GPR_U32(ctx, 15));
    // 0x24000c: 0xad4e000c  sw          $t6, 0xC($t2)
    ctx->pc = 0x24000cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 14));
    // 0x240010: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x240010u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x240014: 0xad4b0004  sw          $t3, 0x4($t2)
    ctx->pc = 0x240014u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 11));
    // 0x240018: 0x25efb310  addiu       $t7, $t7, -0x4CF0
    ctx->pc = 0x240018u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947600));
    // 0x24001c: 0xad4c0008  sw          $t4, 0x8($t2)
    ctx->pc = 0x24001cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 12));
    // 0x240020: 0xadaf01b0  sw          $t7, 0x1B0($t5)
    ctx->pc = 0x240020u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 432), GPR_U32(ctx, 15));
    // 0x240024: 0x240e001b  addiu       $t6, $zero, 0x1B
    ctx->pc = 0x240024u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x240028: 0x25aa01b0  addiu       $t2, $t5, 0x1B0
    ctx->pc = 0x240028u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 432));
    // 0x24002c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x24002cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x240030: 0xad4e000c  sw          $t6, 0xC($t2)
    ctx->pc = 0x240030u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 14));
    // 0x240034: 0x25efb298  addiu       $t7, $t7, -0x4D68
    ctx->pc = 0x240034u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947480));
    // 0x240038: 0xad400004  sw          $zero, 0x4($t2)
    ctx->pc = 0x240038u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 0));
    // 0x24003c: 0xadaf01c0  sw          $t7, 0x1C0($t5)
    ctx->pc = 0x24003cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 448), GPR_U32(ctx, 15));
    // 0x240040: 0x240e001c  addiu       $t6, $zero, 0x1C
    ctx->pc = 0x240040u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x240044: 0xad400008  sw          $zero, 0x8($t2)
    ctx->pc = 0x240044u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 0));
    // 0x240048: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x240048u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x24004c: 0x25efb2a8  addiu       $t7, $t7, -0x4D58
    ctx->pc = 0x24004cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947496));
    // 0x240050: 0x25aa01c0  addiu       $t2, $t5, 0x1C0
    ctx->pc = 0x240050u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 448));
    // 0x240054: 0xadaf01d0  sw          $t7, 0x1D0($t5)
    ctx->pc = 0x240054u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 464), GPR_U32(ctx, 15));
    // 0x240058: 0xad4e000c  sw          $t6, 0xC($t2)
    ctx->pc = 0x240058u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 14));
    // 0x24005c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x24005cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x240060: 0xad400004  sw          $zero, 0x4($t2)
    ctx->pc = 0x240060u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 0));
    // 0x240064: 0x25efb318  addiu       $t7, $t7, -0x4CE8
    ctx->pc = 0x240064u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947608));
    // 0x240068: 0xad400008  sw          $zero, 0x8($t2)
    ctx->pc = 0x240068u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 0));
    // 0x24006c: 0xadaf01e0  sw          $t7, 0x1E0($t5)
    ctx->pc = 0x24006cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 480), GPR_U32(ctx, 15));
    // 0x240070: 0x240e001d  addiu       $t6, $zero, 0x1D
    ctx->pc = 0x240070u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x240074: 0x25aa01d0  addiu       $t2, $t5, 0x1D0
    ctx->pc = 0x240074u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 464));
    // 0x240078: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x240078u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x24007c: 0xad4e000c  sw          $t6, 0xC($t2)
    ctx->pc = 0x24007cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 14));
    // 0x240080: 0x25efb320  addiu       $t7, $t7, -0x4CE0
    ctx->pc = 0x240080u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947616));
    // 0x240084: 0xad4c0004  sw          $t4, 0x4($t2)
    ctx->pc = 0x240084u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 12));
    // 0x240088: 0xadaf01f0  sw          $t7, 0x1F0($t5)
    ctx->pc = 0x240088u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 496), GPR_U32(ctx, 15));
    // 0x24008c: 0x240e0022  addiu       $t6, $zero, 0x22
    ctx->pc = 0x24008cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x240090: 0xad4c0008  sw          $t4, 0x8($t2)
    ctx->pc = 0x240090u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 12));
    // 0x240094: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x240094u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x240098: 0x25efb328  addiu       $t7, $t7, -0x4CD8
    ctx->pc = 0x240098u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947624));
    // 0x24009c: 0x25aa01e0  addiu       $t2, $t5, 0x1E0
    ctx->pc = 0x24009cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 480));
    // 0x2400a0: 0xadaf0200  sw          $t7, 0x200($t5)
    ctx->pc = 0x2400a0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 512), GPR_U32(ctx, 15));
    // 0x2400a4: 0xad4c0004  sw          $t4, 0x4($t2)
    ctx->pc = 0x2400a4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 12));
    // 0x2400a8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x2400a8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x2400ac: 0xad4c0008  sw          $t4, 0x8($t2)
    ctx->pc = 0x2400acu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 12));
    // 0x2400b0: 0x25efb330  addiu       $t7, $t7, -0x4CD0
    ctx->pc = 0x2400b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947632));
    // 0x2400b4: 0xadaf0210  sw          $t7, 0x210($t5)
    ctx->pc = 0x2400b4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 528), GPR_U32(ctx, 15));
    // 0x2400b8: 0x240f001e  addiu       $t7, $zero, 0x1E
    ctx->pc = 0x2400b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x2400bc: 0xad4f000c  sw          $t7, 0xC($t2)
    ctx->pc = 0x2400bcu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 15));
    // 0x2400c0: 0x25aa01f0  addiu       $t2, $t5, 0x1F0
    ctx->pc = 0x2400c0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 496));
    // 0x2400c4: 0x240f001f  addiu       $t7, $zero, 0x1F
    ctx->pc = 0x2400c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2400c8: 0xad4f000c  sw          $t7, 0xC($t2)
    ctx->pc = 0x2400c8u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 15));
    // 0x2400cc: 0xad400004  sw          $zero, 0x4($t2)
    ctx->pc = 0x2400ccu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 0));
    // 0x2400d0: 0xad400008  sw          $zero, 0x8($t2)
    ctx->pc = 0x2400d0u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 0));
    // 0x2400d4: 0x240f0020  addiu       $t7, $zero, 0x20
    ctx->pc = 0x2400d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2400d8: 0x25aa0200  addiu       $t2, $t5, 0x200
    ctx->pc = 0x2400d8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 512));
    // 0x2400dc: 0xad4f000c  sw          $t7, 0xC($t2)
    ctx->pc = 0x2400dcu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 15));
    // 0x2400e0: 0xad4c0004  sw          $t4, 0x4($t2)
    ctx->pc = 0x2400e0u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 12));
    // 0x2400e4: 0xad4c0008  sw          $t4, 0x8($t2)
    ctx->pc = 0x2400e4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 12));
    // 0x2400e8: 0x240f0021  addiu       $t7, $zero, 0x21
    ctx->pc = 0x2400e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x2400ec: 0x25aa0210  addiu       $t2, $t5, 0x210
    ctx->pc = 0x2400ecu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 528));
    // 0x2400f0: 0xad4c0004  sw          $t4, 0x4($t2)
    ctx->pc = 0x2400f0u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 12));
    // 0x2400f4: 0xad4c0008  sw          $t4, 0x8($t2)
    ctx->pc = 0x2400f4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 12));
    // 0x2400f8: 0xad4f000c  sw          $t7, 0xC($t2)
    ctx->pc = 0x2400f8u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 15));
    // 0x2400fc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x2400fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x240100: 0xada00240  sw          $zero, 0x240($t5)
    ctx->pc = 0x240100u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 576), GPR_U32(ctx, 0));
    // 0x240104: 0x25efb338  addiu       $t7, $t7, -0x4CC8
    ctx->pc = 0x240104u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947640));
    // 0x240108: 0x25aa0220  addiu       $t2, $t5, 0x220
    ctx->pc = 0x240108u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 544));
    // 0x24010c: 0xadaf0220  sw          $t7, 0x220($t5)
    ctx->pc = 0x24010cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 544), GPR_U32(ctx, 15));
    // 0x240110: 0xad4e000c  sw          $t6, 0xC($t2)
    ctx->pc = 0x240110u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 14));
    // 0x240114: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x240114u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x240118: 0xad400004  sw          $zero, 0x4($t2)
    ctx->pc = 0x240118u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 0));
    // 0x24011c: 0x25efb340  addiu       $t7, $t7, -0x4CC0
    ctx->pc = 0x24011cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947648));
    // 0x240120: 0xad400008  sw          $zero, 0x8($t2)
    ctx->pc = 0x240120u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 0));
    // 0x240124: 0xadaf0230  sw          $t7, 0x230($t5)
    ctx->pc = 0x240124u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 560), GPR_U32(ctx, 15));
    // 0x240128: 0x25aa0230  addiu       $t2, $t5, 0x230
    ctx->pc = 0x240128u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 560));
    // 0x24012c: 0x240f0023  addiu       $t7, $zero, 0x23
    ctx->pc = 0x24012cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x240130: 0xad4c0004  sw          $t4, 0x4($t2)
    ctx->pc = 0x240130u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 12));
    // 0x240134: 0xad4f000c  sw          $t7, 0xC($t2)
    ctx->pc = 0x240134u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 15));
    // 0x240138: 0xad4c0008  sw          $t4, 0x8($t2)
    ctx->pc = 0x240138u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 12));
    // 0x24013c: 0x25aa0240  addiu       $t2, $t5, 0x240
    ctx->pc = 0x24013cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 576));
    // 0x240140: 0xad40000c  sw          $zero, 0xC($t2)
    ctx->pc = 0x240140u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 0));
    // 0x240144: 0xad4c0004  sw          $t4, 0x4($t2)
    ctx->pc = 0x240144u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 12));
    // 0x240148: 0xad400008  sw          $zero, 0x8($t2)
    ctx->pc = 0x240148u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 0));
    // 0x24014c: 0xa38ca410  sb          $t4, -0x5BF0($gp)
    ctx->pc = 0x24014cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943760), (uint8_t)GPR_U32(ctx, 12));
label_240150:
    // 0x240150: 0x3e00008  jr          $ra
    ctx->pc = 0x240150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240150u;
        // 0x240154: 0x244231e0  addiu       $v0, $v0, 0x31E0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12768));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x240158u;
}
