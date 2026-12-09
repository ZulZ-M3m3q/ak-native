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

// Function: sub_0017E7E4
// Address: 0x17e7e4 - 0x17eaf0
void sub_0017E7E4_0x17e7e4(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017E7E4_0x17e7e4");
#endif

    switch (ctx->pc) {
        case 0x17e80cu: goto label_17e80c;
        case 0x17e810u: goto label_17e810;
        case 0x17e834u: goto label_17e834;
        case 0x17e87cu: goto label_17e87c;
        case 0x17e88cu: goto label_17e88c;
        case 0x17e89cu: goto label_17e89c;
        case 0x17e8a8u: goto label_17e8a8;
        case 0x17e8c4u: goto label_17e8c4;
        case 0x17e8ccu: goto label_17e8cc;
        case 0x17e8e4u: goto label_17e8e4;
        case 0x17e904u: goto label_17e904;
        case 0x17e99cu: goto label_17e99c;
        case 0x17e9fcu: goto label_17e9fc;
        case 0x17ea0cu: goto label_17ea0c;
        case 0x17ea3cu: goto label_17ea3c;
        case 0x17ea64u: goto label_17ea64;
        default: break;
    }

    ctx->pc = 0x17e7e4u;

    // 0x17e7e4: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x17e7e4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x17e7e8: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x17e7e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x17e7ec: 0xffbe0028  sd          $fp, 0x28($sp)
    ctx->pc = 0x17e7ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 30));
    // 0x17e7f0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x17e7f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x17e7f4: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17e7f4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17e7f8: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17e7f8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x17e7fc: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e7fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e800: 0x8de44190  lw          $a0, 0x4190($t7)
    ctx->pc = 0x17e800u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16784)));
    // 0x17e804: 0xc082918  jal         func_20A460
    ctx->pc = 0x17E804u;
    SET_GPR_U32(ctx, 31, 0x17E80Cu);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x17E804u, 0x17E80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E80Cu;
label_17e80c:
    // 0x17e80c: 0xafc00004  sw          $zero, 0x4($fp)
    ctx->pc = 0x17e80cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 0));
label_17e810:
    // 0x17e810: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e810u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e814: 0x8def40d4  lw          $t7, 0x40D4($t7)
    ctx->pc = 0x17e814u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16596)));
    // 0x17e818: 0x15e0003c  bnez        $t7, . + 4 + (0x3C << 2)
    ctx->pc = 0x17E818u;
    {
        const bool branch_taken_0x17e818 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17e818) {
            ctx->pc = 0x17E90Cu;
            goto label_17e90c;
        }
    }
    ctx->pc = 0x17E820u;
    // 0x17e820: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e820u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e824: 0x25ef4100  addiu       $t7, $t7, 0x4100
    ctx->pc = 0x17e824u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16640));
    // 0x17e828: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x17e828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17e82c: 0xc092556  jal         func_249558
    ctx->pc = 0x17E82Cu;
    SET_GPR_U32(ctx, 31, 0x17E834u);
    ctx->pc = 0x249558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249558u, 0x17E82Cu, 0x17E834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E834u;
label_17e834:
    // 0x17e834: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x17e834u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17e838: 0x11e00024  beqz        $t7, . + 4 + (0x24 << 2)
    ctx->pc = 0x17E838u;
    {
        const bool branch_taken_0x17e838 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e838) {
            ctx->pc = 0x17E8CCu;
            goto label_17e8cc;
        }
    }
    ctx->pc = 0x17E840u;
    // 0x17e840: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x17e840u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17e844: 0x19e00011  blez        $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x17E844u;
    {
        const bool branch_taken_0x17e844 = (GPR_S64(ctx, 15) <= 0);
        if (branch_taken_0x17e844) {
            ctx->pc = 0x17E88Cu;
            goto label_17e88c;
        }
    }
    ctx->pc = 0x17E84Cu;
    // 0x17e84c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e84cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e850: 0x8dee40d0  lw          $t6, 0x40D0($t7)
    ctx->pc = 0x17e850u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16592)));
    // 0x17e854: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x17e854u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17e858: 0x1cf6821  addu        $t5, $t6, $t7
    ctx->pc = 0x17e858u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17e85c: 0x240e1000  addiu       $t6, $zero, 0x1000
    ctx->pc = 0x17e85cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x17e860: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x17e860u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17e864: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x17e864u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17e868: 0x1a0202d  daddu       $a0, $t5, $zero
    ctx->pc = 0x17e868u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17e86c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x17e86cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17e870: 0x1e0302d  daddu       $a2, $t7, $zero
    ctx->pc = 0x17e870u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17e874: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x17E874u;
    SET_GPR_U32(ctx, 31, 0x17E87Cu);
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x17E874u, 0x17E87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E87Cu;
label_17e87c:
    // 0x17e87c: 0x240f1000  addiu       $t7, $zero, 0x1000
    ctx->pc = 0x17e87cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x17e880: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x17e880u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x17e884: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x17E884u;
    {
        const bool branch_taken_0x17e884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e884) {
            ctx->pc = 0x17EA2Cu;
            goto label_17ea2c;
        }
    }
    ctx->pc = 0x17E88Cu;
