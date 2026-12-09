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

// Function: sub_00241D48
// Address: 0x241d48 - 0x241d88
void sub_00241D48_0x241d48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00241D48_0x241d48");
#endif

    switch (ctx->pc) {
        case 0x241d48u: goto label_241d48;
        case 0x241d4cu: goto label_241d4c;
        case 0x241d50u: goto label_241d50;
        case 0x241d54u: goto label_241d54;
        case 0x241d58u: goto label_241d58;
        case 0x241d5cu: goto label_241d5c;
        case 0x241d60u: goto label_241d60;
        case 0x241d64u: goto label_241d64;
        case 0x241d68u: goto label_241d68;
        case 0x241d6cu: goto label_241d6c;
        case 0x241d70u: goto label_241d70;
        case 0x241d74u: goto label_241d74;
        case 0x241d78u: goto label_241d78;
        case 0x241d7cu: goto label_241d7c;
        case 0x241d80u: goto label_241d80;
        case 0x241d84u: goto label_241d84;
        default: break;
    }

    ctx->pc = 0x241d48u;

label_241d48:
    // 0x241d48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x241d48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_241d4c:
    // 0x241d4c: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x241d4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_241d50:
    // 0x241d50: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x241d50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_241d54:
    // 0x241d54: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x241d54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_241d58:
    // 0x241d58: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x241d58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_241d5c:
    // 0x241d5c: 0x8de20068  lw          $v0, 0x68($t7)
    ctx->pc = 0x241d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 104)));
label_241d60:
    // 0x241d60: 0x40f809  jalr        $v0
label_241d64:
    if (ctx->pc == 0x241D64u) {
        ctx->pc = 0x241D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241D60u;
        // 0x241d64: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241D68u;
        goto label_241d68;
    }
    ctx->pc = 0x241D60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x241D68u);
        ctx->pc = 0x241D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241D60u;
        // 0x241d64: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241D60u, 0x241D68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x241D68u;
label_241d68:
    // 0x241d68: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x241d68u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_241d6c:
    // 0x241d6c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x241d6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_241d70:
    // 0x241d70: 0x9202000c  lbu         $v0, 0xC($s0)
    ctx->pc = 0x241d70u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
label_241d74:
    // 0x241d74: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x241d74u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_241d78:
    // 0x241d78: 0x4f1026  xor         $v0, $v0, $t7
    ctx->pc = 0x241d78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 15));
label_241d7c:
    // 0x241d7c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x241d7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_241d80:
    // 0x241d80: 0x3e00008  jr          $ra
label_241d84:
    if (ctx->pc == 0x241D84u) {
        ctx->pc = 0x241D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241D80u;
        // 0x241d84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241D88u;
        goto label_fallthrough_0x241d80;
    }
    ctx->pc = 0x241D80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241D80u;
        // 0x241d84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241D80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x241d80:
    ctx->pc = 0x241D88u;
}
