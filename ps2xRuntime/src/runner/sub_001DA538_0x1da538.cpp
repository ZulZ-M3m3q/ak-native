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

// Function: sub_001DA538
// Address: 0x1da538 - 0x1da600
void sub_001DA538_0x1da538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DA538_0x1da538");
#endif

    switch (ctx->pc) {
        case 0x1da55cu: goto label_1da55c;
        case 0x1da56cu: goto label_1da56c;
        case 0x1da578u: goto label_1da578;
        case 0x1da584u: goto label_1da584;
        case 0x1da594u: goto label_1da594;
        case 0x1da5a0u: goto label_1da5a0;
        case 0x1da5a8u: goto label_1da5a8;
        case 0x1da5b8u: goto label_1da5b8;
        case 0x1da5c0u: goto label_1da5c0;
        case 0x1da5c8u: goto label_1da5c8;
        case 0x1da5d0u: goto label_1da5d0;
        case 0x1da5d8u: goto label_1da5d8;
        case 0x1da5e0u: goto label_1da5e0;
        default: break;
    }

    ctx->pc = 0x1da538u;

    // 0x1da538: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1da538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1da53c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1da53cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1da540: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1da540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1da544: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1da544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1da548: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1da548u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da54c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1da54cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1da550: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1da550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da554: 0xc0835ea  jal         func_20D7A8
    ctx->pc = 0x1DA554u;
    SET_GPR_U32(ctx, 31, 0x1DA55Cu);
    ctx->pc = 0x1DA558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA554u;
    // 0x1da558: 0x3c110037  lui         $s1, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)55 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20D7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20D7A8u, 0x1DA554u, 0x1DA55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA55Cu;
label_1da55c:
    // 0x1da55c: 0x26310f78  addiu       $s1, $s1, 0xF78
    ctx->pc = 0x1da55cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 3960));
    // 0x1da560: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1da560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da564: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DA564u;
    SET_GPR_U32(ctx, 31, 0x1DA56Cu);
    ctx->pc = 0x1DA568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA564u;
    // 0x1da568: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DA564u, 0x1DA56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA56Cu;
label_1da56c:
    // 0x1da56c: 0x26101328  addiu       $s0, $s0, 0x1328
    ctx->pc = 0x1da56cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4904));
    // 0x1da570: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DA570u;
    SET_GPR_U32(ctx, 31, 0x1DA578u);
    ctx->pc = 0x1DA574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA570u;
    // 0x1da574: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DA570u, 0x1DA578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA578u;
label_1da578:
    // 0x1da578: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1da578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da57c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DA57Cu;
    SET_GPR_U32(ctx, 31, 0x1DA584u);
    ctx->pc = 0x1DA580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA57Cu;
    // 0x1da580: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DA57Cu, 0x1DA584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA584u;
label_1da584:
    // 0x1da584: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1da584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da588: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1da588u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da58c: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DA58Cu;
    SET_GPR_U32(ctx, 31, 0x1DA594u);
    ctx->pc = 0x1DA590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA58Cu;
    // 0x1da590: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DA58Cu, 0x1DA594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA594u;
label_1da594:
    // 0x1da594: 0x261012e8  addiu       $s0, $s0, 0x12E8
    ctx->pc = 0x1da594u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4840));
    // 0x1da598: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DA598u;
    SET_GPR_U32(ctx, 31, 0x1DA5A0u);
    ctx->pc = 0x1DA59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA598u;
    // 0x1da59c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DA598u, 0x1DA5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA5A0u;
label_1da5a0:
    // 0x1da5a0: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DA5A0u;
    SET_GPR_U32(ctx, 31, 0x1DA5A8u);
    ctx->pc = 0x1DA5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA5A0u;
    // 0x1da5a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DA5A0u, 0x1DA5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA5A8u;
label_1da5a8:
    // 0x1da5a8: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1da5a8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x1da5ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1da5acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da5b0: 0xc0770b0  jal         func_1DC2C0
    ctx->pc = 0x1DA5B0u;
    SET_GPR_U32(ctx, 31, 0x1DA5B8u);
    ctx->pc = 0x1DA5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA5B0u;
    // 0x1da5b4: 0x26101310  addiu       $s0, $s0, 0x1310 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC2C0u, 0x1DA5B0u, 0x1DA5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA5B8u;
label_1da5b8:
    // 0x1da5b8: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DA5B8u;
    SET_GPR_U32(ctx, 31, 0x1DA5C0u);
    ctx->pc = 0x1DA5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA5B8u;
    // 0x1da5bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DA5B8u, 0x1DA5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA5C0u;
label_1da5c0:
    // 0x1da5c0: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DA5C0u;
    SET_GPR_U32(ctx, 31, 0x1DA5C8u);
    ctx->pc = 0x1DA5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA5C0u;
    // 0x1da5c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DA5C0u, 0x1DA5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA5C8u;
label_1da5c8:
    // 0x1da5c8: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DA5C8u;
    SET_GPR_U32(ctx, 31, 0x1DA5D0u);
    ctx->pc = 0x1DA5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA5C8u;
    // 0x1da5cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DA5C8u, 0x1DA5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA5D0u;
label_1da5d0:
    // 0x1da5d0: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DA5D0u;
    SET_GPR_U32(ctx, 31, 0x1DA5D8u);
    ctx->pc = 0x1DA5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA5D0u;
    // 0x1da5d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DA5D0u, 0x1DA5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA5D8u;
label_1da5d8:
    // 0x1da5d8: 0xc084e32  jal         func_2138C8
    ctx->pc = 0x1DA5D8u;
    SET_GPR_U32(ctx, 31, 0x1DA5E0u);
    ctx->pc = 0x2138C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2138C8u, 0x1DA5D8u, 0x1DA5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA5E0u;
label_1da5e0:
    // 0x1da5e0: 0x1040fffd  beqz        $v0, . + 4 + (-0x3 << 2)
    ctx->pc = 0x1DA5E0u;
    {
        const bool branch_taken_0x1da5e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA5E0u;
        // 0x1da5e4: 0xdfb20010  ld          $s2, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da5e0) {
            ctx->pc = 0x1DA5D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da5d8;
        }
    }
    ctx->pc = 0x1DA5E8u;
    // 0x1da5e8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1da5e8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1da5ec: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1da5ecu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1da5f0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1da5f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1da5f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1DA5F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DA5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA5F4u;
        // 0x1da5f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DA5F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DA5FCu;
    // 0x1da5fc: 0x0  nop
    ctx->pc = 0x1da5fcu;
    // NOP
    ctx->pc = 0x1da600u;
}
