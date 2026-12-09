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

// Function: sub_001CE100
// Address: 0x1ce100 - 0x1ce244
void sub_001CE100_0x1ce100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CE100_0x1ce100");
#endif

    switch (ctx->pc) {
        case 0x1ce120u: goto label_1ce120;
        case 0x1ce134u: goto label_1ce134;
        case 0x1ce168u: goto label_1ce168;
        case 0x1ce174u: goto label_1ce174;
        case 0x1ce198u: goto label_1ce198;
        case 0x1ce1bcu: goto label_1ce1bc;
        case 0x1ce1d4u: goto label_1ce1d4;
        case 0x1ce1ecu: goto label_1ce1ec;
        case 0x1ce22cu: goto label_1ce22c;
        default: break;
    }

    ctx->pc = 0x1ce100u;

    // 0x1ce100: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ce100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ce104: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1ce104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x1ce108: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1ce108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1ce10c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1ce10cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce110: 0xaf80a3c8  sw          $zero, -0x5C38($gp)
    ctx->pc = 0x1ce110u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943688), GPR_U32(ctx, 0));
    // 0x1ce114: 0xaf80a3d0  sw          $zero, -0x5C30($gp)
    ctx->pc = 0x1ce114u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943696), GPR_U32(ctx, 0));
    // 0x1ce118: 0xaf80a3d8  sw          $zero, -0x5C28($gp)
    ctx->pc = 0x1ce118u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943704), GPR_U32(ctx, 0));
    // 0x1ce11c: 0xafc00004  sw          $zero, 0x4($fp)
    ctx->pc = 0x1ce11cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 0));
label_1ce120:
    // 0x1ce120: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1ce120u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1ce124: 0x19e00003  blez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CE124u;
    {
        const bool branch_taken_0x1ce124 = (GPR_S64(ctx, 15) <= 0);
        if (branch_taken_0x1ce124) {
            ctx->pc = 0x1CE134u;
            goto label_1ce134;
        }
    }
    ctx->pc = 0x1CE12Cu;
    // 0x1ce12c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1CE12Cu;
    {
        const bool branch_taken_0x1ce12c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce12c) {
            ctx->pc = 0x1CE168u;
            goto label_1ce168;
        }
    }
    ctx->pc = 0x1CE134u;
label_1ce134:
    // 0x1ce134: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x1ce134u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1ce138: 0x240f00c0  addiu       $t7, $zero, 0xC0
    ctx->pc = 0x1ce138u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x1ce13c: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x1ce13cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1ce140: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1ce140u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1ce144: 0x25ef3700  addiu       $t7, $t7, 0x3700
    ctx->pc = 0x1ce144u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14080));
    // 0x1ce148: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1ce148u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1ce14c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1ce14cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ce150: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1ce150u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x1ce154: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1ce154u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1ce158: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1ce158u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1ce15c: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1ce15cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x1ce160: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x1CE160u;
    {
        const bool branch_taken_0x1ce160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce160) {
            ctx->pc = 0x1CE120u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ce120;
        }
    }
    ctx->pc = 0x1CE168u;
label_1ce168:
    // 0x1ce168: 0xaf80a3e0  sw          $zero, -0x5C20($gp)
    ctx->pc = 0x1ce168u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943712), GPR_U32(ctx, 0));
    // 0x1ce16c: 0xc073c58  jal         func_1CF160
    ctx->pc = 0x1CE16Cu;
    SET_GPR_U32(ctx, 31, 0x1CE174u);
    ctx->pc = 0x1CF160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CF160u, 0x1CE16Cu, 0x1CE174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE174u;
label_1ce174:
    // 0x1ce174: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1ce174u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce178: 0xafcf0000  sw          $t7, 0x0($fp)
    ctx->pc = 0x1ce178u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 15));
    // 0x1ce17c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1ce17cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1ce180: 0x5e10005  bgez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CE180u;
    {
        const bool branch_taken_0x1ce180 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1ce180) {
            ctx->pc = 0x1CE198u;
            goto label_1ce198;
        }
    }
    ctx->pc = 0x1CE188u;
    // 0x1ce188: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1ce188u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ce18c: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1ce18cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x1ce190: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1CE190u;
    {
        const bool branch_taken_0x1ce190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce190) {
            ctx->pc = 0x1CE1A0u;
            goto label_1ce1a0;
        }
    }
    ctx->pc = 0x1CE198u;
label_1ce198:
    // 0x1ce198: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1ce198u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1ce19c: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1ce19cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_1ce1a0:
    // 0x1ce1a0: 0x8fc20008  lw          $v0, 0x8($fp)
    ctx->pc = 0x1ce1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1ce1a4: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1ce1a4u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce1a8: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1ce1a8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ce1ac: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1ce1acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ce1b0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1ce1b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ce1b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1CE1B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CE1B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CE1BCu;
label_1ce1bc:
    // 0x1ce1bc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ce1bcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ce1c0: 0xffbe0000  sd          $fp, 0x0($sp)
    ctx->pc = 0x1ce1c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 30));
    // 0x1ce1c4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1ce1c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1ce1c8: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1ce1c8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce1cc: 0xc073cc8  jal         func_1CF320
    ctx->pc = 0x1CE1CCu;
    SET_GPR_U32(ctx, 31, 0x1CE1D4u);
    ctx->pc = 0x1CF320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CF320u, 0x1CE1CCu, 0x1CE1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE1D4u;
label_1ce1d4:
    // 0x1ce1d4: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1ce1d4u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce1d8: 0xdfbe0000  ld          $fp, 0x0($sp)
    ctx->pc = 0x1ce1d8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ce1dc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1ce1dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ce1e0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1ce1e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ce1e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1CE1E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CE1E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CE1ECu;
label_1ce1ec:
    // 0x1ce1ec: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ce1ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ce1f0: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1ce1f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x1ce1f4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1ce1f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1ce1f8: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1ce1f8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce1fc: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1ce1fcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1ce200: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1ce200u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1ce204: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1ce204u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1ce208: 0xaf8fa3d0  sw          $t7, -0x5C30($gp)
    ctx->pc = 0x1ce208u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943696), GPR_U32(ctx, 15));
    // 0x1ce20c: 0x278ea3d4  addiu       $t6, $gp, -0x5C2C
    ctx->pc = 0x1ce20cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943700));
    // 0x1ce210: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1ce210u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1ce214: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1ce214u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x1ce218: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1ce218u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1ce21c: 0xf782b  sltu        $t7, $zero, $t7
    ctx->pc = 0x1ce21cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1ce220: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1ce220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce224: 0xc073d45  jal         func_1CF514
    ctx->pc = 0x1CE224u;
    SET_GPR_U32(ctx, 31, 0x1CE22Cu);
    ctx->pc = 0x1CF514u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CF514u, 0x1CE224u, 0x1CE22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE22Cu;
label_1ce22c:
    // 0x1ce22c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1ce22cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce230: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1ce230u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ce234: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1ce234u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ce238: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1ce238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ce23c: 0x3e00008  jr          $ra
    ctx->pc = 0x1CE23Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CE23Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CE244u;
}