label_17e88c:
    // 0x17e88c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17e88cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17e890: 0x2484b750  addiu       $a0, $a0, -0x48B0
    ctx->pc = 0x17e890u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948688));
    // 0x17e894: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17E894u;
    SET_GPR_U32(ctx, 31, 0x17E89Cu);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17E894u, 0x17E89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E89Cu;
label_17e89c:
    // 0x17e89c: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x17e89cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e8a0: 0xc0778d4  jal         func_1DE350
    ctx->pc = 0x17E8A0u;
    SET_GPR_U32(ctx, 31, 0x17E8A8u);
    ctx->pc = 0x1DE350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE350u, 0x17E8A0u, 0x17E8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E8A8u;
label_17e8a8:
    // 0x17e8a8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e8a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e8ac: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x17e8acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17e8b0: 0xadee0084  sw          $t6, 0x84($t7)
    ctx->pc = 0x17e8b0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 132), GPR_U32(ctx, 14));
    // 0x17e8b4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e8b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e8b8: 0x8de44190  lw          $a0, 0x4190($t7)
    ctx->pc = 0x17e8b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16784)));
    // 0x17e8bc: 0xc082910  jal         func_20A440
    ctx->pc = 0x17E8BCu;
    SET_GPR_U32(ctx, 31, 0x17E8C4u);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x17E8BCu, 0x17E8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E8C4u;
label_17e8c4:
    // 0x17e8c4: 0x10000082  b           . + 4 + (0x82 << 2)
    ctx->pc = 0x17E8C4u;
    {
        const bool branch_taken_0x17e8c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e8c4) {
            ctx->pc = 0x17EAD0u;
            goto label_17ead0;
        }
    }
    ctx->pc = 0x17E8CCu;
label_17e8cc:
    // 0x17e8cc: 0x8fd00000  lw          $s0, 0x0($fp)
    ctx->pc = 0x17e8ccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e8d0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e8d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e8d4: 0x25ef4100  addiu       $t7, $t7, 0x4100
    ctx->pc = 0x17e8d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16640));
    // 0x17e8d8: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x17e8d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17e8dc: 0xc0925db  jal         func_24976C
    ctx->pc = 0x17E8DCu;
    SET_GPR_U32(ctx, 31, 0x17E8E4u);
    ctx->pc = 0x24976Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24976Cu, 0x17E8DCu, 0x17E8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E8E4u;
label_17e8e4:
    // 0x17e8e4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x17e8e4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17e8e8: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x17e8e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x17e8ec: 0xae0f40d4  sw          $t7, 0x40D4($s0)
    ctx->pc = 0x17e8ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16596), GPR_U32(ctx, 15));
    // 0x17e8f0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e8f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e8f4: 0x25ef4100  addiu       $t7, $t7, 0x4100
    ctx->pc = 0x17e8f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16640));
    // 0x17e8f8: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x17e8f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17e8fc: 0xc0925e8  jal         func_2497A0
    ctx->pc = 0x17E8FCu;
    SET_GPR_U32(ctx, 31, 0x17E904u);
    ctx->pc = 0x2497A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2497A0u, 0x17E8FCu, 0x17E904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E904u;
label_17e904:
    // 0x17e904: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e904u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e908: 0xade040d8  sw          $zero, 0x40D8($t7)
    ctx->pc = 0x17e908u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16600), GPR_U32(ctx, 0));
