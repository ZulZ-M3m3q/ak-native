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

// Function: sub_001CC8EC
// Address: 0x1cc8ec - 0x1cc9b0
void sub_001CC8EC_0x1cc8ec(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CC8EC_0x1cc8ec");
#endif

    switch (ctx->pc) {
        case 0x1cc8ecu: goto label_1cc8ec;
        case 0x1cc8f0u: goto label_1cc8f0;
        case 0x1cc8f4u: goto label_1cc8f4;
        case 0x1cc8f8u: goto label_1cc8f8;
        case 0x1cc8fcu: goto label_1cc8fc;
        case 0x1cc900u: goto label_1cc900;
        case 0x1cc904u: goto label_1cc904;
        case 0x1cc908u: goto label_1cc908;
        case 0x1cc90cu: goto label_1cc90c;
        case 0x1cc910u: goto label_1cc910;
        case 0x1cc914u: goto label_1cc914;
        case 0x1cc918u: goto label_1cc918;
        case 0x1cc91cu: goto label_1cc91c;
        case 0x1cc920u: goto label_1cc920;
        case 0x1cc924u: goto label_1cc924;
        case 0x1cc928u: goto label_1cc928;
        case 0x1cc92cu: goto label_1cc92c;
        case 0x1cc930u: goto label_1cc930;
        case 0x1cc934u: goto label_1cc934;
        case 0x1cc938u: goto label_1cc938;
        case 0x1cc93cu: goto label_1cc93c;
        case 0x1cc940u: goto label_1cc940;
        case 0x1cc944u: goto label_1cc944;
        case 0x1cc948u: goto label_1cc948;
        case 0x1cc94cu: goto label_1cc94c;
        case 0x1cc950u: goto label_1cc950;
        case 0x1cc954u: goto label_1cc954;
        case 0x1cc958u: goto label_1cc958;
        case 0x1cc95cu: goto label_1cc95c;
        case 0x1cc960u: goto label_1cc960;
        case 0x1cc964u: goto label_1cc964;
        case 0x1cc968u: goto label_1cc968;
        case 0x1cc96cu: goto label_1cc96c;
        case 0x1cc970u: goto label_1cc970;
        case 0x1cc974u: goto label_1cc974;
        case 0x1cc978u: goto label_1cc978;
        case 0x1cc97cu: goto label_1cc97c;
        case 0x1cc980u: goto label_1cc980;
        case 0x1cc984u: goto label_1cc984;
        case 0x1cc988u: goto label_1cc988;
        case 0x1cc98cu: goto label_1cc98c;
        case 0x1cc990u: goto label_1cc990;
        case 0x1cc994u: goto label_1cc994;
        case 0x1cc998u: goto label_1cc998;
        case 0x1cc99cu: goto label_1cc99c;
        case 0x1cc9a0u: goto label_1cc9a0;
        case 0x1cc9a4u: goto label_1cc9a4;
        case 0x1cc9a8u: goto label_1cc9a8;
        case 0x1cc9acu: goto label_1cc9ac;
        default: break;
    }

    ctx->pc = 0x1cc8ecu;

label_1cc8ec:
    // 0x1cc8ec: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cc8ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1cc8f0:
    // 0x1cc8f0: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1cc8f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
label_1cc8f4:
    // 0x1cc8f4: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1cc8f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_1cc8f8:
    // 0x1cc8f8: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cc8f8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1cc8fc:
    // 0x1cc8fc: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cc8fcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1cc900:
    // 0x1cc900: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cc900u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1cc904:
    // 0x1cc904: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1cc904u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_1cc908:
    // 0x1cc908: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cc908u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc90c:
    // 0x1cc90c: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cc90cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc910:
    // 0x1cc910: 0x8de40014  lw          $a0, 0x14($t7)
    ctx->pc = 0x1cc910u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_1cc914:
    // 0x1cc914: 0x8dc50018  lw          $a1, 0x18($t6)
    ctx->pc = 0x1cc914u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
label_1cc918:
    // 0x1cc918: 0xc07166e  jal         func_1C59B8
label_1cc91c:
    if (ctx->pc == 0x1CC91Cu) {
        ctx->pc = 0x1CC920u;
        goto label_1cc920;
    }
    ctx->pc = 0x1CC918u;
    SET_GPR_U32(ctx, 31, 0x1CC920u);
    ctx->pc = 0x1C59B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C59B8u, 0x1CC918u, 0x1CC920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC920u;
label_1cc920:
    // 0x1cc920: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cc920u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cc924:
    // 0x1cc924: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1cc924u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_1cc928:
    // 0x1cc928: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cc928u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc92c:
    // 0x1cc92c: 0x8def001c  lw          $t7, 0x1C($t7)
    ctx->pc = 0x1cc92cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_1cc930:
    // 0x1cc930: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
label_1cc934:
    if (ctx->pc == 0x1CC934u) {
        ctx->pc = 0x1CC938u;
        goto label_1cc938;
    }
    ctx->pc = 0x1CC930u;
    {
        const bool branch_taken_0x1cc930 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc930) {
            ctx->pc = 0x1CC990u;
            goto label_1cc990;
        }
    }
    ctx->pc = 0x1CC938u;
