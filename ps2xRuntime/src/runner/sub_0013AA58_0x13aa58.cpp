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

// Function: sub_0013AA58
// Address: 0x13aa58 - 0x13aab0
void sub_0013AA58_0x13aa58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013AA58_0x13aa58");
#endif

    switch (ctx->pc) {
        case 0x13aa7cu: goto label_13aa7c;
        case 0x13aa90u: goto label_13aa90;
        case 0x13aa98u: goto label_13aa98;
        default: break;
    }

    ctx->pc = 0x13aa58u;

    // 0x13aa58: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x13aa58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x13aa5c: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x13aa5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x13aa60: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x13aa60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x13aa64: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x13aa64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x13aa68: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x13aa68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x13aa6c: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x13aa6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x13aa70: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x13aa70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13aa74: 0xc04dd58  jal         func_137560
    ctx->pc = 0x13AA74u;
    SET_GPR_U32(ctx, 31, 0x13AA7Cu);
    ctx->pc = 0x13AA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AA74u;
    // 0x13aa78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137560u, 0x13AA74u, 0x13AA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AA7Cu;
label_13aa7c:
    // 0x13aa7c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x13aa7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13aa80: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x13aa80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13aa84: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x13aa84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13aa88: 0xc04e22e  jal         func_1388B8
    ctx->pc = 0x13AA88u;
    SET_GPR_U32(ctx, 31, 0x13AA90u);
    ctx->pc = 0x13AA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AA88u;
    // 0x13aa8c: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1388B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1388B8u, 0x13AA88u, 0x13AA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AA90u;
label_13aa90:
    // 0x13aa90: 0xc04dd5e  jal         func_137578
    ctx->pc = 0x13AA90u;
    SET_GPR_U32(ctx, 31, 0x13AA98u);
    ctx->pc = 0x13AA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AA90u;
    // 0x13aa94: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137578u, 0x13AA90u, 0x13AA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AA98u;
label_13aa98:
    // 0x13aa98: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x13aa98u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13aa9c: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x13aa9cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x13aaa0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x13aaa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13aaa4: 0x3e00008  jr          $ra
    ctx->pc = 0x13AAA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13AAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AAA4u;
        // 0x13aaa8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13AAA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13AAACu;
    // 0x13aaac: 0x0  nop
    ctx->pc = 0x13aaacu;
    // NOP
    ctx->pc = 0x13aab0u;
}
