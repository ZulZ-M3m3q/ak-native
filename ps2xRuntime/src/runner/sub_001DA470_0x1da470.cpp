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

// Function: sub_001DA470
// Address: 0x1da470 - 0x1da538
void sub_001DA470_0x1da470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DA470_0x1da470");
#endif

    switch (ctx->pc) {
        case 0x1da494u: goto label_1da494;
        case 0x1da4a4u: goto label_1da4a4;
        case 0x1da4b0u: goto label_1da4b0;
        case 0x1da4bcu: goto label_1da4bc;
        case 0x1da4ccu: goto label_1da4cc;
        case 0x1da4d8u: goto label_1da4d8;
        case 0x1da4e0u: goto label_1da4e0;
        case 0x1da4f0u: goto label_1da4f0;
        case 0x1da4f8u: goto label_1da4f8;
        case 0x1da500u: goto label_1da500;
        case 0x1da508u: goto label_1da508;
        case 0x1da510u: goto label_1da510;
        case 0x1da518u: goto label_1da518;
        default: break;
    }

    ctx->pc = 0x1da470u;

    // 0x1da470: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1da470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1da474: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1da474u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1da478: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1da478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1da47c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1da47cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1da480: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1da480u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da484: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1da484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1da488: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1da488u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da48c: 0xc0835ea  jal         func_20D7A8
    ctx->pc = 0x1DA48Cu;
    SET_GPR_U32(ctx, 31, 0x1DA494u);
    ctx->pc = 0x1DA490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA48Cu;
    // 0x1da490: 0x3c110037  lui         $s1, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)55 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20D7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20D7A8u, 0x1DA48Cu, 0x1DA494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA494u;
label_1da494:
    // 0x1da494: 0x26310f78  addiu       $s1, $s1, 0xF78
    ctx->pc = 0x1da494u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 3960));
    // 0x1da498: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1da498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da49c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DA49Cu;
    SET_GPR_U32(ctx, 31, 0x1DA4A4u);
    ctx->pc = 0x1DA4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA49Cu;
    // 0x1da4a0: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DA49Cu, 0x1DA4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA4A4u;
label_1da4a4:
    // 0x1da4a4: 0x261012d0  addiu       $s0, $s0, 0x12D0
    ctx->pc = 0x1da4a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4816));
    // 0x1da4a8: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DA4A8u;
    SET_GPR_U32(ctx, 31, 0x1DA4B0u);
    ctx->pc = 0x1DA4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA4A8u;
    // 0x1da4ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DA4A8u, 0x1DA4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA4B0u;
label_1da4b0:
    // 0x1da4b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1da4b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da4b4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DA4B4u;
    SET_GPR_U32(ctx, 31, 0x1DA4BCu);
    ctx->pc = 0x1DA4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA4B4u;
    // 0x1da4b8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DA4B4u, 0x1DA4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA4BCu;
label_1da4bc:
    // 0x1da4bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1da4bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da4c0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1da4c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da4c4: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DA4C4u;
    SET_GPR_U32(ctx, 31, 0x1DA4CCu);
    ctx->pc = 0x1DA4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA4C4u;
    // 0x1da4c8: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DA4C4u, 0x1DA4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA4CCu;
label_1da4cc:
    // 0x1da4cc: 0x261012e8  addiu       $s0, $s0, 0x12E8
    ctx->pc = 0x1da4ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4840));
    // 0x1da4d0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DA4D0u;
    SET_GPR_U32(ctx, 31, 0x1DA4D8u);
    ctx->pc = 0x1DA4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA4D0u;
    // 0x1da4d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DA4D0u, 0x1DA4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA4D8u;
label_1da4d8:
    // 0x1da4d8: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DA4D8u;
    SET_GPR_U32(ctx, 31, 0x1DA4E0u);
    ctx->pc = 0x1DA4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA4D8u;
    // 0x1da4dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DA4D8u, 0x1DA4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA4E0u;
label_1da4e0:
    // 0x1da4e0: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1da4e0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x1da4e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1da4e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da4e8: 0xc084e46  jal         func_213918
    ctx->pc = 0x1DA4E8u;
    SET_GPR_U32(ctx, 31, 0x1DA4F0u);
    ctx->pc = 0x1DA4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA4E8u;
    // 0x1da4ec: 0x26101310  addiu       $s0, $s0, 0x1310 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213918u, 0x1DA4E8u, 0x1DA4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA4F0u;
label_1da4f0:
    // 0x1da4f0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DA4F0u;
    SET_GPR_U32(ctx, 31, 0x1DA4F8u);
    ctx->pc = 0x1DA4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA4F0u;
    // 0x1da4f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DA4F0u, 0x1DA4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA4F8u;
label_1da4f8:
    // 0x1da4f8: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DA4F8u;
    SET_GPR_U32(ctx, 31, 0x1DA500u);
    ctx->pc = 0x1DA4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA4F8u;
    // 0x1da4fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DA4F8u, 0x1DA500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA500u;
label_1da500:
    // 0x1da500: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DA500u;
    SET_GPR_U32(ctx, 31, 0x1DA508u);
    ctx->pc = 0x1DA504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA500u;
    // 0x1da504: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DA500u, 0x1DA508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA508u;
label_1da508:
    // 0x1da508: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DA508u;
    SET_GPR_U32(ctx, 31, 0x1DA510u);
    ctx->pc = 0x1DA50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA508u;
    // 0x1da50c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DA508u, 0x1DA510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA510u;
label_1da510:
    // 0x1da510: 0xc084e32  jal         func_2138C8
    ctx->pc = 0x1DA510u;
    SET_GPR_U32(ctx, 31, 0x1DA518u);
    ctx->pc = 0x2138C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2138C8u, 0x1DA510u, 0x1DA518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA518u;
label_1da518:
    // 0x1da518: 0x1040fffd  beqz        $v0, . + 4 + (-0x3 << 2)
    ctx->pc = 0x1DA518u;
    {
        const bool branch_taken_0x1da518 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA518u;
        // 0x1da51c: 0xdfb20010  ld          $s2, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da518) {
            ctx->pc = 0x1DA510u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da510;
        }
    }
    ctx->pc = 0x1DA520u;
    // 0x1da520: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1da520u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1da524: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1da524u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1da528: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1da528u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1da52c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DA52Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DA530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA52Cu;
        // 0x1da530: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DA52Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DA534u;
    // 0x1da534: 0x0  nop
    ctx->pc = 0x1da534u;
    // NOP
    ctx->pc = 0x1da538u;
}