label_1cc938:
    // 0x1cc938: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cc938u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc93c:
    // 0x1cc93c: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cc93cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc940:
    // 0x1cc940: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x1cc940u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc944:
    // 0x1cc944: 0x8def001c  lw          $t7, 0x1C($t7)
    ctx->pc = 0x1cc944u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_1cc948:
    // 0x1cc948: 0x8dc40000  lw          $a0, 0x0($t6)
    ctx->pc = 0x1cc948u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_1cc94c:
    // 0x1cc94c: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1cc94cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1cc950:
    // 0x1cc950: 0x8da60020  lw          $a2, 0x20($t5)
    ctx->pc = 0x1cc950u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 32)));
label_1cc954:
    // 0x1cc954: 0x1e0f809  jalr        $t7
label_1cc958:
    if (ctx->pc == 0x1CC958u) {
        ctx->pc = 0x1CC95Cu;
        goto label_1cc95c;
    }
    ctx->pc = 0x1CC954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1CC95Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC954u, 0x1CC95Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CC95Cu;
label_1cc95c:
    // 0x1cc95c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cc95cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cc960:
    // 0x1cc960: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1cc960u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1cc964:
    // 0x1cc964: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cc964u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1cc968:
    // 0x1cc968: 0x5e10009  bgez        $t7, . + 4 + (0x9 << 2)
label_1cc96c:
    if (ctx->pc == 0x1CC96Cu) {
        ctx->pc = 0x1CC970u;
        goto label_1cc970;
    }
    ctx->pc = 0x1CC968u;
    {
        const bool branch_taken_0x1cc968 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1cc968) {
            ctx->pc = 0x1CC990u;
            goto label_1cc990;
        }
    }
    ctx->pc = 0x1CC970u;
label_1cc970:
    // 0x1cc970: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x1cc970u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1cc974:
    // 0x1cc974: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1cc974u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1cc978:
    // 0x1cc978: 0x15cf0005  bne         $t6, $t7, . + 4 + (0x5 << 2)
label_1cc97c:
    if (ctx->pc == 0x1CC97Cu) {
        ctx->pc = 0x1CC980u;
        goto label_1cc980;
    }
    ctx->pc = 0x1CC978u;
    {
        const bool branch_taken_0x1cc978 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1cc978) {
            ctx->pc = 0x1CC990u;
            goto label_1cc990;
        }
    }
    ctx->pc = 0x1CC980u;
label_1cc980:
    // 0x1cc980: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1cc980u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1cc984:
    // 0x1cc984: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cc984u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1cc988:
    // 0x1cc988: 0x10000002  b           . + 4 + (0x2 << 2)
label_1cc98c:
    if (ctx->pc == 0x1CC98Cu) {
        ctx->pc = 0x1CC990u;
        goto label_1cc990;
    }
    ctx->pc = 0x1CC988u;
    {
        const bool branch_taken_0x1cc988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc988) {
            ctx->pc = 0x1CC994u;
            goto label_1cc994;
        }
    }
    ctx->pc = 0x1CC990u;
label_1cc990:
    // 0x1cc990: 0xafc00010  sw          $zero, 0x10($fp)
    ctx->pc = 0x1cc990u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 0));
label_1cc994:
    // 0x1cc994: 0x8fc20010  lw          $v0, 0x10($fp)
    ctx->pc = 0x1cc994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1cc998:
    // 0x1cc998: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cc998u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1cc99c:
    // 0x1cc99c: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1cc99cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1cc9a0:
    // 0x1cc9a0: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1cc9a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1cc9a4:
    // 0x1cc9a4: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cc9a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1cc9a8:
    // 0x1cc9a8: 0x3e00008  jr          $ra
label_1cc9ac:
    if (ctx->pc == 0x1CC9ACu) {
        ctx->pc = 0x1CC9B0u;
        goto label_fallthrough_0x1cc9a8;
    }
    ctx->pc = 0x1CC9A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC9A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1cc9a8:
    ctx->pc = 0x1CC9B0u;
}
