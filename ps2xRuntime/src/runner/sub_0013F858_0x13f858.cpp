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

// Function: sub_0013F858
// Address: 0x13f858 - 0x13f930
void sub_0013F858_0x13f858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013F858_0x13f858");
#endif

    switch (ctx->pc) {
        case 0x13f890u: goto label_13f890;
        case 0x13f8a4u: goto label_13f8a4;
        case 0x13f8b4u: goto label_13f8b4;
        case 0x13f8d4u: goto label_13f8d4;
        case 0x13f8f8u: goto label_13f8f8;
        case 0x13f928u: goto label_13f928;
        default: break;
    }

    ctx->pc = 0x13f858u;

    // 0x13f858: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x13f858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x13f85c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x13f85cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x13f860: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x13f860u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x13f864: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x13f864u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f868: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x13f868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x13f86c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x13f86cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f870: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13f870u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13f874: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x13f874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x13f878: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13f878u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13f87c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x13f87cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x13f880: 0x2484f758  addiu       $a0, $a0, -0x8A8
    ctx->pc = 0x13f880u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965080));
    // 0x13f884: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x13f884u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f888: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x13F888u;
    SET_GPR_U32(ctx, 31, 0x13F890u);
    ctx->pc = 0x13F88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F888u;
    // 0x13f88c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x13F888u, 0x13F890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F890u;
label_13f890:
    // 0x13f890: 0x8f8e8c08  lw          $t6, -0x73F8($gp)
    ctx->pc = 0x13f890u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13f894: 0x8dcf0054  lw          $t7, 0x54($t6)
    ctx->pc = 0x13f894u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 84)));
    // 0x13f898: 0x19e0000d  blez        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x13F898u;
    {
        const bool branch_taken_0x13f898 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x13F89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F898u;
        // 0x13f89c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f898) {
            ctx->pc = 0x13F8D0u;
            goto label_13f8d0;
        }
    }
    ctx->pc = 0x13F8A0u;
    // 0x13f8a0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x13f8a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13f8a4:
    // 0x13f8a4: 0x8dc500a8  lw          $a1, 0xA8($t6)
    ctx->pc = 0x13f8a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 168)));
    // 0x13f8a8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x13f8a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f8ac: 0xc08057d  jal         func_2015F4
    ctx->pc = 0x13F8ACu;
    SET_GPR_U32(ctx, 31, 0x13F8B4u);
    ctx->pc = 0x13F8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F8ACu;
    // 0x13f8b0: 0xb12821  addu        $a1, $a1, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2015F4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2015F4u, 0x13F8ACu, 0x13F8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F8B4u;
label_13f8b4:
    // 0x13f8b4: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x13F8B4u;
    {
        const bool branch_taken_0x13f8b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F8B4u;
        // 0x13f8b8: 0x8f8e8c08  lw          $t6, -0x73F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f8b4) {
            ctx->pc = 0x13F8F8u;
            goto label_13f8f8;
        }
    }
    ctx->pc = 0x13F8BCu;
    // 0x13f8bc: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x13f8bcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x13f8c0: 0x8dcf0054  lw          $t7, 0x54($t6)
    ctx->pc = 0x13f8c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 84)));
    // 0x13f8c4: 0x24f782a  slt         $t7, $s2, $t7
    ctx->pc = 0x13f8c4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x13f8c8: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x13F8C8u;
    {
        const bool branch_taken_0x13f8c8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x13F8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F8C8u;
        // 0x13f8cc: 0x26310060  addiu       $s1, $s1, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f8c8) {
            ctx->pc = 0x13F8A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13f8a4;
        }
    }
    ctx->pc = 0x13F8D0u;
label_13f8d0:
    // 0x13f8d0: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x13f8d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
label_13f8d4:
    // 0x13f8d4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13f8d4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13f8d8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13f8d8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13f8dc: 0x2484a7a0  addiu       $a0, $a0, -0x5860
    ctx->pc = 0x13f8dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944672));
    // 0x13f8e0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x13f8e0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13f8e4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x13f8e4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13f8e8: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x13f8e8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13f8ec: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x13f8ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13f8f0: 0x80594ae  j           func_1652B8
    ctx->pc = 0x13F8F0u;
    ctx->pc = 0x13F8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F8F0u;
    // 0x13f8f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    sub_001652B8_0x1652b8(rdram, ctx, runtime); return;
    ctx->pc = 0x13F8F8u;
label_13f8f8:
    // 0x13f8f8: 0x8f8f8c08  lw          $t7, -0x73F8($gp)
    ctx->pc = 0x13f8f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13f8fc: 0x146880  sll         $t5, $s4, 2
    ctx->pc = 0x13f8fcu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x13f900: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13f900u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13f904: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x13f904u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f908: 0x8dee00a8  lw          $t6, 0xA8($t7)
    ctx->pc = 0x13f908u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 168)));
    // 0x13f90c: 0x2484f770  addiu       $a0, $a0, -0x890
    ctx->pc = 0x13f90cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965104));
    // 0x13f910: 0x22e7021  addu        $t6, $s1, $t6
    ctx->pc = 0x13f910u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 14)));
    // 0x13f914: 0xadd4004c  sw          $s4, 0x4C($t6)
    ctx->pc = 0x13f914u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 76), GPR_U32(ctx, 20));
    // 0x13f918: 0x8f8f8c08  lw          $t7, -0x73F8($gp)
    ctx->pc = 0x13f918u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13f91c: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x13f91cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x13f920: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x13F920u;
    SET_GPR_U32(ctx, 31, 0x13F928u);
    ctx->pc = 0x13F924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F920u;
    // 0x13f924: 0xadb200ac  sw          $s2, 0xAC($t5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 13), 172), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x13F920u, 0x13F928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F928u;
label_13f928:
    // 0x13f928: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x13F928u;
    {
        const bool branch_taken_0x13f928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F928u;
        // 0x13f92c: 0x3c040038  lui         $a0, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f928) {
            ctx->pc = 0x13F8D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13f8d4;
        }
    }
    ctx->pc = 0x13F930u;
}
