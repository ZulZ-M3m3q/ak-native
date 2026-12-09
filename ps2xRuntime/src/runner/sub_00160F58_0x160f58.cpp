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

// Function: sub_00160F58
// Address: 0x160f58 - 0x160ffc
void sub_00160F58_0x160f58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00160F58_0x160f58");
#endif

    switch (ctx->pc) {
        case 0x160f6cu: goto label_160f6c;
        case 0x160fb0u: goto label_160fb0;
        case 0x160fccu: goto label_160fcc;
        case 0x160fd4u: goto label_160fd4;
        case 0x160fe0u: goto label_160fe0;
        default: break;
    }

    ctx->pc = 0x160f58u;

    // 0x160f58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x160f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x160f5c: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x160f5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x160f60: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x160f60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x160f64: 0xc057a65  jal         func_15E994
    ctx->pc = 0x160F64u;
    SET_GPR_U32(ctx, 31, 0x160F6Cu);
    ctx->pc = 0x160F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160F64u;
    // 0x160f68: 0x3a0f02d  daddu       $fp, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E994u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E994u, 0x160F64u, 0x160F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160F6Cu;
label_160f6c:
    // 0x160f6c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x160f6cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160f70: 0xafcf0000  sw          $t7, 0x0($fp)
    ctx->pc = 0x160f70u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 15));
    // 0x160f74: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x160f74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x160f78: 0x11e00019  beqz        $t7, . + 4 + (0x19 << 2)
    ctx->pc = 0x160F78u;
    {
        const bool branch_taken_0x160f78 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x160f78) {
            ctx->pc = 0x160FE0u;
            goto label_160fe0;
        }
    }
    ctx->pc = 0x160F80u;
    // 0x160f80: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x160f80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x160f84: 0x91ee000c  lbu         $t6, 0xC($t7)
    ctx->pc = 0x160f84u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x160f88: 0x240f007b  addiu       $t7, $zero, 0x7B
    ctx->pc = 0x160f88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
    // 0x160f8c: 0x11cf0008  beq         $t6, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x160F8Cu;
    {
        const bool branch_taken_0x160f8c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x160f8c) {
            ctx->pc = 0x160FB0u;
            goto label_160fb0;
        }
    }
    ctx->pc = 0x160F94u;
    // 0x160f94: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x160f94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x160f98: 0x91ee000c  lbu         $t6, 0xC($t7)
    ctx->pc = 0x160f98u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x160f9c: 0x240f0080  addiu       $t7, $zero, 0x80
    ctx->pc = 0x160f9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x160fa0: 0x11cf0003  beq         $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x160FA0u;
    {
        const bool branch_taken_0x160fa0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x160fa0) {
            ctx->pc = 0x160FB0u;
            goto label_160fb0;
        }
    }
    ctx->pc = 0x160FA8u;
    // 0x160fa8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x160FA8u;
    {
        const bool branch_taken_0x160fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x160fa8) {
            ctx->pc = 0x160FD4u;
            goto label_160fd4;
        }
    }
    ctx->pc = 0x160FB0u;
label_160fb0:
    // 0x160fb0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x160fb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x160fb4: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x160fb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x160fb8: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x160FB8u;
    {
        const bool branch_taken_0x160fb8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x160fb8) {
            ctx->pc = 0x160FCCu;
            goto label_160fcc;
        }
    }
    ctx->pc = 0x160FC0u;
    // 0x160fc0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x160fc0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x160fc4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x160FC4u;
    {
        const bool branch_taken_0x160fc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160FC4u;
        // 0x160fc8: 0xafcf0004  sw          $t7, 0x4($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160fc4) {
            ctx->pc = 0x160FE4u;
            goto label_160fe4;
        }
    }
    ctx->pc = 0x160FCCu;
label_160fcc:
    // 0x160fcc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x160FCCu;
    {
        const bool branch_taken_0x160fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160FCCu;
        // 0x160fd0: 0xafc00004  sw          $zero, 0x4($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160fcc) {
            ctx->pc = 0x160FE4u;
            goto label_160fe4;
        }
    }
    ctx->pc = 0x160FD4u;
label_160fd4:
    // 0x160fd4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x160fd4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x160fd8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x160FD8u;
    {
        const bool branch_taken_0x160fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160FD8u;
        // 0x160fdc: 0xafcf0004  sw          $t7, 0x4($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160fd8) {
            ctx->pc = 0x160FE4u;
            goto label_160fe4;
        }
    }
    ctx->pc = 0x160FE0u;
label_160fe0:
    // 0x160fe0: 0xafc00004  sw          $zero, 0x4($fp)
    ctx->pc = 0x160fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 0));
label_160fe4:
    // 0x160fe4: 0x8fc20004  lw          $v0, 0x4($fp)
    ctx->pc = 0x160fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x160fe8: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x160fe8u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160fec: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x160fecu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x160ff0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x160ff0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x160ff4: 0x3e00008  jr          $ra
    ctx->pc = 0x160FF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x160FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160FF4u;
        // 0x160ff8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160FF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x160FFCu;
}
