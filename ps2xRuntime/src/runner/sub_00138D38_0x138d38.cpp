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

// Function: sub_00138D38
// Address: 0x138d38 - 0x138d78
void sub_00138D38_0x138d38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138D38_0x138d38");
#endif

    switch (ctx->pc) {
        case 0x138d38u: goto label_138d38;
        case 0x138d3cu: goto label_138d3c;
        case 0x138d40u: goto label_138d40;
        case 0x138d44u: goto label_138d44;
        case 0x138d48u: goto label_138d48;
        case 0x138d4cu: goto label_138d4c;
        case 0x138d50u: goto label_138d50;
        case 0x138d54u: goto label_138d54;
        case 0x138d58u: goto label_138d58;
        case 0x138d5cu: goto label_138d5c;
        case 0x138d60u: goto label_138d60;
        case 0x138d64u: goto label_138d64;
        case 0x138d68u: goto label_138d68;
        case 0x138d6cu: goto label_138d6c;
        case 0x138d70u: goto label_138d70;
        case 0x138d74u: goto label_138d74;
        default: break;
    }

    ctx->pc = 0x138d38u;

label_138d38:
    // 0x138d38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x138d38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_138d3c:
    // 0x138d3c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x138d3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_138d40:
    // 0x138d40: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x138d40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_138d44:
    // 0x138d44: 0xc04e254  jal         func_138950
label_138d48:
    if (ctx->pc == 0x138D48u) {
        ctx->pc = 0x138D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138D44u;
        // 0x138d48: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138D4Cu;
        goto label_138d4c;
    }
    ctx->pc = 0x138D44u;
    SET_GPR_U32(ctx, 31, 0x138D4Cu);
    ctx->pc = 0x138D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138D44u;
    // 0x138d48: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x138D44u, 0x138D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138D4Cu;
label_138d4c:
    // 0x138d4c: 0x8c4e0000  lw          $t6, 0x0($v0)
    ctx->pc = 0x138d4cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_138d50:
    // 0x138d50: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x138d50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_138d54:
    // 0x138d54: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x138d54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_138d58:
    // 0x138d58: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x138d58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_138d5c:
    // 0x138d5c: 0x1e0f809  jalr        $t7
label_138d60:
    if (ctx->pc == 0x138D60u) {
        ctx->pc = 0x138D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138D5Cu;
        // 0x138d60: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138D64u;
        goto label_138d64;
    }
    ctx->pc = 0x138D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x138D64u);
        ctx->pc = 0x138D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138D5Cu;
        // 0x138d60: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138D5Cu, 0x138D64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x138D64u;
label_138d64:
    // 0x138d64: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x138d64u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_138d68:
    // 0x138d68: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x138d68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_138d6c:
    // 0x138d6c: 0x3e00008  jr          $ra
label_138d70:
    if (ctx->pc == 0x138D70u) {
        ctx->pc = 0x138D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138D6Cu;
        // 0x138d70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138D74u;
        goto label_138d74;
    }
    ctx->pc = 0x138D6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x138D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138D6Cu;
        // 0x138d70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138D6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138D74u;
label_138d74:
    // 0x138d74: 0x0  nop
    ctx->pc = 0x138d74u;
    // NOP
    ctx->pc = 0x138d78u;
}
