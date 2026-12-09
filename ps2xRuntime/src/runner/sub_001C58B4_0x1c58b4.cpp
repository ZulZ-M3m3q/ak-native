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

// Function: sub_001C58B4
// Address: 0x1c58b4 - 0x1c59b8
void sub_001C58B4_0x1c58b4(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C58B4_0x1c58b4");
#endif

    switch (ctx->pc) {
        case 0x1c58b4u: goto label_1c58b4;
        case 0x1c58b8u: goto label_1c58b8;
        case 0x1c58bcu: goto label_1c58bc;
        case 0x1c58c0u: goto label_1c58c0;
        case 0x1c58c4u: goto label_1c58c4;
        case 0x1c58c8u: goto label_1c58c8;
        case 0x1c58ccu: goto label_1c58cc;
        case 0x1c58d0u: goto label_1c58d0;
        case 0x1c58d4u: goto label_1c58d4;
        case 0x1c58d8u: goto label_1c58d8;
        case 0x1c58dcu: goto label_1c58dc;
        case 0x1c58e0u: goto label_1c58e0;
        case 0x1c58e4u: goto label_1c58e4;
        case 0x1c58e8u: goto label_1c58e8;
        case 0x1c58ecu: goto label_1c58ec;
        case 0x1c58f0u: goto label_1c58f0;
        case 0x1c58f4u: goto label_1c58f4;
        case 0x1c58f8u: goto label_1c58f8;
        case 0x1c58fcu: goto label_1c58fc;
        case 0x1c5900u: goto label_1c5900;
        case 0x1c5904u: goto label_1c5904;
        case 0x1c5908u: goto label_1c5908;
        case 0x1c590cu: goto label_1c590c;
        case 0x1c5910u: goto label_1c5910;
        case 0x1c5914u: goto label_1c5914;
        case 0x1c5918u: goto label_1c5918;
        case 0x1c591cu: goto label_1c591c;
        case 0x1c5920u: goto label_1c5920;
        case 0x1c5924u: goto label_1c5924;
        case 0x1c5928u: goto label_1c5928;
        case 0x1c592cu: goto label_1c592c;
        case 0x1c5930u: goto label_1c5930;
        case 0x1c5934u: goto label_1c5934;
        case 0x1c5938u: goto label_1c5938;
        case 0x1c593cu: goto label_1c593c;
        case 0x1c5940u: goto label_1c5940;
        case 0x1c5944u: goto label_1c5944;
        case 0x1c5948u: goto label_1c5948;
        case 0x1c594cu: goto label_1c594c;
        case 0x1c5950u: goto label_1c5950;
        case 0x1c5954u: goto label_1c5954;
        case 0x1c5958u: goto label_1c5958;
        case 0x1c595cu: goto label_1c595c;
        case 0x1c5960u: goto label_1c5960;
        case 0x1c5964u: goto label_1c5964;
        case 0x1c5968u: goto label_1c5968;
        case 0x1c596cu: goto label_1c596c;
        case 0x1c5970u: goto label_1c5970;
        case 0x1c5974u: goto label_1c5974;
        case 0x1c5978u: goto label_1c5978;
        case 0x1c597cu: goto label_1c597c;
        case 0x1c5980u: goto label_1c5980;
        case 0x1c5984u: goto label_1c5984;
        case 0x1c5988u: goto label_1c5988;
        case 0x1c598cu: goto label_1c598c;
        case 0x1c5990u: goto label_1c5990;
        case 0x1c5994u: goto label_1c5994;
        case 0x1c5998u: goto label_1c5998;
        case 0x1c599cu: goto label_1c599c;
        case 0x1c59a0u: goto label_1c59a0;
        case 0x1c59a4u: goto label_1c59a4;
        case 0x1c59a8u: goto label_1c59a8;
        case 0x1c59acu: goto label_1c59ac;
        case 0x1c59b0u: goto label_1c59b0;
        case 0x1c59b4u: goto label_1c59b4;
        default: break;
    }

    ctx->pc = 0x1c58b4u;

label_1c58b4:
    // 0x1c58b4: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1c58b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_1c58b8:
    // 0x1c58b8: 0xffbe0040  sd          $fp, 0x40($sp)
    ctx->pc = 0x1c58b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 30));
