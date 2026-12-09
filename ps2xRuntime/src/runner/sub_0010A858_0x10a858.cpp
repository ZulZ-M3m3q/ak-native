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

// Function: sub_0010A858
// Address: 0x10a858 - 0x10a8b0
void sub_0010A858_0x10a858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010A858_0x10a858");
#endif

    switch (ctx->pc) {
        case 0x10a880u: goto label_10a880;
        case 0x10a890u: goto label_10a890;
        default: break;
    }

    ctx->pc = 0x10a858u;

    // 0x10a858: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x10a858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x10a85c: 0x8f8f8288  lw          $t7, -0x7D78($gp)
    ctx->pc = 0x10a85cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935176)));
    // 0x10a860: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10a860u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10a864: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x10a864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x10a868: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x10a868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x10a86c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x10a86cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a870: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x10A870u;
    {
        const bool branch_taken_0x10a870 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A870u;
        // 0x10a874: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a870) {
            ctx->pc = 0x10A898u;
            goto label_10a898;
        }
    }
    ctx->pc = 0x10A878u;
    // 0x10a878: 0xc042a06  jal         func_10A818
    ctx->pc = 0x10A878u;
    SET_GPR_U32(ctx, 31, 0x10A880u);
    ctx->pc = 0x10A818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A818u, 0x10A878u, 0x10A880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A880u;
label_10a880:
    // 0x10a880: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10A880u;
    {
        const bool branch_taken_0x10a880 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A880u;
        // 0x10a884: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a880) {
            ctx->pc = 0x10A898u;
            goto label_10a898;
        }
    }
    ctx->pc = 0x10A888u;
    // 0x10a888: 0xc0429e0  jal         func_10A780
    ctx->pc = 0x10A888u;
    SET_GPR_U32(ctx, 31, 0x10A890u);
    ctx->pc = 0x10A88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A888u;
    // 0x10a88c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A780u, 0x10A888u, 0x10A890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A890u;
label_10a890:
    // 0x10a890: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x10a890u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10a894: 0xa04f015a  sb          $t7, 0x15A($v0)
    ctx->pc = 0x10a894u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 346), (uint8_t)GPR_U32(ctx, 15));
label_10a898:
    // 0x10a898: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x10a898u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a89c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10a89cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10a8a0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x10a8a0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10a8a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x10a8a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10a8a8: 0x3e00008  jr          $ra
    ctx->pc = 0x10A8A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10A8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A8A8u;
        // 0x10a8ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A8A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10A8B0u;
}
