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

// Function: sub_001CE380
// Address: 0x1ce380 - 0x1ce424
void sub_001CE380_0x1ce380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CE380_0x1ce380");
#endif

    switch (ctx->pc) {
        case 0x1ce380u: goto label_1ce380;
        case 0x1ce384u: goto label_1ce384;
        case 0x1ce388u: goto label_1ce388;
        case 0x1ce38cu: goto label_1ce38c;
        case 0x1ce390u: goto label_1ce390;
        case 0x1ce394u: goto label_1ce394;
        case 0x1ce398u: goto label_1ce398;
        case 0x1ce39cu: goto label_1ce39c;
        case 0x1ce3a0u: goto label_1ce3a0;
        case 0x1ce3a4u: goto label_1ce3a4;
        case 0x1ce3a8u: goto label_1ce3a8;
        case 0x1ce3acu: goto label_1ce3ac;
        case 0x1ce3b0u: goto label_1ce3b0;
        case 0x1ce3b4u: goto label_1ce3b4;
        case 0x1ce3b8u: goto label_1ce3b8;
        case 0x1ce3bcu: goto label_1ce3bc;
        case 0x1ce3c0u: goto label_1ce3c0;
        case 0x1ce3c4u: goto label_1ce3c4;
        case 0x1ce3c8u: goto label_1ce3c8;
        case 0x1ce3ccu: goto label_1ce3cc;
        case 0x1ce3d0u: goto label_1ce3d0;
        case 0x1ce3d4u: goto label_1ce3d4;
        case 0x1ce3d8u: goto label_1ce3d8;
        case 0x1ce3dcu: goto label_1ce3dc;
        case 0x1ce3e0u: goto label_1ce3e0;
        case 0x1ce3e4u: goto label_1ce3e4;
        case 0x1ce3e8u: goto label_1ce3e8;
        case 0x1ce3ecu: goto label_1ce3ec;
        case 0x1ce3f0u: goto label_1ce3f0;
        case 0x1ce3f4u: goto label_1ce3f4;
        case 0x1ce3f8u: goto label_1ce3f8;
        case 0x1ce3fcu: goto label_1ce3fc;
        case 0x1ce400u: goto label_1ce400;
        case 0x1ce404u: goto label_1ce404;
        case 0x1ce408u: goto label_1ce408;
        case 0x1ce40cu: goto label_1ce40c;
        case 0x1ce410u: goto label_1ce410;
        case 0x1ce414u: goto label_1ce414;
        case 0x1ce418u: goto label_1ce418;
        case 0x1ce41cu: goto label_1ce41c;
        case 0x1ce420u: goto label_1ce420;
        default: break;
    }

    ctx->pc = 0x1ce380u;

label_1ce380:
    // 0x1ce380: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1ce380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1ce384:
    // 0x1ce384: 0xffbe0030  sd          $fp, 0x30($sp)
    ctx->pc = 0x1ce384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 30));
label_1ce388:
    // 0x1ce388: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1ce388u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
label_1ce38c:
    // 0x1ce38c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1ce38cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1ce390:
    // 0x1ce390: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1ce390u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1ce394:
    // 0x1ce394: 0x8f8fa3c8  lw          $t7, -0x5C38($gp)
    ctx->pc = 0x1ce394u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943688)));
label_1ce398:
    // 0x1ce398: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
label_1ce39c:
    if (ctx->pc == 0x1CE39Cu) {
        ctx->pc = 0x1CE3A0u;
        goto label_1ce3a0;
    }
    ctx->pc = 0x1CE398u;
    {
        const bool branch_taken_0x1ce398 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ce398) {
            ctx->pc = 0x1CE3B0u;
            goto label_1ce3b0;
        }
    }
    ctx->pc = 0x1CE3A0u;
label_1ce3a0:
    // 0x1ce3a0: 0x240ffff9  addiu       $t7, $zero, -0x7
    ctx->pc = 0x1ce3a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
label_1ce3a4:
    // 0x1ce3a4: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1ce3a4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
label_1ce3a8:
    // 0x1ce3a8: 0x10000017  b           . + 4 + (0x17 << 2)
