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

// Function: sub_00138978
// Address: 0x138978 - 0x1389d0
void sub_00138978_0x138978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138978_0x138978");
#endif

    switch (ctx->pc) {
        case 0x13899cu: goto label_13899c;
        case 0x1389b0u: goto label_1389b0;
        case 0x1389b8u: goto label_1389b8;
        default: break;
    }

    ctx->pc = 0x138978u;

    // 0x138978: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x138978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x13897c: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x13897cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x138980: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x138980u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x138984: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x138984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x138988: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x138988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x13898c: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x13898cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x138990: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x138990u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138994: 0xc04dd58  jal         func_137560
    ctx->pc = 0x138994u;
    SET_GPR_U32(ctx, 31, 0x13899Cu);
    ctx->pc = 0x138998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138994u;
    // 0x138998: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137560u, 0x138994u, 0x13899Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13899Cu;
label_13899c:
    // 0x13899c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x13899cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1389a0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1389a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1389a4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1389a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1389a8: 0xc04e22e  jal         func_1388B8
    ctx->pc = 0x1389A8u;
    SET_GPR_U32(ctx, 31, 0x1389B0u);
    ctx->pc = 0x1389ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1389A8u;
    // 0x1389ac: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1388B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1388B8u, 0x1389A8u, 0x1389B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1389B0u;
label_1389b0:
    // 0x1389b0: 0xc04dd5e  jal         func_137578
    ctx->pc = 0x1389B0u;
    SET_GPR_U32(ctx, 31, 0x1389B8u);
    ctx->pc = 0x1389B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1389B0u;
    // 0x1389b4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137578u, 0x1389B0u, 0x1389B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1389B8u;
label_1389b8:
    // 0x1389b8: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x1389b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1389bc: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x1389bcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1389c0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1389c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1389c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1389C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1389C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1389C4u;
        // 0x1389c8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1389C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1389CCu;
    // 0x1389cc: 0x0  nop
    ctx->pc = 0x1389ccu;
    // NOP
    ctx->pc = 0x1389d0u;
}
