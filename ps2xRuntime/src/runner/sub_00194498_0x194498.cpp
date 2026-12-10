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

// Function: sub_00194498
// Address: 0x194498 - 0x194588
void sub_00194498_0x194498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00194498_0x194498");
#endif

    switch (ctx->pc) {
        case 0x1944c8u: goto label_1944c8;
        case 0x1944d4u: goto label_1944d4;
        case 0x1944dcu: goto label_1944dc;
        case 0x1944e0u: goto label_1944e0;
        case 0x1944e8u: goto label_1944e8;
        case 0x1944f0u: goto label_1944f0;
        case 0x194504u: goto label_194504;
        case 0x19451cu: goto label_19451c;
        case 0x194528u: goto label_194528;
        case 0x194538u: goto label_194538;
        case 0x194544u: goto label_194544;
        case 0x194560u: goto label_194560;
        default: break;
    }

    ctx->pc = 0x194498u;

    // 0x194498: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x194498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19449c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19449cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1944a0: 0x948e0008  lhu         $t6, 0x8($a0)
    ctx->pc = 0x1944a0u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1944a4: 0x2dcf003b  sltiu       $t7, $t6, 0x3B
    ctx->pc = 0x1944a4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)59) ? 1 : 0);
    // 0x1944a8: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x1944A8u;
    {
        const bool branch_taken_0x1944a8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1944ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1944A8u;
        // 0x1944ac: 0xe7880  sll         $t7, $t6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1944a8) {
            ctx->pc = 0x1944E8u;
            goto label_1944e8;
        }
    }
    ctx->pc = 0x1944B0u;
    // 0x1944b0: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1944b0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1944b4: 0x25cebd10  addiu       $t6, $t6, -0x42F0
    ctx->pc = 0x1944b4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294950160));
    // 0x1944b8: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1944b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1944bc: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1944bcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1944c0: 0x1a00008  jr          $t5
    ctx->pc = 0x1944C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1944C8u: goto label_1944c8;
            case 0x1944E8u: goto label_1944e8;
            case 0x194538u: goto label_194538;
            case 0x194544u: goto label_194544;
            case 0x194560u: goto label_194560;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1944C0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1944C8u;
label_1944c8:
    // 0x1944c8: 0x948f000a  lhu         $t7, 0xA($a0)
    ctx->pc = 0x1944c8u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x1944cc: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1944ccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x1944d0: 0x31efffff  andi        $t7, $t7, 0xFFFF
    ctx->pc = 0x1944d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65535);
label_1944d4:
    // 0x1944d4: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1944D4u;
    {
        const bool branch_taken_0x1944d4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1944D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1944D4u;
        // 0x1944d8: 0x3c0f1200  lui         $t7, 0x1200 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4608 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1944d4) {
            ctx->pc = 0x1944ECu;
            goto label_1944ec;
        }
    }
    ctx->pc = 0x1944DCu;
label_1944dc:
    // 0x1944dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1944dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1944e0:
    // 0x1944e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1944E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1944E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1944E0u;
        // 0x1944e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1944E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1944E8u;
label_1944e8:
    // 0x1944e8: 0x3c0f1200  lui         $t7, 0x1200
    ctx->pc = 0x1944e8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4608 << 16));
label_1944ec:
    // 0x1944ec: 0x3c0e00ff  lui         $t6, 0xFF
    ctx->pc = 0x1944ecu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)255 << 16));
label_1944f0:
    // 0x1944f0: 0x35ef00e0  ori         $t7, $t7, 0xE0
    ctx->pc = 0x1944f0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)224);
    // 0x1944f4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1944f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1944f8: 0xfdee0000  sd          $t6, 0x0($t7)
    ctx->pc = 0x1944f8u;
    WRITE64(ADD32(GPR_U32(ctx, 15), 0), GPR_U64(ctx, 14));
    // 0x1944fc: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1944FCu;
    SET_GPR_U32(ctx, 31, 0x194504u);
    ctx->pc = 0x194500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1944FCu;
    // 0x194500: 0x2484bcf8  addiu       $a0, $a0, -0x4308 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1944FCu, 0x194504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194504u;
