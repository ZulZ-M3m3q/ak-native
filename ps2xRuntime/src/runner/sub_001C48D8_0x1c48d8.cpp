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

// Function: sub_001C48D8
// Address: 0x1c48d8 - 0x1c4a00
void sub_001C48D8_0x1c48d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C48D8_0x1c48d8");
#endif

    switch (ctx->pc) {
        case 0x1c4934u: goto label_1c4934;
        case 0x1c495cu: goto label_1c495c;
        case 0x1c496cu: goto label_1c496c;
        case 0x1c497cu: goto label_1c497c;
        case 0x1c498cu: goto label_1c498c;
        case 0x1c499cu: goto label_1c499c;
        case 0x1c49acu: goto label_1c49ac;
        case 0x1c49bcu: goto label_1c49bc;
        case 0x1c49ccu: goto label_1c49cc;
        case 0x1c49dcu: goto label_1c49dc;
        default: break;
    }

    ctx->pc = 0x1c48d8u;

    // 0x1c48d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c48d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1c48dc: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1c48dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x1c48e0: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1c48e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1c48e4: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c48e4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c48e8: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c48e8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1c48ec: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c48ecu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1c48f0: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1c48f0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1c48f4: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x1c48f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c48f8: 0xafce0010  sw          $t6, 0x10($fp)
    ctx->pc = 0x1c48f8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 14));
    // 0x1c48fc: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1c48fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c4900: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x1c4900u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c4904: 0x11cf001d  beq         $t6, $t7, . + 4 + (0x1D << 2)
    ctx->pc = 0x1C4904u;
    {
        const bool branch_taken_0x1c4904 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1c4904) {
            ctx->pc = 0x1C497Cu;
            goto label_1c497c;
        }
    }
    ctx->pc = 0x1C490Cu;
    // 0x1c490c: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x1c490cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c4910: 0x2dcf0003  sltiu       $t7, $t6, 0x3
    ctx->pc = 0x1c4910u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1c4914: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C4914u;
    {
        const bool branch_taken_0x1c4914 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4914) {
            ctx->pc = 0x1C4934u;
            goto label_1c4934;
        }
    }
    ctx->pc = 0x1C491Cu;
    // 0x1c491c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1c491cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c4920: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x1c4920u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c4924: 0x11cf000d  beq         $t6, $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x1C4924u;
    {
        const bool branch_taken_0x1c4924 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1c4924) {
            ctx->pc = 0x1C495Cu;
            goto label_1c495c;
        }
    }
    ctx->pc = 0x1C492Cu;
    // 0x1c492c: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x1C492Cu;
    {
        const bool branch_taken_0x1c492c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c492c) {
            ctx->pc = 0x1C49DCu;
            goto label_1c49dc;
        }
    }
    ctx->pc = 0x1C4934u;
label_1c4934:
    // 0x1c4934: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x1c4934u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c4938: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x1c4938u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c493c: 0x11cf0017  beq         $t6, $t7, . + 4 + (0x17 << 2)
    ctx->pc = 0x1C493Cu;
    {
        const bool branch_taken_0x1c493c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1c493c) {
            ctx->pc = 0x1C499Cu;
            goto label_1c499c;
        }
    }
    ctx->pc = 0x1C4944u;
    // 0x1c4944: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x1c4944u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c4948: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x1c4948u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c494c: 0x11cf001b  beq         $t6, $t7, . + 4 + (0x1B << 2)
    ctx->pc = 0x1C494Cu;
    {
        const bool branch_taken_0x1c494c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1c494c) {
            ctx->pc = 0x1C49BCu;
            goto label_1c49bc;
        }
    }
    ctx->pc = 0x1C4954u;
    // 0x1c4954: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1C4954u;
    {
        const bool branch_taken_0x1c4954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4954) {
            ctx->pc = 0x1C49DCu;
            goto label_1c49dc;
        }
    }
    ctx->pc = 0x1C495Cu;
