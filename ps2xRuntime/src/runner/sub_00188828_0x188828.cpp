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

// Function: sub_00188828
// Address: 0x188828 - 0x1888b0
void sub_00188828_0x188828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00188828_0x188828");
#endif

    switch (ctx->pc) {
        case 0x18883cu: goto label_18883c;
        case 0x188854u: goto label_188854;
        case 0x18885cu: goto label_18885c;
        case 0x188864u: goto label_188864;
        case 0x18886cu: goto label_18886c;
        case 0x188874u: goto label_188874;
        case 0x188888u: goto label_188888;
        case 0x188890u: goto label_188890;
        case 0x188898u: goto label_188898;
        default: break;
    }

    ctx->pc = 0x188828u;

    // 0x188828: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x188828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18882c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18882cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x188830: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x188830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x188834: 0xc062280  jal         func_188A00
    ctx->pc = 0x188834u;
    SET_GPR_U32(ctx, 31, 0x18883Cu);
    ctx->pc = 0x188A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188A00u, 0x188834u, 0x18883Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18883Cu;
label_18883c:
    // 0x18883c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18883cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188840: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x188840u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x188844: 0x12000015  beqz        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x188844u;
    {
        const bool branch_taken_0x188844 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x188848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188844u;
        // 0x188848: 0x3442002a  ori         $v0, $v0, 0x2A (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)42);
        ctx->in_delay_slot = false;
        if (branch_taken_0x188844) {
            ctx->pc = 0x18889Cu;
            goto label_18889c;
        }
    }
    ctx->pc = 0x18884Cu;
    // 0x18884c: 0xc0622d4  jal         func_188B50
    ctx->pc = 0x18884Cu;
    SET_GPR_U32(ctx, 31, 0x188854u);
    ctx->pc = 0x188B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188B50u, 0x18884Cu, 0x188854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188854u;
label_188854:
    // 0x188854: 0xc063c48  jal         func_18F120
    ctx->pc = 0x188854u;
    SET_GPR_U32(ctx, 31, 0x18885Cu);
    ctx->pc = 0x18F120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F120u, 0x188854u, 0x18885Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18885Cu;
label_18885c:
    // 0x18885c: 0xc0611f2  jal         func_1847C8
    ctx->pc = 0x18885Cu;
    SET_GPR_U32(ctx, 31, 0x188864u);
    ctx->pc = 0x1847C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1847C8u, 0x18885Cu, 0x188864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188864u;
label_188864:
    // 0x188864: 0xc060c64  jal         func_183190
    ctx->pc = 0x188864u;
    SET_GPR_U32(ctx, 31, 0x18886Cu);
    ctx->pc = 0x183190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183190u, 0x188864u, 0x18886Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18886Cu;
label_18886c:
    // 0x18886c: 0xc06036c  jal         func_180DB0
    ctx->pc = 0x18886Cu;
    SET_GPR_U32(ctx, 31, 0x188874u);
    ctx->pc = 0x180DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180DB0u, 0x18886Cu, 0x188874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188874u;
label_188874:
    // 0x188874: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x188874u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x188878: 0x160f0003  bne         $s0, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x188878u;
    {
        const bool branch_taken_0x188878 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        if (branch_taken_0x188878) {
            ctx->pc = 0x188888u;
            goto label_188888;
        }
    }
    ctx->pc = 0x188880u;
    // 0x188880: 0xc063da2  jal         func_18F688
    ctx->pc = 0x188880u;
    SET_GPR_U32(ctx, 31, 0x188888u);
    ctx->pc = 0x18F688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F688u, 0x188880u, 0x188888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188888u;
label_188888:
    // 0x188888: 0xc063bfa  jal         func_18EFE8
    ctx->pc = 0x188888u;
    SET_GPR_U32(ctx, 31, 0x188890u);
    ctx->pc = 0x18EFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18EFE8u, 0x188888u, 0x188890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188890u;
label_188890:
    // 0x188890: 0xc062192  jal         func_188648
    ctx->pc = 0x188890u;
    SET_GPR_U32(ctx, 31, 0x188898u);
    ctx->pc = 0x188894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188890u;
    // 0x188894: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188648u, 0x188890u, 0x188898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188898u;
label_188898:
    // 0x188898: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x188898u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18889c:
    // 0x18889c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18889cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1888a0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1888a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1888a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1888A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1888A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1888A4u;
        // 0x1888a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1888A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1888ACu;
    // 0x1888ac: 0x0  nop
    ctx->pc = 0x1888acu;
    // NOP
    ctx->pc = 0x1888b0u;
}