label_1ce3ac:
    if (ctx->pc == 0x1CE3ACu) {
        ctx->pc = 0x1CE3B0u;
        goto label_1ce3b0;
    }
    ctx->pc = 0x1CE3A8u;
    {
        const bool branch_taken_0x1ce3a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce3a8) {
            ctx->pc = 0x1CE408u;
            goto label_1ce408;
        }
    }
    ctx->pc = 0x1CE3B0u;
label_1ce3b0:
    // 0x1ce3b0: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x1ce3b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
label_1ce3b4:
    // 0x1ce3b4: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1ce3b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1ce3b8:
    // 0x1ce3b8: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1ce3b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1ce3bc:
    // 0x1ce3bc: 0xc073b09  jal         func_1CEC24
label_1ce3c0:
    if (ctx->pc == 0x1CE3C0u) {
        ctx->pc = 0x1CE3C4u;
        goto label_1ce3c4;
    }
    ctx->pc = 0x1CE3BCu;
    SET_GPR_U32(ctx, 31, 0x1CE3C4u);
    ctx->pc = 0x1CEC24u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEC24u, 0x1CE3BCu, 0x1CE3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE3C4u;
label_1ce3c4:
    // 0x1ce3c4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1ce3c4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ce3c8:
    // 0x1ce3c8: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1ce3c8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
label_1ce3cc:
    // 0x1ce3cc: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1ce3ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
label_1ce3d0:
    // 0x1ce3d0: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
label_1ce3d4:
    if (ctx->pc == 0x1CE3D4u) {
        ctx->pc = 0x1CE3D8u;
        goto label_1ce3d8;
    }
    ctx->pc = 0x1CE3D0u;
    {
        const bool branch_taken_0x1ce3d0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ce3d0) {
            ctx->pc = 0x1CE3E8u;
            goto label_1ce3e8;
        }
    }
    ctx->pc = 0x1CE3D8u;
label_1ce3d8:
    // 0x1ce3d8: 0x240ffff8  addiu       $t7, $zero, -0x8
    ctx->pc = 0x1ce3d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
label_1ce3dc:
    // 0x1ce3dc: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1ce3dcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
label_1ce3e0:
    // 0x1ce3e0: 0x10000009  b           . + 4 + (0x9 << 2)
label_1ce3e4:
    if (ctx->pc == 0x1CE3E4u) {
        ctx->pc = 0x1CE3E8u;
        goto label_1ce3e8;
    }
    ctx->pc = 0x1CE3E0u;
    {
        const bool branch_taken_0x1ce3e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce3e0) {
            ctx->pc = 0x1CE408u;
            goto label_1ce408;
        }
    }
    ctx->pc = 0x1CE3E8u;
label_1ce3e8:
    // 0x1ce3e8: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1ce3e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
label_1ce3ec:
    // 0x1ce3ec: 0x27ce0010  addiu       $t6, $fp, 0x10
    ctx->pc = 0x1ce3ecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
label_1ce3f0:
    // 0x1ce3f0: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1ce3f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1ce3f4:
    // 0x1ce3f4: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x1ce3f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_1ce3f8:
    // 0x1ce3f8: 0x1e0f809  jalr        $t7
label_1ce3fc:
    if (ctx->pc == 0x1CE3FCu) {
        ctx->pc = 0x1CE400u;
        goto label_1ce400;
    }
    ctx->pc = 0x1CE3F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1CE400u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CE3F8u, 0x1CE400u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CE400u;
label_1ce400:
    // 0x1ce400: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1ce400u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ce404:
    // 0x1ce404: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1ce404u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
label_1ce408:
    // 0x1ce408: 0x8fc20024  lw          $v0, 0x24($fp)
    ctx->pc = 0x1ce408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
label_1ce40c:
    // 0x1ce40c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1ce40cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1ce410:
    // 0x1ce410: 0xdfbe0030  ld          $fp, 0x30($sp)
    ctx->pc = 0x1ce410u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1ce414:
    // 0x1ce414: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1ce414u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_1ce418:
    // 0x1ce418: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1ce418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_1ce41c:
    // 0x1ce41c: 0x3e00008  jr          $ra
label_1ce420:
    if (ctx->pc == 0x1CE420u) {
        ctx->pc = 0x1CE424u;
        goto label_fallthrough_0x1ce41c;
    }
    ctx->pc = 0x1CE41Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CE41Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1ce41c:
    ctx->pc = 0x1CE424u;
}