label_1c495c:
    // 0x1c495c: 0x8fc40004  lw          $a0, 0x4($fp)
    ctx->pc = 0x1c495cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c4960: 0x8fc50008  lw          $a1, 0x8($fp)
    ctx->pc = 0x1c4960u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c4964: 0xc071280  jal         func_1C4A00
    ctx->pc = 0x1C4964u;
    SET_GPR_U32(ctx, 31, 0x1C496Cu);
    ctx->pc = 0x1C4A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4A00u, 0x1C4964u, 0x1C496Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C496Cu;
label_1c496c:
    // 0x1c496c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c496cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4970: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c4970u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1c4974: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1C4974u;
    {
        const bool branch_taken_0x1c4974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4974) {
            ctx->pc = 0x1C49E4u;
            goto label_1c49e4;
        }
    }
    ctx->pc = 0x1C497Cu;
label_1c497c:
    // 0x1c497c: 0x8fc40004  lw          $a0, 0x4($fp)
    ctx->pc = 0x1c497cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c4980: 0x8fc50008  lw          $a1, 0x8($fp)
    ctx->pc = 0x1c4980u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c4984: 0xc0712a3  jal         func_1C4A8C
    ctx->pc = 0x1C4984u;
    SET_GPR_U32(ctx, 31, 0x1C498Cu);
    ctx->pc = 0x1C4A8Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4A8Cu, 0x1C4984u, 0x1C498Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C498Cu;
label_1c498c:
    // 0x1c498c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c498cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4990: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c4990u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1c4994: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1C4994u;
    {
        const bool branch_taken_0x1c4994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4994) {
            ctx->pc = 0x1C49E4u;
            goto label_1c49e4;
        }
    }
    ctx->pc = 0x1C499Cu;
label_1c499c:
    // 0x1c499c: 0x8fc40004  lw          $a0, 0x4($fp)
    ctx->pc = 0x1c499cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c49a0: 0x8fc50008  lw          $a1, 0x8($fp)
    ctx->pc = 0x1c49a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c49a4: 0xc0712bc  jal         func_1C4AF0
    ctx->pc = 0x1C49A4u;
    SET_GPR_U32(ctx, 31, 0x1C49ACu);
    ctx->pc = 0x1C4AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4AF0u, 0x1C49A4u, 0x1C49ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C49ACu;
label_1c49ac:
    // 0x1c49ac: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c49acu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c49b0: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c49b0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1c49b4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1C49B4u;
    {
        const bool branch_taken_0x1c49b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c49b4) {
            ctx->pc = 0x1C49E4u;
            goto label_1c49e4;
        }
    }
    ctx->pc = 0x1C49BCu;
label_1c49bc:
    // 0x1c49bc: 0x8fc40004  lw          $a0, 0x4($fp)
    ctx->pc = 0x1c49bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c49c0: 0x8fc50008  lw          $a1, 0x8($fp)
    ctx->pc = 0x1c49c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c49c4: 0xc0712dd  jal         func_1C4B74
    ctx->pc = 0x1C49C4u;
    SET_GPR_U32(ctx, 31, 0x1C49CCu);
    ctx->pc = 0x1C4B74u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4B74u, 0x1C49C4u, 0x1C49CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C49CCu;
label_1c49cc:
    // 0x1c49cc: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c49ccu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c49d0: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c49d0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1c49d4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1C49D4u;
    {
        const bool branch_taken_0x1c49d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c49d4) {
            ctx->pc = 0x1C49E4u;
            goto label_1c49e4;
        }
    }
    ctx->pc = 0x1C49DCu;
label_1c49dc:
    // 0x1c49dc: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c49dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c49e0: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c49e0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1c49e4:
    // 0x1c49e4: 0x8fc2000c  lw          $v0, 0xC($fp)
    ctx->pc = 0x1c49e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c49e8: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c49e8u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c49ec: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1c49ecu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c49f0: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1c49f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c49f4: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1c49f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1c49f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1C49F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C49F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C4A00u;
}