label_194504:
    // 0x194504: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x194504u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x194508: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x194508u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x19450c: 0x24a5bcb8  addiu       $a1, $a1, -0x4348
    ctx->pc = 0x19450cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950072));
    // 0x194510: 0x24060105  addiu       $a2, $zero, 0x105
    ctx->pc = 0x194510u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 261));
    // 0x194514: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x194514u;
    SET_GPR_U32(ctx, 31, 0x19451Cu);
    ctx->pc = 0x194518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194514u;
    // 0x194518: 0x2484bca8  addiu       $a0, $a0, -0x4358 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x194514u, 0x19451Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19451Cu;
label_19451c:
    // 0x19451c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x19451cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x194520: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x194520u;
    SET_GPR_U32(ctx, 31, 0x194528u);
    ctx->pc = 0x194524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194520u;
    // 0x194524: 0x2484bce0  addiu       $a0, $a0, -0x4320 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x194520u, 0x194528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194528u;
label_194528:
    // 0x194528: 0x0  nop
    ctx->pc = 0x194528u;
    // NOP
    // 0x19452c: 0xd  break       0
    ctx->pc = 0x19452cu;
    runtime->handleBreak(rdram, ctx);
    // 0x194530: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x194530u;
    {
        const bool branch_taken_0x194530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194530u;
        // 0x194534: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194530) {
            ctx->pc = 0x1944E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1944e0;
        }
    }
    ctx->pc = 0x194538u;
label_194538:
    // 0x194538: 0x948f000a  lhu         $t7, 0xA($a0)
    ctx->pc = 0x194538u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x19453c: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x19453Cu;
    {
        const bool branch_taken_0x19453c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19453Cu;
        // 0x194540: 0x31ef0007  andi        $t7, $t7, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19453c) {
            ctx->pc = 0x1944D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1944d4;
        }
    }
    ctx->pc = 0x194544u;
label_194544:
    // 0x194544: 0x948f000a  lhu         $t7, 0xA($a0)
    ctx->pc = 0x194544u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x194548: 0x31ef0007  andi        $t7, $t7, 0x7
    ctx->pc = 0x194548u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)7);
    // 0x19454c: 0x11e0ffe3  beqz        $t7, . + 4 + (-0x1D << 2)
    ctx->pc = 0x19454Cu;
    {
        const bool branch_taken_0x19454c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x194550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19454Cu;
        // 0x194550: 0x3c0f1200  lui         $t7, 0x1200 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4608 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19454c) {
            ctx->pc = 0x1944DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1944dc;
        }
    }
    ctx->pc = 0x194554u;
    // 0x194554: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x194554u;
    {
        const bool branch_taken_0x194554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194554u;
        // 0x194558: 0x3c0e00ff  lui         $t6, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194554) {
            ctx->pc = 0x1944F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1944f0;
        }
    }
    ctx->pc = 0x19455Cu;
    // 0x19455c: 0x0  nop
    ctx->pc = 0x19455cu;
    // NOP
label_194560:
    // 0x194560: 0x948f000a  lhu         $t7, 0xA($a0)
    ctx->pc = 0x194560u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x194564: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x194564u;
    {
        const bool branch_taken_0x194564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194564u;
        // 0x194568: 0x31ef0003  andi        $t7, $t7, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x194564) {
            ctx->pc = 0x1944D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1944d4;
        }
    }
    ctx->pc = 0x19456Cu;
    // 0x19456c: 0x0  nop
    ctx->pc = 0x19456cu;
    // NOP
    // 0x194570: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x194570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x194574: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x194574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x194578: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x194578u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19457c: 0x80651b0  j           func_1946C0
    ctx->pc = 0x19457Cu;
    ctx->pc = 0x194580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19457Cu;
    // 0x194580: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1946C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1946C0u, 0x19457Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x194584u;
    // 0x194584: 0x0  nop
    ctx->pc = 0x194584u;
    // NOP
    ctx->pc = 0x194588u;
}
