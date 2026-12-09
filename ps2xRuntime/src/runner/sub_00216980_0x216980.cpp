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

// Function: sub_00216980
// Address: 0x216980 - 0x2169e8
void sub_00216980_0x216980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00216980_0x216980");
#endif

    switch (ctx->pc) {
        case 0x2169b0u: goto label_2169b0;
        case 0x2169b4u: goto label_2169b4;
        case 0x2169c4u: goto label_2169c4;
        case 0x2169e0u: goto label_2169e0;
        default: break;
    }

    ctx->pc = 0x216980u;

    // 0x216980: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x216980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x216984: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x216984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x216988: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x216988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x21698c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x21698cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x216990: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x216990u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216994: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x216994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x216998: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x216998u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21699c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x21699cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2169a0: 0x10a0000f  beqz        $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x2169A0u;
    {
        const bool branch_taken_0x2169a0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2169A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2169A0u;
        // 0x2169a4: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2169a0) {
            ctx->pc = 0x2169E0u;
            goto label_2169e0;
        }
    }
    ctx->pc = 0x2169A8u;
    // 0x2169a8: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x2169A8u;
    SET_GPR_U32(ctx, 31, 0x2169B0u);
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x2169A8u, 0x2169B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2169B0u;
label_2169b0:
    // 0x2169b0: 0x2022821  addu        $a1, $s0, $v0
    ctx->pc = 0x2169b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_2169b4:
    // 0x2169b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2169b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2169b8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2169b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2169bc: 0xc085b18  jal         func_216C60
    ctx->pc = 0x2169BCu;
    SET_GPR_U32(ctx, 31, 0x2169C4u);
    ctx->pc = 0x2169C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2169BCu;
    // 0x2169c0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216C60u, 0x2169BCu, 0x2169C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2169C4u;
label_2169c4:
    // 0x2169c4: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2169c4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x2169c8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2169c8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2169cc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x2169ccu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2169d0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x2169d0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2169d4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x2169d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2169d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2169D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2169DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2169D8u;
        // 0x2169dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2169D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2169E0u;
label_2169e0:
    // 0x2169e0: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x2169E0u;
    {
        const bool branch_taken_0x2169e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2169E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2169E0u;
        // 0x2169e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2169e0) {
            ctx->pc = 0x2169B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2169b4;
        }
    }
    ctx->pc = 0x2169E8u;
}