label_1c58bc:
    // 0x1c58bc: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x1c58bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_1c58c0:
    // 0x1c58c0: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c58c0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1c58c4:
    // 0x1c58c4: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c58c4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1c58c8:
    // 0x1c58c8: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x1c58c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
label_1c58cc:
    // 0x1c58cc: 0x27ce0008  addiu       $t6, $fp, 0x8
    ctx->pc = 0x1c58ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
label_1c58d0:
    // 0x1c58d0: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1c58d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c58d4:
    // 0x1c58d4: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1c58d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1c58d8:
    // 0x1c58d8: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1c58d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_1c58dc:
    // 0x1c58dc: 0x1c0382d  daddu       $a3, $t6, $zero
    ctx->pc = 0x1c58dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_1c58e0:
    // 0x1c58e0: 0xc071736  jal         func_1C5CD8
label_1c58e4:
    if (ctx->pc == 0x1C58E4u) {
        ctx->pc = 0x1C58E8u;
        goto label_1c58e8;
    }
    ctx->pc = 0x1C58E0u;
    SET_GPR_U32(ctx, 31, 0x1C58E8u);
    ctx->pc = 0x1C5CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5CD8u, 0x1C58E0u, 0x1C58E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C58E8u;
label_1c58e8:
    // 0x1c58e8: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c58e8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c58ec:
    // 0x1c58ec: 0xafcf0030  sw          $t7, 0x30($fp)
    ctx->pc = 0x1c58ecu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 15));
label_1c58f0:
    // 0x1c58f0: 0x8fcf0030  lw          $t7, 0x30($fp)
    ctx->pc = 0x1c58f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
label_1c58f4:
    // 0x1c58f4: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_1c58f8:
    if (ctx->pc == 0x1C58F8u) {
        ctx->pc = 0x1C58FCu;
        goto label_1c58fc;
    }
    ctx->pc = 0x1C58F4u;
    {
        const bool branch_taken_0x1c58f4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c58f4) {
            ctx->pc = 0x1C5918u;
            goto label_1c5918;
        }
    }
    ctx->pc = 0x1C58FCu;
label_1c58fc:
    // 0x1c58fc: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c58fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
label_1c5900:
    // 0x1c5900: 0xafcf0038  sw          $t7, 0x38($fp)
    ctx->pc = 0x1c5900u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 56), GPR_U32(ctx, 15));
label_1c5904:
    // 0x1c5904: 0x8fcf0038  lw          $t7, 0x38($fp)
    ctx->pc = 0x1c5904u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
label_1c5908:
    // 0x1c5908: 0x35effffe  ori         $t7, $t7, 0xFFFE
    ctx->pc = 0x1c5908u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65534);
label_1c590c:
    // 0x1c590c: 0xafcf0038  sw          $t7, 0x38($fp)
    ctx->pc = 0x1c590cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 56), GPR_U32(ctx, 15));
label_1c5910:
    // 0x1c5910: 0x10000022  b           . + 4 + (0x22 << 2)
label_1c5914:
    if (ctx->pc == 0x1C5914u) {
        ctx->pc = 0x1C5918u;
        goto label_1c5918;
    }
    ctx->pc = 0x1C5910u;
    {
        const bool branch_taken_0x1c5910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5910) {
            ctx->pc = 0x1C599Cu;
            goto label_1c599c;
        }
    }
    ctx->pc = 0x1C5918u;
label_1c5918:
    // 0x1c5918: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x1c5918u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
label_1c591c:
    // 0x1c591c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1c591cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1c5920:
    // 0x1c5920: 0xc0726ba  jal         func_1C9AE8
label_1c5924:
    if (ctx->pc == 0x1C5924u) {
        ctx->pc = 0x1C5928u;
        goto label_1c5928;
    }
    ctx->pc = 0x1C5920u;
    SET_GPR_U32(ctx, 31, 0x1C5928u);
    ctx->pc = 0x1C9AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9AE8u, 0x1C5920u, 0x1C5928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5928u;
label_1c5928:
    // 0x1c5928: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c5928u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c592c:
    // 0x1c592c: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x1c592cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
label_1c5930:
    // 0x1c5930: 0x8fcf0034  lw          $t7, 0x34($fp)
    ctx->pc = 0x1c5930u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