label_17e90c:
    // 0x17e90c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e90cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e910: 0x8def40d4  lw          $t7, 0x40D4($t7)
    ctx->pc = 0x17e910u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16596)));
    // 0x17e914: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x17e914u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x17e918: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e918u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e91c: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17e91cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e920: 0x8ded40d4  lw          $t5, 0x40D4($t7)
    ctx->pc = 0x17e920u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16596)));
    // 0x17e924: 0x8dcf40d8  lw          $t7, 0x40D8($t6)
    ctx->pc = 0x17e924u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16600)));
    // 0x17e928: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x17e928u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x17e92c: 0x25ef0040  addiu       $t7, $t7, 0x40
    ctx->pc = 0x17e92cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 64));
    // 0x17e930: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x17e930u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x17e934: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x17e934u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x17e938: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17e938u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e93c: 0x8ded0008  lw          $t5, 0x8($t7)
    ctx->pc = 0x17e93cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x17e940: 0x8dcf40d8  lw          $t7, 0x40D8($t6)
    ctx->pc = 0x17e940u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16600)));
    // 0x17e944: 0x1af7823  subu        $t7, $t5, $t7
    ctx->pc = 0x17e944u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x17e948: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x17e948u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x17e94c: 0x240e1000  addiu       $t6, $zero, 0x1000
    ctx->pc = 0x17e94cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x17e950: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x17e950u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17e954: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x17e954u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17e958: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x17e958u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x17e95c: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x17e95cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x17e960: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x17E960u;
    {
        const bool branch_taken_0x17e960 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e960) {
            ctx->pc = 0x17E978u;
            goto label_17e978;
        }
    }
    ctx->pc = 0x17E968u;
    // 0x17e968: 0x240f1000  addiu       $t7, $zero, 0x1000
    ctx->pc = 0x17e968u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x17e96c: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x17e96cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17e970: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x17e970u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x17e974: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x17e974u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_17e978:
    // 0x17e978: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e978u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e97c: 0x8dee40d0  lw          $t6, 0x40D0($t7)
    ctx->pc = 0x17e97cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16592)));
    // 0x17e980: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x17e980u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17e984: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17e984u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17e988: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x17e988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17e98c: 0x8fc5000c  lw          $a1, 0xC($fp)
    ctx->pc = 0x17e98cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x17e990: 0x8fc60010  lw          $a2, 0x10($fp)
    ctx->pc = 0x17e990u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x17e994: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x17E994u;
    SET_GPR_U32(ctx, 31, 0x17E99Cu);
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x17E994u, 0x17E99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E99Cu;
label_17e99c:
    // 0x17e99c: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x17e99cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17e9a0: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x17e9a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x17e9a4: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17e9a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17e9a8: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x17e9a8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x17e9ac: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x17e9acu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e9b0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e9b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e9b4: 0x8dee40d8  lw          $t6, 0x40D8($t7)
    ctx->pc = 0x17e9b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16600)));
    // 0x17e9b8: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x17e9b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x17e9bc: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17e9bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17e9c0: 0xadaf40d8  sw          $t7, 0x40D8($t5)
    ctx->pc = 0x17e9c0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 16600), GPR_U32(ctx, 15));
    // 0x17e9c4: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x17e9c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x17e9c8: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17e9c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e9cc: 0x8ded0008  lw          $t5, 0x8($t7)
    ctx->pc = 0x17e9ccu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x17e9d0: 0x8dcf40d8  lw          $t7, 0x40D8($t6)
    ctx->pc = 0x17e9d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16600)));
    // 0x17e9d4: 0x15af0011  bne         $t5, $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x17E9D4u;
    {
        const bool branch_taken_0x17e9d4 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        if (branch_taken_0x17e9d4) {
            ctx->pc = 0x17EA1Cu;
            goto label_17ea1c;
        }
    }
    ctx->pc = 0x17E9DCu;
    // 0x17e9dc: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e9dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e9e0: 0x25ee40dc  addiu       $t6, $t7, 0x40DC
    ctx->pc = 0x17e9e0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 16604));
    // 0x17e9e4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e9e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e9e8: 0x25ef40d4  addiu       $t7, $t7, 0x40D4
    ctx->pc = 0x17e9e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16596));
    // 0x17e9ec: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x17e9ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17e9f0: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x17e9f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17e9f4: 0xc09253b  jal         func_2494EC
    ctx->pc = 0x17E9F4u;
    SET_GPR_U32(ctx, 31, 0x17E9FCu);
    ctx->pc = 0x2494ECu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2494ECu, 0x17E9F4u, 0x17E9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E9FCu;
label_17e9fc:
    // 0x17e9fc: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e9fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17ea00: 0x8de44194  lw          $a0, 0x4194($t7)
    ctx->pc = 0x17ea00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16788)));
    // 0x17ea04: 0xc082910  jal         func_20A440
    ctx->pc = 0x17EA04u;
    SET_GPR_U32(ctx, 31, 0x17EA0Cu);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x17EA04u, 0x17EA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EA0Cu;
label_17ea0c:
    // 0x17ea0c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17ea0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17ea10: 0xade040d4  sw          $zero, 0x40D4($t7)
    ctx->pc = 0x17ea10u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16596), GPR_U32(ctx, 0));
    // 0x17ea14: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17ea14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17ea18: 0xade040d8  sw          $zero, 0x40D8($t7)
    ctx->pc = 0x17ea18u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16600), GPR_U32(ctx, 0));
