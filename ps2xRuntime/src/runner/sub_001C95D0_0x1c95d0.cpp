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

// Function: sub_001C95D0
// Address: 0x1c95d0 - 0x1c96f0
void sub_001C95D0_0x1c95d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C95D0_0x1c95d0");
#endif

    switch (ctx->pc) {
        case 0x1c95f8u: goto label_1c95f8;
        case 0x1c9610u: goto label_1c9610;
        case 0x1c9628u: goto label_1c9628;
        case 0x1c9648u: goto label_1c9648;
        case 0x1c9674u: goto label_1c9674;
        case 0x1c96a0u: goto label_1c96a0;
        default: break;
    }

    ctx->pc = 0x1c95d0u;

    // 0x1c95d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c95d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c95d4: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1c95d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x1c95d8: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c95d8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c95dc: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c95dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c95e0: 0x25ef1b00  addiu       $t7, $t7, 0x1B00
    ctx->pc = 0x1c95e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 6912));
    // 0x1c95e4: 0xafcf0000  sw          $t7, 0x0($fp)
    ctx->pc = 0x1c95e4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 15));
    // 0x1c95e8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c95e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c95ec: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x1c95ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x1c95f0: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1c95f0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x1c95f4: 0xafc00004  sw          $zero, 0x4($fp)
    ctx->pc = 0x1c95f4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 0));
label_1c95f8:
    // 0x1c95f8: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c95f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c95fc: 0x29ef0010  slti        $t7, $t7, 0x10
    ctx->pc = 0x1c95fcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1c9600: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C9600u;
    {
        const bool branch_taken_0x1c9600 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c9600) {
            ctx->pc = 0x1C9610u;
            goto label_1c9610;
        }
    }
    ctx->pc = 0x1C9608u;
    // 0x1c9608: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1C9608u;
    {
        const bool branch_taken_0x1c9608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9608) {
            ctx->pc = 0x1C9648u;
            goto label_1c9648;
        }
    }
    ctx->pc = 0x1C9610u;
label_1c9610:
    // 0x1c9610: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c9610u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c9614: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1c9614u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1c9618: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C9618u;
    {
        const bool branch_taken_0x1c9618 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c9618) {
            ctx->pc = 0x1C9628u;
            goto label_1c9628;
        }
    }
    ctx->pc = 0x1C9620u;
    // 0x1c9620: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1C9620u;
    {
        const bool branch_taken_0x1c9620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9620) {
            ctx->pc = 0x1C9648u;
            goto label_1c9648;
        }
    }
    ctx->pc = 0x1C9628u;
label_1c9628:
    // 0x1c9628: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c9628u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c962c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1c962cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1c9630: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1c9630u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x1c9634: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c9634u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c9638: 0x25ef007c  addiu       $t7, $t7, 0x7C
    ctx->pc = 0x1c9638u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 124));
    // 0x1c963c: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1c963cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x1c9640: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x1C9640u;
    {
        const bool branch_taken_0x1c9640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9640) {
            ctx->pc = 0x1C95F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c95f8;
        }
    }
    ctx->pc = 0x1C9648u;
label_1c9648:
    // 0x1c9648: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x1c9648u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c964c: 0x240f0010  addiu       $t7, $zero, 0x10
    ctx->pc = 0x1c964cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c9650: 0x15cf0008  bne         $t6, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C9650u;
    {
        const bool branch_taken_0x1c9650 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1c9650) {
            ctx->pc = 0x1C9674u;
            goto label_1c9674;
        }
    }
    ctx->pc = 0x1C9658u;
    // 0x1c9658: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c9658u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1c965c: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c965cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1c9660: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c9660u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c9664: 0x35effffd  ori         $t7, $t7, 0xFFFD
    ctx->pc = 0x1c9664u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65533);
    // 0x1c9668: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c9668u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1c966c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1C966Cu;
    {
        const bool branch_taken_0x1c966c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c966c) {
            ctx->pc = 0x1C96D8u;
            goto label_1c96d8;
        }
    }
    ctx->pc = 0x1C9674u;
label_1c9674:
    // 0x1c9674: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c9674u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c9678: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1c9678u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1c967c: 0x3c0f3fff  lui         $t7, 0x3FFF
    ctx->pc = 0x1c967cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16383 << 16));
    // 0x1c9680: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1c9680u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1c9684: 0x15cf0006  bne         $t6, $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C9684u;
    {
        const bool branch_taken_0x1c9684 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1c9684) {
            ctx->pc = 0x1C96A0u;
            goto label_1c96a0;
        }
    }
    ctx->pc = 0x1C968Cu;
    // 0x1c968c: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x1c968cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c9690: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1c9690u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c9694: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1c9694u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x1c9698: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1C9698u;
    {
        const bool branch_taken_0x1c9698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9698) {
            ctx->pc = 0x1C96B4u;
            goto label_1c96b4;
        }
    }
    ctx->pc = 0x1C96A0u;
label_1c96a0:
    // 0x1c96a0: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x1c96a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c96a4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c96a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c96a8: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1c96a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1c96ac: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1c96acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1c96b0: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1c96b0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_1c96b4:
    // 0x1c96b4: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x1c96b4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c96b8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c96b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c96bc: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1c96bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1c96c0: 0x3c0f4000  lui         $t7, 0x4000
    ctx->pc = 0x1c96c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16384 << 16));
    // 0x1c96c4: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1c96c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1c96c8: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x1c96c8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
    // 0x1c96cc: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c96ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c96d0: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1c96d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1c96d4: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c96d4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1c96d8:
    // 0x1c96d8: 0x8fc2000c  lw          $v0, 0xC($fp)
    ctx->pc = 0x1c96d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c96dc: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c96dcu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c96e0: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1c96e0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c96e4: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1c96e4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c96e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1C96E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C96E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C96F0u;
}
