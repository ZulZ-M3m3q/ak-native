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

// Function: sub_001BFB48
// Address: 0x1bfb48 - 0x1bfb98
void sub_001BFB48_0x1bfb48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BFB48_0x1bfb48");
#endif

    switch (ctx->pc) {
        case 0x1bfb48u: goto label_1bfb48;
        case 0x1bfb4cu: goto label_1bfb4c;
        case 0x1bfb50u: goto label_1bfb50;
        case 0x1bfb54u: goto label_1bfb54;
        case 0x1bfb58u: goto label_1bfb58;
        case 0x1bfb5cu: goto label_1bfb5c;
        case 0x1bfb60u: goto label_1bfb60;
        case 0x1bfb64u: goto label_1bfb64;
        case 0x1bfb68u: goto label_1bfb68;
        case 0x1bfb6cu: goto label_1bfb6c;
        case 0x1bfb70u: goto label_1bfb70;
        case 0x1bfb74u: goto label_1bfb74;
        case 0x1bfb78u: goto label_1bfb78;
        case 0x1bfb7cu: goto label_1bfb7c;
        case 0x1bfb80u: goto label_1bfb80;
        case 0x1bfb84u: goto label_1bfb84;
        case 0x1bfb88u: goto label_1bfb88;
        case 0x1bfb8cu: goto label_1bfb8c;
        case 0x1bfb90u: goto label_1bfb90;
        case 0x1bfb94u: goto label_1bfb94;
        default: break;
    }

    ctx->pc = 0x1bfb48u;

label_1bfb48:
    // 0x1bfb48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1bfb48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1bfb4c:
    // 0x1bfb4c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bfb4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1bfb50:
    // 0x1bfb50: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1bfb50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1bfb54:
    // 0x1bfb54: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1bfb54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1bfb58:
    // 0x1bfb58: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1bfb58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1bfb5c:
    // 0x1bfb5c: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x1bfb5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_1bfb60:
    // 0x1bfb60: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1bfb60u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1bfb64:
    // 0x1bfb64: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x1bfb64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
label_1bfb68:
    // 0x1bfb68: 0x1e0f809  jalr        $t7
label_1bfb6c:
    if (ctx->pc == 0x1BFB6Cu) {
        ctx->pc = 0x1BFB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB68u;
        // 0x1bfb6c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFB70u;
        goto label_1bfb70;
    }
    ctx->pc = 0x1BFB68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1BFB70u);
        ctx->pc = 0x1BFB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB68u;
        // 0x1bfb6c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BFB68u, 0x1BFB70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BFB70u;
label_1bfb70:
    // 0x1bfb70: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x1bfb70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_1bfb74:
    // 0x1bfb74: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1bfb74u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1bfb78:
    // 0x1bfb78: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x1bfb78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
label_1bfb7c:
    // 0x1bfb7c: 0x1e0f809  jalr        $t7
label_1bfb80:
    if (ctx->pc == 0x1BFB80u) {
        ctx->pc = 0x1BFB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB7Cu;
        // 0x1bfb80: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFB84u;
        goto label_1bfb84;
    }
    ctx->pc = 0x1BFB7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1BFB84u);
        ctx->pc = 0x1BFB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB7Cu;
        // 0x1bfb80: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BFB7Cu, 0x1BFB84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BFB84u;
label_1bfb84:
    // 0x1bfb84: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bfb84u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1bfb88:
    // 0x1bfb88: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1bfb88u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1bfb8c:
    // 0x1bfb8c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1bfb8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1bfb90:
    // 0x1bfb90: 0x3e00008  jr          $ra
label_1bfb94:
    if (ctx->pc == 0x1BFB94u) {
        ctx->pc = 0x1BFB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB90u;
        // 0x1bfb94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFB98u;
        goto label_fallthrough_0x1bfb90;
    }
    ctx->pc = 0x1BFB90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BFB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB90u;
        // 0x1bfb94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BFB90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1bfb90:
    ctx->pc = 0x1BFB98u;
}