label_17ea1c:
    // 0x17ea1c: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x17ea1cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17ea20: 0x240f1000  addiu       $t7, $zero, 0x1000
    ctx->pc = 0x17ea20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x17ea24: 0x15cfff7a  bne         $t6, $t7, . + 4 + (-0x86 << 2)
    ctx->pc = 0x17EA24u;
    {
        const bool branch_taken_0x17ea24 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x17ea24) {
            ctx->pc = 0x17E810u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17e810;
        }
    }
    ctx->pc = 0x17EA2Cu;
label_17ea2c:
    // 0x17ea2c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17ea2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17ea30: 0x8de44190  lw          $a0, 0x4190($t7)
    ctx->pc = 0x17ea30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16784)));
    // 0x17ea34: 0xc082910  jal         func_20A440
    ctx->pc = 0x17EA34u;
    SET_GPR_U32(ctx, 31, 0x17EA3Cu);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x17EA34u, 0x17EA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EA3Cu;
label_17ea3c:
    // 0x17ea3c: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x17ea3cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17ea40: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17ea40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17ea44: 0x8dee40d0  lw          $t6, 0x40D0($t7)
    ctx->pc = 0x17ea44u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16592)));
    // 0x17ea48: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x17ea48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17ea4c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17ea4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17ea50: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x17ea50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x17ea54: 0x8da440d0  lw          $a0, 0x40D0($t5)
    ctx->pc = 0x17ea54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16592)));
    // 0x17ea58: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x17ea58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ea5c: 0xc082b46  jal         func_20AD18
    ctx->pc = 0x17EA5Cu;
    SET_GPR_U32(ctx, 31, 0x17EA64u);
    ctx->pc = 0x20AD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AD18u, 0x17EA5Cu, 0x17EA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EA64u;
label_17ea64:
    // 0x17ea64: 0x3c0e1000  lui         $t6, 0x1000
    ctx->pc = 0x17ea64u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
    // 0x17ea68: 0xafce0014  sw          $t6, 0x14($fp)
    ctx->pc = 0x17ea68u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 14));
    // 0x17ea6c: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x17ea6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x17ea70: 0x35efb420  ori         $t7, $t7, 0xB420
    ctx->pc = 0x17ea70u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)46112);
    // 0x17ea74: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x17ea74u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x17ea78: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x17ea78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17ea7c: 0x25ef000f  addiu       $t7, $t7, 0xF
    ctx->pc = 0x17ea7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15));
    // 0x17ea80: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x17ea80u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x17ea84: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x17ea84u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x17ea88: 0x5c10004  bgez        $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x17EA88u;
    {
        const bool branch_taken_0x17ea88 = (GPR_S64(ctx, 14) >= 0);
        if (branch_taken_0x17ea88) {
            ctx->pc = 0x17EA9Cu;
            goto label_17ea9c;
        }
    }
    ctx->pc = 0x17EA90u;
    // 0x17ea90: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x17ea90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x17ea94: 0x25ef000f  addiu       $t7, $t7, 0xF
    ctx->pc = 0x17ea94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15));
    // 0x17ea98: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x17ea98u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
label_17ea9c:
    // 0x17ea9c: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x17ea9cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x17eaa0: 0xe7903  sra         $t7, $t6, 4
    ctx->pc = 0x17eaa0u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 14), 4));
    // 0x17eaa4: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x17eaa4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x17eaa8: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x17eaa8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x17eaac: 0x3c0e1000  lui         $t6, 0x1000
    ctx->pc = 0x17eaacu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
    // 0x17eab0: 0x35ceb410  ori         $t6, $t6, 0xB410
    ctx->pc = 0x17eab0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)46096);
    // 0x17eab4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17eab4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17eab8: 0x8def40d0  lw          $t7, 0x40D0($t7)
    ctx->pc = 0x17eab8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16592)));
    // 0x17eabc: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x17eabcu;
    runtime->Store32(rdram, ctx, 0x1000B410u, GPR_U32(ctx, 15)); // MMIO: 0x1000b410
    // 0x17eac0: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x17eac0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x17eac4: 0x35efb400  ori         $t7, $t7, 0xB400
    ctx->pc = 0x17eac4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)46080);
    // 0x17eac8: 0x240e0101  addiu       $t6, $zero, 0x101
    ctx->pc = 0x17eac8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    // 0x17eacc: 0xadee0000  sw          $t6, 0x0($t7)
    ctx->pc = 0x17eaccu;
    runtime->Store32(rdram, ctx, 0x1000B400u, GPR_U32(ctx, 14)); // MMIO: 0x1000b400
label_17ead0:
    // 0x17ead0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17ead0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17ead4: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17ead4u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ead8: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x17ead8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17eadc: 0xdfbe0028  ld          $fp, 0x28($sp)
    ctx->pc = 0x17eadcu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x17eae0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x17eae0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17eae4: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x17eae4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x17eae8: 0x3e00008  jr          $ra
    ctx->pc = 0x17EAE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17EAE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17EAF0u;
}