label_1c5934:
    // 0x1c5934: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_1c5938:
    if (ctx->pc == 0x1C5938u) {
        ctx->pc = 0x1C593Cu;
        goto label_1c593c;
    }
    ctx->pc = 0x1C5934u;
    {
        const bool branch_taken_0x1c5934 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c5934) {
            ctx->pc = 0x1C5958u;
            goto label_1c5958;
        }
    }
    ctx->pc = 0x1C593Cu;
label_1c593c:
    // 0x1c593c: 0xafc0000c  sw          $zero, 0xC($fp)
    ctx->pc = 0x1c593cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 0));
label_1c5940:
    // 0x1c5940: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1c5940u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1c5944:
    // 0x1c5944: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1c5944u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_1c5948:
    // 0x1c5948: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c5948u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c594c:
    // 0x1c594c: 0xafcf0030  sw          $t7, 0x30($fp)
    ctx->pc = 0x1c594cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 15));
label_1c5950:
    // 0x1c5950: 0x10000003  b           . + 4 + (0x3 << 2)
label_1c5954:
    if (ctx->pc == 0x1C5954u) {
        ctx->pc = 0x1C5958u;
        goto label_1c5958;
    }
    ctx->pc = 0x1C5950u;
    {
        const bool branch_taken_0x1c5950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5950) {
            ctx->pc = 0x1C5960u;
            goto label_1c5960;
        }
    }
    ctx->pc = 0x1C5958u;
label_1c5958:
    // 0x1c5958: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1c5958u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c595c:
    // 0x1c595c: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c595cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1c5960:
    // 0x1c5960: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c5960u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1c5964:
    // 0x1c5964: 0xf7180  sll         $t6, $t7, 6
    ctx->pc = 0x1c5964u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 6));
label_1c5968:
    // 0x1c5968: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1c5968u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_1c596c:
    // 0x1c596c: 0x25ef0a00  addiu       $t7, $t7, 0xA00
    ctx->pc = 0x1c596cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2560));
label_1c5970:
    // 0x1c5970: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1c5970u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_1c5974:
    // 0x1c5974: 0x8def000c  lw          $t7, 0xC($t7)
    ctx->pc = 0x1c5974u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_1c5978:
    // 0x1c5978: 0x8fc40034  lw          $a0, 0x34($fp)
    ctx->pc = 0x1c5978u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
label_1c597c:
    // 0x1c597c: 0x8fc50008  lw          $a1, 0x8($fp)
    ctx->pc = 0x1c597cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1c5980:
    // 0x1c5980: 0x8fc60030  lw          $a2, 0x30($fp)
    ctx->pc = 0x1c5980u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
label_1c5984:
    // 0x1c5984: 0x1e0f809  jalr        $t7
label_1c5988:
    if (ctx->pc == 0x1C5988u) {
        ctx->pc = 0x1C598Cu;
        goto label_1c598c;
    }
    ctx->pc = 0x1C5984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1C598Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C5984u, 0x1C598Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C598Cu;
label_1c598c:
    // 0x1c598c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c598cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c5990:
    // 0x1c5990: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1c5990u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_1c5994:
    // 0x1c5994: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c5994u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1c5998:
    // 0x1c5998: 0xafcf0038  sw          $t7, 0x38($fp)
    ctx->pc = 0x1c5998u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 56), GPR_U32(ctx, 15));
label_1c599c:
    // 0x1c599c: 0x8fc20038  lw          $v0, 0x38($fp)
    ctx->pc = 0x1c599cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
label_1c59a0:
    // 0x1c59a0: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c59a0u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1c59a4:
    // 0x1c59a4: 0xdfbe0040  ld          $fp, 0x40($sp)
    ctx->pc = 0x1c59a4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1c59a8:
    // 0x1c59a8: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x1c59a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_1c59ac:
    // 0x1c59ac: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1c59acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_1c59b0:
    // 0x1c59b0: 0x3e00008  jr          $ra
label_1c59b4:
    if (ctx->pc == 0x1C59B4u) {
        ctx->pc = 0x1C59B8u;
        goto label_fallthrough_0x1c59b0;
    }
    ctx->pc = 0x1C59B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C59B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1c59b0:
    ctx->pc = 0x1C59B8u;
}
