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

// Function: sub_00240590
// Address: 0x240590 - 0x2408f8
void sub_00240590_0x240590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00240590_0x240590");
#endif

    ctx->pc = 0x240590u;

    // 0x240590: 0x838fa420  lb          $t7, -0x5BE0($gp)
    ctx->pc = 0x240590u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943776)));
    // 0x240594: 0x15e000d6  bnez        $t7, . + 4 + (0xD6 << 2)
    ctx->pc = 0x240594u;
    {
        const bool branch_taken_0x240594 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x240598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240594u;
        // 0x240598: 0x3c020046  lui         $v0, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240594) {
            ctx->pc = 0x2408F0u;
            goto label_2408f0;
        }
    }
    ctx->pc = 0x24059Cu;
    // 0x24059c: 0x240c0002  addiu       $t4, $zero, 0x2
    ctx->pc = 0x24059cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2405a0: 0x244d34f0  addiu       $t5, $v0, 0x34F0
    ctx->pc = 0x2405a0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), 13552));
    // 0x2405a4: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x2405a4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2405a8: 0xadac0004  sw          $t4, 0x4($t5)
    ctx->pc = 0x2405a8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 12));
    // 0x2405ac: 0x25aa0010  addiu       $t2, $t5, 0x10
    ctx->pc = 0x2405acu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
    // 0x2405b0: 0xadab0008  sw          $t3, 0x8($t5)
    ctx->pc = 0x2405b0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 11));
    // 0x2405b4: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x2405b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2405b8: 0xada0000c  sw          $zero, 0xC($t5)
    ctx->pc = 0x2405b8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 0));
    // 0x2405bc: 0x240e0005  addiu       $t6, $zero, 0x5
    ctx->pc = 0x2405bcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2405c0: 0xad4c0004  sw          $t4, 0x4($t2)
    ctx->pc = 0x2405c0u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 12));
    // 0x2405c4: 0xad4b000c  sw          $t3, 0xC($t2)
    ctx->pc = 0x2405c4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 11));
    // 0x2405c8: 0xad4b0008  sw          $t3, 0x8($t2)
    ctx->pc = 0x2405c8u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 11));
    // 0x2405cc: 0x25aa0020  addiu       $t2, $t5, 0x20
    ctx->pc = 0x2405ccu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 32));
    // 0x2405d0: 0xad4c000c  sw          $t4, 0xC($t2)
    ctx->pc = 0x2405d0u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 12));
    // 0x2405d4: 0xad4c0004  sw          $t4, 0x4($t2)
    ctx->pc = 0x2405d4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 12));
    // 0x2405d8: 0xad4b0008  sw          $t3, 0x8($t2)
    ctx->pc = 0x2405d8u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 11));
    // 0x2405dc: 0x25aa0030  addiu       $t2, $t5, 0x30
    ctx->pc = 0x2405dcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 48));
    // 0x2405e0: 0xad4f000c  sw          $t7, 0xC($t2)
    ctx->pc = 0x2405e0u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 15));
    // 0x2405e4: 0xad4c0004  sw          $t4, 0x4($t2)
    ctx->pc = 0x2405e4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 12));
    // 0x2405e8: 0xad4b0008  sw          $t3, 0x8($t2)
    ctx->pc = 0x2405e8u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 11));
    // 0x2405ec: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x2405ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2405f0: 0x25aa0040  addiu       $t2, $t5, 0x40
    ctx->pc = 0x2405f0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 64));
    // 0x2405f4: 0xad4f000c  sw          $t7, 0xC($t2)
    ctx->pc = 0x2405f4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 15));
    // 0x2405f8: 0xad4c0004  sw          $t4, 0x4($t2)
    ctx->pc = 0x2405f8u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 12));
    // 0x2405fc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x2405fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x240600: 0xad4c0008  sw          $t4, 0x8($t2)
    ctx->pc = 0x240600u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 12));
    // 0x240604: 0x25efb380  addiu       $t7, $t7, -0x4C80
    ctx->pc = 0x240604u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947712));
    // 0x240608: 0xac4f34f0  sw          $t7, 0x34F0($v0)
    ctx->pc = 0x240608u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 13552), GPR_U32(ctx, 15));
    // 0x24060c: 0x25aa0050  addiu       $t2, $t5, 0x50
    ctx->pc = 0x24060cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 80));
    // 0x240610: 0xad4e000c  sw          $t6, 0xC($t2)
    ctx->pc = 0x240610u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 14));
    // 0x240614: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x240614u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x240618: 0xad4c0004  sw          $t4, 0x4($t2)
    ctx->pc = 0x240618u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 12));
    // 0x24061c: 0x25efb388  addiu       $t7, $t7, -0x4C78
    ctx->pc = 0x24061cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947720));
    // 0x240620: 0xad4b0008  sw          $t3, 0x8($t2)
    ctx->pc = 0x240620u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 11));
    // 0x240624: 0xadaf0010  sw          $t7, 0x10($t5)
    ctx->pc = 0x240624u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 16), GPR_U32(ctx, 15));
    // 0x240628: 0x240e0006  addiu       $t6, $zero, 0x6
    ctx->pc = 0x240628u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x24062c: 0x25aa0060  addiu       $t2, $t5, 0x60
    ctx->pc = 0x24062cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 96));
    // 0x240630: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x240630u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x240634: 0xad4e000c  sw          $t6, 0xC($t2)
    ctx->pc = 0x240634u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 14));
    // 0x240638: 0x25efb390  addiu       $t7, $t7, -0x4C70
    ctx->pc = 0x240638u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947728));
    // 0x24063c: 0xad4c0004  sw          $t4, 0x4($t2)
    ctx->pc = 0x24063cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 12));
    // 0x240640: 0xadaf0020  sw          $t7, 0x20($t5)
    ctx->pc = 0x240640u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 32), GPR_U32(ctx, 15));
    // 0x240644: 0x240e0007  addiu       $t6, $zero, 0x7
    ctx->pc = 0x240644u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x240648: 0xad4b0008  sw          $t3, 0x8($t2)
    ctx->pc = 0x240648u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 11));
    // 0x24064c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x24064cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x240650: 0x25efb398  addiu       $t7, $t7, -0x4C68
    ctx->pc = 0x240650u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947736));
    // 0x240654: 0x25aa0070  addiu       $t2, $t5, 0x70
    ctx->pc = 0x240654u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 112));
    // 0x240658: 0xadaf0030  sw          $t7, 0x30($t5)
    ctx->pc = 0x240658u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 48), GPR_U32(ctx, 15));
    // 0x24065c: 0xad4e000c  sw          $t6, 0xC($t2)
    ctx->pc = 0x24065cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 14));
    // 0x240660: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x240660u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x240664: 0xad400004  sw          $zero, 0x4($t2)
    ctx->pc = 0x240664u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 0));
    // 0x240668: 0x25efb3a0  addiu       $t7, $t7, -0x4C60
    ctx->pc = 0x240668u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947744));
    // 0x24066c: 0xad400008  sw          $zero, 0x8($t2)
    ctx->pc = 0x24066cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 0));
    // 0x240670: 0xadaf0040  sw          $t7, 0x40($t5)
    ctx->pc = 0x240670u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 64), GPR_U32(ctx, 15));
    // 0x240674: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x240674u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x240678: 0x25ceb3a8  addiu       $t6, $t6, -0x4C58
    ctx->pc = 0x240678u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294947752));
    // 0x24067c: 0x25aa0080  addiu       $t2, $t5, 0x80
    ctx->pc = 0x24067cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 128));
    // 0x240680: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x240680u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x240684: 0xadae0070  sw          $t6, 0x70($t5)
    ctx->pc = 0x240684u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 112), GPR_U32(ctx, 14));
    // 0x240688: 0x25efb3b0  addiu       $t7, $t7, -0x4C50
    ctx->pc = 0x240688u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947760));
    // 0x24068c: 0xadaf0050  sw          $t7, 0x50($t5)
    ctx->pc = 0x24068cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 80), GPR_U32(ctx, 15));
    // 0x240690: 0x240e000a  addiu       $t6, $zero, 0xA
    ctx->pc = 0x240690u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x240694: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x240694u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x240698: 0x25efb3b8  addiu       $t7, $t7, -0x4C48
    ctx->pc = 0x240698u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947768));
    // 0x24069c: 0xadaf0060  sw          $t7, 0x60($t5)
    ctx->pc = 0x24069cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 96), GPR_U32(ctx, 15));
    // 0x2406a0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x2406a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x2406a4: 0x25efb3c0  addiu       $t7, $t7, -0x4C40
    ctx->pc = 0x2406a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947776));
    // 0x2406a8: 0xadaf0080  sw          $t7, 0x80($t5)
    ctx->pc = 0x2406a8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 128), GPR_U32(ctx, 15));
    // 0x2406ac: 0xad4c0004  sw          $t4, 0x4($t2)
    ctx->pc = 0x2406acu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 12));
    // 0x2406b0: 0x240f0008  addiu       $t7, $zero, 0x8
    ctx->pc = 0x2406b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2406b4: 0xad4f000c  sw          $t7, 0xC($t2)
    ctx->pc = 0x2406b4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 15));
    // 0x2406b8: 0xad4b0008  sw          $t3, 0x8($t2)
    ctx->pc = 0x2406b8u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 11));
    // 0x2406bc: 0x240f0009  addiu       $t7, $zero, 0x9
    ctx->pc = 0x2406bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2406c0: 0x25aa0090  addiu       $t2, $t5, 0x90
    ctx->pc = 0x2406c0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 144));
    // 0x2406c4: 0xad4f000c  sw          $t7, 0xC($t2)
    ctx->pc = 0x2406c4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 15));
    // 0x2406c8: 0xad4c0004  sw          $t4, 0x4($t2)
    ctx->pc = 0x2406c8u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 12));
    // 0x2406cc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x2406ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x2406d0: 0xad4b0008  sw          $t3, 0x8($t2)
    ctx->pc = 0x2406d0u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 11));
    // 0x2406d4: 0x25efb3c8  addiu       $t7, $t7, -0x4C38
    ctx->pc = 0x2406d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947784));
    // 0x2406d8: 0xadaf0090  sw          $t7, 0x90($t5)
    ctx->pc = 0x2406d8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 144), GPR_U32(ctx, 15));
    // 0x2406dc: 0x25aa00a0  addiu       $t2, $t5, 0xA0
    ctx->pc = 0x2406dcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 160));
    // 0x2406e0: 0xad4e000c  sw          $t6, 0xC($t2)
    ctx->pc = 0x2406e0u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 14));
    // 0x2406e4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x2406e4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x2406e8: 0xad4c0004  sw          $t4, 0x4($t2)
    ctx->pc = 0x2406e8u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 12));
    // 0x2406ec: 0x25efb3d0  addiu       $t7, $t7, -0x4C30
    ctx->pc = 0x2406ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947792));
    // 0x2406f0: 0xad4b0008  sw          $t3, 0x8($t2)
    ctx->pc = 0x2406f0u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 11));
    // 0x2406f4: 0xadaf00a0  sw          $t7, 0xA0($t5)
    ctx->pc = 0x2406f4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 160), GPR_U32(ctx, 15));
    // 0x2406f8: 0x240e000b  addiu       $t6, $zero, 0xB
    ctx->pc = 0x2406f8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2406fc: 0x25aa00b0  addiu       $t2, $t5, 0xB0
    ctx->pc = 0x2406fcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 176));
    // 0x240700: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x240700u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x240704: 0xad4e000c  sw          $t6, 0xC($t2)
    ctx->pc = 0x240704u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 14));
    // 0x240708: 0x25efb3d8  addiu       $t7, $t7, -0x4C28
    ctx->pc = 0x240708u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947800));
    // 0x24070c: 0xad400004  sw          $zero, 0x4($t2)
    ctx->pc = 0x24070cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 0));
    // 0x240710: 0xadaf00b0  sw          $t7, 0xB0($t5)
    ctx->pc = 0x240710u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 176), GPR_U32(ctx, 15));
    // 0x240714: 0x240e000c  addiu       $t6, $zero, 0xC
    ctx->pc = 0x240714u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x240718: 0xad400008  sw          $zero, 0x8($t2)
    ctx->pc = 0x240718u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 0));
    // 0x24071c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x24071cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x240720: 0x25efb3e0  addiu       $t7, $t7, -0x4C20
    ctx->pc = 0x240720u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947808));
    // 0x240724: 0x25aa00c0  addiu       $t2, $t5, 0xC0
    ctx->pc = 0x240724u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 192));
    // 0x240728: 0xadaf00c0  sw          $t7, 0xC0($t5)
    ctx->pc = 0x240728u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 192), GPR_U32(ctx, 15));
    // 0x24072c: 0xad4e000c  sw          $t6, 0xC($t2)
    ctx->pc = 0x24072cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 14));
    // 0x240730: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x240730u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x240734: 0xad400004  sw          $zero, 0x4($t2)
    ctx->pc = 0x240734u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 0));
    // 0x240738: 0x25efb3e8  addiu       $t7, $t7, -0x4C18
    ctx->pc = 0x240738u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947816));
    // 0x24073c: 0xad400008  sw          $zero, 0x8($t2)
    ctx->pc = 0x24073cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 0));
    // 0x240740: 0xadaf00d0  sw          $t7, 0xD0($t5)
    ctx->pc = 0x240740u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 208), GPR_U32(ctx, 15));
    // 0x240744: 0x240e000d  addiu       $t6, $zero, 0xD
    ctx->pc = 0x240744u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x240748: 0x25aa00d0  addiu       $t2, $t5, 0xD0
    ctx->pc = 0x240748u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 208));
    // 0x24074c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x24074cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x240750: 0xad4e000c  sw          $t6, 0xC($t2)
    ctx->pc = 0x240750u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 14));
    // 0x240754: 0x25efb3f0  addiu       $t7, $t7, -0x4C10
    ctx->pc = 0x240754u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947824));
    // 0x240758: 0xad400004  sw          $zero, 0x4($t2)
    ctx->pc = 0x240758u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 0));
    // 0x24075c: 0xadaf00e0  sw          $t7, 0xE0($t5)
    ctx->pc = 0x24075cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 224), GPR_U32(ctx, 15));
    // 0x240760: 0x240e0011  addiu       $t6, $zero, 0x11
    ctx->pc = 0x240760u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x240764: 0xad400008  sw          $zero, 0x8($t2)
    ctx->pc = 0x240764u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 0));
    // 0x240768: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x240768u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x24076c: 0x25efb3f8  addiu       $t7, $t7, -0x4C08
    ctx->pc = 0x24076cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947832));
    // 0x240770: 0x25aa00e0  addiu       $t2, $t5, 0xE0
    ctx->pc = 0x240770u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 224));
    // 0x240774: 0xadaf00f0  sw          $t7, 0xF0($t5)
    ctx->pc = 0x240774u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 240), GPR_U32(ctx, 15));
    // 0x240778: 0xad400004  sw          $zero, 0x4($t2)
    ctx->pc = 0x240778u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 0));
    // 0x24077c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x24077cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x240780: 0xad400008  sw          $zero, 0x8($t2)
    ctx->pc = 0x240780u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 0));
    // 0x240784: 0x25efb400  addiu       $t7, $t7, -0x4C00
    ctx->pc = 0x240784u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947840));
    // 0x240788: 0xadaf0100  sw          $t7, 0x100($t5)
    ctx->pc = 0x240788u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 256), GPR_U32(ctx, 15));
    // 0x24078c: 0x240f000e  addiu       $t7, $zero, 0xE
    ctx->pc = 0x24078cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x240790: 0xad4f000c  sw          $t7, 0xC($t2)
    ctx->pc = 0x240790u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 15));
    // 0x240794: 0x25aa00f0  addiu       $t2, $t5, 0xF0
    ctx->pc = 0x240794u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 240));
    // 0x240798: 0x240f000f  addiu       $t7, $zero, 0xF
    ctx->pc = 0x240798u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x24079c: 0xad4f000c  sw          $t7, 0xC($t2)
    ctx->pc = 0x24079cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 15));
    // 0x2407a0: 0xad4c0004  sw          $t4, 0x4($t2)
    ctx->pc = 0x2407a0u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 12));
    // 0x2407a4: 0xad4c0008  sw          $t4, 0x8($t2)
    ctx->pc = 0x2407a4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 12));
    // 0x2407a8: 0x240f0010  addiu       $t7, $zero, 0x10
    ctx->pc = 0x2407a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2407ac: 0x25aa0100  addiu       $t2, $t5, 0x100
    ctx->pc = 0x2407acu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 256));
    // 0x2407b0: 0xad4c0004  sw          $t4, 0x4($t2)
    ctx->pc = 0x2407b0u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 12));
    // 0x2407b4: 0xad4c0008  sw          $t4, 0x8($t2)
    ctx->pc = 0x2407b4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 12));
    // 0x2407b8: 0xad4f000c  sw          $t7, 0xC($t2)
    ctx->pc = 0x2407b8u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 15));
    // 0x2407bc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x2407bcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x2407c0: 0x25aa0110  addiu       $t2, $t5, 0x110
    ctx->pc = 0x2407c0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 272));
    // 0x2407c4: 0x25efb408  addiu       $t7, $t7, -0x4BF8
    ctx->pc = 0x2407c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947848));
    // 0x2407c8: 0xad4e000c  sw          $t6, 0xC($t2)
    ctx->pc = 0x2407c8u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 14));
    // 0x2407cc: 0xadaf0110  sw          $t7, 0x110($t5)
    ctx->pc = 0x2407ccu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 272), GPR_U32(ctx, 15));
    // 0x2407d0: 0xad400004  sw          $zero, 0x4($t2)
    ctx->pc = 0x2407d0u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 0));
    // 0x2407d4: 0x240e0012  addiu       $t6, $zero, 0x12
    ctx->pc = 0x2407d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2407d8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x2407d8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x2407dc: 0xad400008  sw          $zero, 0x8($t2)
    ctx->pc = 0x2407dcu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 0));
    // 0x2407e0: 0x25efb410  addiu       $t7, $t7, -0x4BF0
    ctx->pc = 0x2407e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947856));
    // 0x2407e4: 0xadaf0120  sw          $t7, 0x120($t5)
    ctx->pc = 0x2407e4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 288), GPR_U32(ctx, 15));
    // 0x2407e8: 0x25aa0120  addiu       $t2, $t5, 0x120
    ctx->pc = 0x2407e8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 288));
    // 0x2407ec: 0xad4e000c  sw          $t6, 0xC($t2)
    ctx->pc = 0x2407ecu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 14));
    // 0x2407f0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x2407f0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x2407f4: 0xad4c0004  sw          $t4, 0x4($t2)
    ctx->pc = 0x2407f4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 12));
    // 0x2407f8: 0x25efb418  addiu       $t7, $t7, -0x4BE8
    ctx->pc = 0x2407f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947864));
    // 0x2407fc: 0xad4c0008  sw          $t4, 0x8($t2)
    ctx->pc = 0x2407fcu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 12));
    // 0x240800: 0xadaf0130  sw          $t7, 0x130($t5)
    ctx->pc = 0x240800u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 304), GPR_U32(ctx, 15));
    // 0x240804: 0x240e0013  addiu       $t6, $zero, 0x13
    ctx->pc = 0x240804u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x240808: 0x25aa0130  addiu       $t2, $t5, 0x130
    ctx->pc = 0x240808u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 304));
    // 0x24080c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x24080cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x240810: 0xad4e000c  sw          $t6, 0xC($t2)
    ctx->pc = 0x240810u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 14));
    // 0x240814: 0x25efb420  addiu       $t7, $t7, -0x4BE0
    ctx->pc = 0x240814u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947872));
    // 0x240818: 0xad4c0004  sw          $t4, 0x4($t2)
    ctx->pc = 0x240818u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 12));
    // 0x24081c: 0xadaf0140  sw          $t7, 0x140($t5)
    ctx->pc = 0x24081cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 320), GPR_U32(ctx, 15));
    // 0x240820: 0x240e0014  addiu       $t6, $zero, 0x14
    ctx->pc = 0x240820u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x240824: 0xad400008  sw          $zero, 0x8($t2)
    ctx->pc = 0x240824u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 0));
    // 0x240828: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x240828u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x24082c: 0x25efb428  addiu       $t7, $t7, -0x4BD8
    ctx->pc = 0x24082cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947880));
    // 0x240830: 0x25aa0140  addiu       $t2, $t5, 0x140
    ctx->pc = 0x240830u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 320));
    // 0x240834: 0xadaf0150  sw          $t7, 0x150($t5)
    ctx->pc = 0x240834u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 336), GPR_U32(ctx, 15));
    // 0x240838: 0xad4e000c  sw          $t6, 0xC($t2)
    ctx->pc = 0x240838u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 14));
    // 0x24083c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x24083cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x240840: 0xad4c0004  sw          $t4, 0x4($t2)
    ctx->pc = 0x240840u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 12));
    // 0x240844: 0x25efb430  addiu       $t7, $t7, -0x4BD0
    ctx->pc = 0x240844u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947888));
    // 0x240848: 0xad4b0008  sw          $t3, 0x8($t2)
    ctx->pc = 0x240848u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 11));
    // 0x24084c: 0xadaf0160  sw          $t7, 0x160($t5)
    ctx->pc = 0x24084cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 352), GPR_U32(ctx, 15));
    // 0x240850: 0x240e0015  addiu       $t6, $zero, 0x15
    ctx->pc = 0x240850u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x240854: 0x25aa0150  addiu       $t2, $t5, 0x150
    ctx->pc = 0x240854u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 336));
    // 0x240858: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x240858u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x24085c: 0xad4e000c  sw          $t6, 0xC($t2)
    ctx->pc = 0x24085cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 14));
    // 0x240860: 0x25efb438  addiu       $t7, $t7, -0x4BC8
    ctx->pc = 0x240860u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947896));
    // 0x240864: 0xad4c0004  sw          $t4, 0x4($t2)
    ctx->pc = 0x240864u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 12));
    // 0x240868: 0xadaf0170  sw          $t7, 0x170($t5)
    ctx->pc = 0x240868u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 368), GPR_U32(ctx, 15));
    // 0x24086c: 0xad4b0008  sw          $t3, 0x8($t2)
    ctx->pc = 0x24086cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 11));
    // 0x240870: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x240870u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x240874: 0x25efb440  addiu       $t7, $t7, -0x4BC0
    ctx->pc = 0x240874u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947904));
    // 0x240878: 0x25aa0160  addiu       $t2, $t5, 0x160
    ctx->pc = 0x240878u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 352));
    // 0x24087c: 0xadaf0180  sw          $t7, 0x180($t5)
    ctx->pc = 0x24087cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 384), GPR_U32(ctx, 15));
    // 0x240880: 0xad4c0004  sw          $t4, 0x4($t2)
    ctx->pc = 0x240880u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 12));
    // 0x240884: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x240884u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x240888: 0xad4b0008  sw          $t3, 0x8($t2)
    ctx->pc = 0x240888u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 11));
    // 0x24088c: 0x25efb448  addiu       $t7, $t7, -0x4BB8
    ctx->pc = 0x24088cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947912));
    // 0x240890: 0xadaf0190  sw          $t7, 0x190($t5)
    ctx->pc = 0x240890u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 400), GPR_U32(ctx, 15));
    // 0x240894: 0x240f0016  addiu       $t7, $zero, 0x16
    ctx->pc = 0x240894u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x240898: 0xad4f000c  sw          $t7, 0xC($t2)
    ctx->pc = 0x240898u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 15));
    // 0x24089c: 0x25aa0170  addiu       $t2, $t5, 0x170
    ctx->pc = 0x24089cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 368));
    // 0x2408a0: 0x240f0017  addiu       $t7, $zero, 0x17
    ctx->pc = 0x2408a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2408a4: 0xad4f000c  sw          $t7, 0xC($t2)
    ctx->pc = 0x2408a4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 15));
    // 0x2408a8: 0xad400004  sw          $zero, 0x4($t2)
    ctx->pc = 0x2408a8u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 0));
    // 0x2408ac: 0xad400008  sw          $zero, 0x8($t2)
    ctx->pc = 0x2408acu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 0));
    // 0x2408b0: 0x240f0018  addiu       $t7, $zero, 0x18
    ctx->pc = 0x2408b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x2408b4: 0x25aa0180  addiu       $t2, $t5, 0x180
    ctx->pc = 0x2408b4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 384));
    // 0x2408b8: 0xad4f000c  sw          $t7, 0xC($t2)
    ctx->pc = 0x2408b8u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 15));
    // 0x2408bc: 0xad400004  sw          $zero, 0x4($t2)
    ctx->pc = 0x2408bcu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 0));
    // 0x2408c0: 0xad400008  sw          $zero, 0x8($t2)
    ctx->pc = 0x2408c0u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 0));
    // 0x2408c4: 0x240f0019  addiu       $t7, $zero, 0x19
    ctx->pc = 0x2408c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x2408c8: 0x25aa0190  addiu       $t2, $t5, 0x190
    ctx->pc = 0x2408c8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 400));
    // 0x2408cc: 0xad4c0004  sw          $t4, 0x4($t2)
    ctx->pc = 0x2408ccu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 12));
    // 0x2408d0: 0xad4f000c  sw          $t7, 0xC($t2)
    ctx->pc = 0x2408d0u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 15));
    // 0x2408d4: 0xad4b0008  sw          $t3, 0x8($t2)
    ctx->pc = 0x2408d4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 11));
    // 0x2408d8: 0xada001a0  sw          $zero, 0x1A0($t5)
    ctx->pc = 0x2408d8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 416), GPR_U32(ctx, 0));
    // 0x2408dc: 0x25aa01a0  addiu       $t2, $t5, 0x1A0
    ctx->pc = 0x2408dcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 416));
    // 0x2408e0: 0xad40000c  sw          $zero, 0xC($t2)
    ctx->pc = 0x2408e0u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 0));
    // 0x2408e4: 0xad4b0004  sw          $t3, 0x4($t2)
    ctx->pc = 0x2408e4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 11));
    // 0x2408e8: 0xad400008  sw          $zero, 0x8($t2)
    ctx->pc = 0x2408e8u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 0));
    // 0x2408ec: 0xa38ba420  sb          $t3, -0x5BE0($gp)
    ctx->pc = 0x2408ecu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943776), (uint8_t)GPR_U32(ctx, 11));
label_2408f0:
    // 0x2408f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2408F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2408F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2408F0u;
        // 0x2408f4: 0x244234f0  addiu       $v0, $v0, 0x34F0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13552));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2408F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2408F8u;
}
