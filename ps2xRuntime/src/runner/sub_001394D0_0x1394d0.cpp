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

// Function: sub_001394D0
// Address: 0x1394d0 - 0x139548
void sub_001394D0_0x1394d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001394D0_0x1394d0");
#endif

    switch (ctx->pc) {
        case 0x1394f0u: goto label_1394f0;
        case 0x1394fcu: goto label_1394fc;
        case 0x139500u: goto label_139500;
        case 0x139508u: goto label_139508;
        case 0x13951cu: goto label_13951c;
        case 0x139524u: goto label_139524;
        case 0x139534u: goto label_139534;
        case 0x13953cu: goto label_13953c;
        default: break;
    }

    ctx->pc = 0x1394d0u;

    // 0x1394d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1394d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1394d4: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1394d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1394d8: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1394d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1394dc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1394dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1394e0: 0x14a0000e  bnez        $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x1394E0u;
    {
        const bool branch_taken_0x1394e0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1394E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1394E0u;
        // 0x1394e4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1394e0) {
            ctx->pc = 0x13951Cu;
            goto label_13951c;
        }
    }
    ctx->pc = 0x1394E8u;
    // 0x1394e8: 0xc04e254  jal         func_138950
    ctx->pc = 0x1394E8u;
    SET_GPR_U32(ctx, 31, 0x1394F0u);
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x1394E8u, 0x1394F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1394F0u;
label_1394f0:
    // 0x1394f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1394f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1394f4: 0xc04e37c  jal         func_138DF0
    ctx->pc = 0x1394F4u;
    SET_GPR_U32(ctx, 31, 0x1394FCu);
    ctx->pc = 0x1394F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1394F4u;
    // 0x1394f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DF0u, 0x1394F4u, 0x1394FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1394FCu;
label_1394fc:
    // 0x1394fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1394fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_139500:
    // 0x139500: 0xc04dbe4  jal         func_136F90
    ctx->pc = 0x139500u;
    SET_GPR_U32(ctx, 31, 0x139508u);
    ctx->pc = 0x139504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139500u;
    // 0x139504: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136F90u, 0x139500u, 0x139508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139508u;
label_139508:
    // 0x139508: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x139508u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13950c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x13950cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x139510: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x139510u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x139514: 0x3e00008  jr          $ra
    ctx->pc = 0x139514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x139518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139514u;
        // 0x139518: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139514u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13951Cu;
label_13951c:
    // 0x13951c: 0xc04e254  jal         func_138950
    ctx->pc = 0x13951Cu;
    SET_GPR_U32(ctx, 31, 0x139524u);
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x13951Cu, 0x139524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139524u;
label_139524:
    // 0x139524: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x139524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139528: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x139528u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13952c: 0xc04e516  jal         func_139458
    ctx->pc = 0x13952Cu;
    SET_GPR_U32(ctx, 31, 0x139534u);
    ctx->pc = 0x139530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13952Cu;
    // 0x139530: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139458u, 0x13952Cu, 0x139534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139534u;
label_139534:
    // 0x139534: 0xc04dd72  jal         func_1375C8
    ctx->pc = 0x139534u;
    SET_GPR_U32(ctx, 31, 0x13953Cu);
    ctx->pc = 0x139538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139534u;
    // 0x139538: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375C8u, 0x139534u, 0x13953Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13953Cu;
label_13953c:
    // 0x13953c: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x13953Cu;
    {
        const bool branch_taken_0x13953c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x139540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13953Cu;
        // 0x139540: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13953c) {
            ctx->pc = 0x139500u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_139500;
        }
    }
    ctx->pc = 0x139544u;
    // 0x139544: 0x0  nop
    ctx->pc = 0x139544u;
    // NOP
    ctx->pc = 0x139548u;
}
