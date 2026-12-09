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

// Function: sub_00269538
// Address: 0x269538 - 0x2695e8
void sub_00269538_0x269538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00269538_0x269538");
#endif

    switch (ctx->pc) {
        case 0x269570u: goto label_269570;
        case 0x269584u: goto label_269584;
        case 0x269598u: goto label_269598;
        case 0x2695b0u: goto label_2695b0;
        case 0x2695c8u: goto label_2695c8;
        case 0x2695dcu: goto label_2695dc;
        case 0x2695e4u: goto label_2695e4;
        default: break;
    }

    ctx->pc = 0x269538u;

    // 0x269538: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x269538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x26953c: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x26953cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x269540: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x269540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x269544: 0x25cea4a4  addiu       $t6, $t6, -0x5B5C
    ctx->pc = 0x269544u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294943908));
    // 0x269548: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x269548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x26954c: 0x25cd0014  addiu       $t5, $t6, 0x14
    ctx->pc = 0x26954cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 20));
    // 0x269550: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x269550u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269554: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x269554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x269558: 0xae2e0000  sw          $t6, 0x0($s1)
    ctx->pc = 0x269558u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 14));
    // 0x26955c: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x26955cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x269560: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x269560u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x34A498u));
    // 0x269564: 0x22f7821  addu        $t7, $s1, $t7
    ctx->pc = 0x269564u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
    // 0x269568: 0xc098682  jal         func_261A08
    ctx->pc = 0x269568u;
    SET_GPR_U32(ctx, 31, 0x269570u);
    ctx->pc = 0x26956Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269568u;
    // 0x26956c: 0xaded0000  sw          $t5, 0x0($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261A08u, 0x269568u, 0x269570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269570u;
label_269570:
    // 0x269570: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x269570u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x269574: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x269574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269578: 0x24a5a460  addiu       $a1, $a1, -0x5BA0
    ctx->pc = 0x269578u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943840));
    // 0x26957c: 0xc098dd6  jal         func_263758
    ctx->pc = 0x26957Cu;
    SET_GPR_U32(ctx, 31, 0x269584u);
    ctx->pc = 0x269580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26957Cu;
    // 0x269580: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263758u, 0x26957Cu, 0x269584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269584u;
label_269584:
    // 0x269584: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x269584u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x269588: 0x26240098  addiu       $a0, $s1, 0x98
    ctx->pc = 0x269588u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 152));
    // 0x26958c: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x26958cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x269590: 0xc07b54e  jal         func_1ED538
    ctx->pc = 0x269590u;
    SET_GPR_U32(ctx, 31, 0x269598u);
    ctx->pc = 0x269594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269590u;
    // 0x269594: 0xae2f0090  sw          $t7, 0x90($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 144), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED538u, 0x269590u, 0x269598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269598u;
label_269598:
    // 0x269598: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x269598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26959c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x26959cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2695a0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x2695a0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2695a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2695a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2695a8: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x2695A8u;
    ctx->pc = 0x2695ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2695A8u;
    // 0x2695ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x2695B0u;
label_2695b0:
    // 0x2695b0: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x2695b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x2695b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2695b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2695b8: 0x24a5a460  addiu       $a1, $a1, -0x5BA0
    ctx->pc = 0x2695b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943840));
    // 0x2695bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2695bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2695c0: 0xc098dd6  jal         func_263758
    ctx->pc = 0x2695C0u;
    SET_GPR_U32(ctx, 31, 0x2695C8u);
    ctx->pc = 0x2695C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2695C0u;
    // 0x2695c4: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263758u, 0x2695C0u, 0x2695C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2695C8u;
label_2695c8:
    // 0x2695c8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x2695c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x2695cc: 0x26240098  addiu       $a0, $s1, 0x98
    ctx->pc = 0x2695ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 152));
    // 0x2695d0: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x2695d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x2695d4: 0xc07b54e  jal         func_1ED538
    ctx->pc = 0x2695D4u;
    SET_GPR_U32(ctx, 31, 0x2695DCu);
    ctx->pc = 0x2695D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2695D4u;
    // 0x2695d8: 0xae2f0090  sw          $t7, 0x90($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 144), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED538u, 0x2695D4u, 0x2695DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2695DCu;
label_2695dc:
    // 0x2695dc: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x2695DCu;
    SET_GPR_U32(ctx, 31, 0x2695E4u);
    ctx->pc = 0x2695E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2695DCu;
    // 0x2695e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x2695DCu, 0x2695E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2695E4u;
label_2695e4:
    // 0x2695e4: 0x0  nop
    ctx->pc = 0x2695e4u;
    // NOP
    ctx->pc = 0x2695e8u;
}
