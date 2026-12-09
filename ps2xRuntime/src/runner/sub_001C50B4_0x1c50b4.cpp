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

// Function: sub_001C50B4
// Address: 0x1c50b4 - 0x1c51b8
void sub_001C50B4_0x1c50b4(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C50B4_0x1c50b4");
#endif

    switch (ctx->pc) {
        case 0x1c50b4u: goto label_1c50b4;
        case 0x1c50b8u: goto label_1c50b8;
        case 0x1c50bcu: goto label_1c50bc;
        case 0x1c50c0u: goto label_1c50c0;
        case 0x1c50c4u: goto label_1c50c4;
        case 0x1c50c8u: goto label_1c50c8;
        case 0x1c50ccu: goto label_1c50cc;
        case 0x1c50d0u: goto label_1c50d0;
        case 0x1c50d4u: goto label_1c50d4;
        case 0x1c50d8u: goto label_1c50d8;
        case 0x1c50dcu: goto label_1c50dc;
        case 0x1c50e0u: goto label_1c50e0;
        case 0x1c50e4u: goto label_1c50e4;
        case 0x1c50e8u: goto label_1c50e8;
        case 0x1c50ecu: goto label_1c50ec;
        case 0x1c50f0u: goto label_1c50f0;
        case 0x1c50f4u: goto label_1c50f4;
        case 0x1c50f8u: goto label_1c50f8;
        case 0x1c50fcu: goto label_1c50fc;
        case 0x1c5100u: goto label_1c5100;
        case 0x1c5104u: goto label_1c5104;
        case 0x1c5108u: goto label_1c5108;
        case 0x1c510cu: goto label_1c510c;
        case 0x1c5110u: goto label_1c5110;
        case 0x1c5114u: goto label_1c5114;
        case 0x1c5118u: goto label_1c5118;
        case 0x1c511cu: goto label_1c511c;
        case 0x1c5120u: goto label_1c5120;
        case 0x1c5124u: goto label_1c5124;
        case 0x1c5128u: goto label_1c5128;
        case 0x1c512cu: goto label_1c512c;
        case 0x1c5130u: goto label_1c5130;
        case 0x1c5134u: goto label_1c5134;
        case 0x1c5138u: goto label_1c5138;
        case 0x1c513cu: goto label_1c513c;
        case 0x1c5140u: goto label_1c5140;
        case 0x1c5144u: goto label_1c5144;
        case 0x1c5148u: goto label_1c5148;
        case 0x1c514cu: goto label_1c514c;
        case 0x1c5150u: goto label_1c5150;
        case 0x1c5154u: goto label_1c5154;
        case 0x1c5158u: goto label_1c5158;
        case 0x1c515cu: goto label_1c515c;
        case 0x1c5160u: goto label_1c5160;
        case 0x1c5164u: goto label_1c5164;
        case 0x1c5168u: goto label_1c5168;
        case 0x1c516cu: goto label_1c516c;
        case 0x1c5170u: goto label_1c5170;
        case 0x1c5174u: goto label_1c5174;
        case 0x1c5178u: goto label_1c5178;
        case 0x1c517cu: goto label_1c517c;
        case 0x1c5180u: goto label_1c5180;
        case 0x1c5184u: goto label_1c5184;
        case 0x1c5188u: goto label_1c5188;
        case 0x1c518cu: goto label_1c518c;
        case 0x1c5190u: goto label_1c5190;
        case 0x1c5194u: goto label_1c5194;
        case 0x1c5198u: goto label_1c5198;
        case 0x1c519cu: goto label_1c519c;
        case 0x1c51a0u: goto label_1c51a0;
        case 0x1c51a4u: goto label_1c51a4;
        case 0x1c51a8u: goto label_1c51a8;
        case 0x1c51acu: goto label_1c51ac;
        case 0x1c51b0u: goto label_1c51b0;
        case 0x1c51b4u: goto label_1c51b4;
        default: break;
    }

    ctx->pc = 0x1c50b4u;

label_1c50b4:
    // 0x1c50b4: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1c50b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_1c50b8:
    // 0x1c50b8: 0xffbe0040  sd          $fp, 0x40($sp)
    ctx->pc = 0x1c50b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 30));
label_1c50bc:
    // 0x1c50bc: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x1c50bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_1c50c0:
    // 0x1c50c0: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c50c0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1c50c4:
    // 0x1c50c4: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c50c4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1c50c8:
    // 0x1c50c8: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x1c50c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
label_1c50cc:
    // 0x1c50cc: 0x27ce0008  addiu       $t6, $fp, 0x8
    ctx->pc = 0x1c50ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
label_1c50d0:
    // 0x1c50d0: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1c50d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c50d4:
    // 0x1c50d4: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1c50d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1c50d8:
    // 0x1c50d8: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1c50d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_1c50dc:
    // 0x1c50dc: 0x1c0382d  daddu       $a3, $t6, $zero
    ctx->pc = 0x1c50dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_1c50e0:
    // 0x1c50e0: 0xc071736  jal         func_1C5CD8
label_1c50e4:
    if (ctx->pc == 0x1C50E4u) {
        ctx->pc = 0x1C50E8u;
        goto label_1c50e8;
    }
    ctx->pc = 0x1C50E0u;
    SET_GPR_U32(ctx, 31, 0x1C50E8u);
    ctx->pc = 0x1C5CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5CD8u, 0x1C50E0u, 0x1C50E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C50E8u;
label_1c50e8:
    // 0x1c50e8: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c50e8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c50ec:
    // 0x1c50ec: 0xafcf0030  sw          $t7, 0x30($fp)
    ctx->pc = 0x1c50ecu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 15));
label_1c50f0:
    // 0x1c50f0: 0x8fcf0030  lw          $t7, 0x30($fp)
    ctx->pc = 0x1c50f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
label_1c50f4:
    // 0x1c50f4: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_1c50f8:
    if (ctx->pc == 0x1C50F8u) {
        ctx->pc = 0x1C50FCu;
        goto label_1c50fc;
    }
    ctx->pc = 0x1C50F4u;
    {
        const bool branch_taken_0x1c50f4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c50f4) {
            ctx->pc = 0x1C5118u;
            goto label_1c5118;
        }
    }
    ctx->pc = 0x1C50FCu;
label_1c50fc:
    // 0x1c50fc: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c50fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
label_1c5100:
    // 0x1c5100: 0xafcf0038  sw          $t7, 0x38($fp)
    ctx->pc = 0x1c5100u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 56), GPR_U32(ctx, 15));
label_1c5104:
    // 0x1c5104: 0x8fcf0038  lw          $t7, 0x38($fp)
    ctx->pc = 0x1c5104u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
label_1c5108:
    // 0x1c5108: 0x35effffe  ori         $t7, $t7, 0xFFFE
    ctx->pc = 0x1c5108u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65534);
label_1c510c:
    // 0x1c510c: 0xafcf0038  sw          $t7, 0x38($fp)
    ctx->pc = 0x1c510cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 56), GPR_U32(ctx, 15));
label_1c5110:
    // 0x1c5110: 0x10000022  b           . + 4 + (0x22 << 2)
label_1c5114:
    if (ctx->pc == 0x1C5114u) {
        ctx->pc = 0x1C5118u;
        goto label_1c5118;
    }
    ctx->pc = 0x1C5110u;
    {
        const bool branch_taken_0x1c5110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5110) {
            ctx->pc = 0x1C519Cu;
            goto label_1c519c;
        }
    }
    ctx->pc = 0x1C5118u;
label_1c5118:
    // 0x1c5118: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x1c5118u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
label_1c511c:
    // 0x1c511c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1c511cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1c5120:
    // 0x1c5120: 0xc0726ba  jal         func_1C9AE8
label_1c5124:
    if (ctx->pc == 0x1C5124u) {
        ctx->pc = 0x1C5128u;
        goto label_1c5128;
    }
    ctx->pc = 0x1C5120u;
    SET_GPR_U32(ctx, 31, 0x1C5128u);
    ctx->pc = 0x1C9AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9AE8u, 0x1C5120u, 0x1C5128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5128u;
label_1c5128:
    // 0x1c5128: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c5128u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c512c:
    // 0x1c512c: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x1c512cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
label_1c5130:
    // 0x1c5130: 0x8fcf0034  lw          $t7, 0x34($fp)
    ctx->pc = 0x1c5130u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
label_1c5134:
    // 0x1c5134: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_1c5138:
    if (ctx->pc == 0x1C5138u) {
        ctx->pc = 0x1C513Cu;
        goto label_1c513c;
    }
    ctx->pc = 0x1C5134u;
    {
        const bool branch_taken_0x1c5134 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c5134) {
            ctx->pc = 0x1C5158u;
            goto label_1c5158;
        }
    }
    ctx->pc = 0x1C513Cu;
label_1c513c:
    // 0x1c513c: 0xafc0000c  sw          $zero, 0xC($fp)
    ctx->pc = 0x1c513cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 0));
label_1c5140:
    // 0x1c5140: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1c5140u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1c5144:
    // 0x1c5144: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1c5144u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_1c5148:
    // 0x1c5148: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c5148u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c514c:
    // 0x1c514c: 0xafcf0030  sw          $t7, 0x30($fp)
    ctx->pc = 0x1c514cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 15));
label_1c5150:
    // 0x1c5150: 0x10000003  b           . + 4 + (0x3 << 2)
label_1c5154:
    if (ctx->pc == 0x1C5154u) {
        ctx->pc = 0x1C5158u;
        goto label_1c5158;
    }
    ctx->pc = 0x1C5150u;
    {
        const bool branch_taken_0x1c5150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5150) {
            ctx->pc = 0x1C5160u;
            goto label_1c5160;
        }
    }
    ctx->pc = 0x1C5158u;
label_1c5158:
    // 0x1c5158: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1c5158u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c515c:
    // 0x1c515c: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c515cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1c5160:
    // 0x1c5160: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c5160u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1c5164:
    // 0x1c5164: 0xf7180  sll         $t6, $t7, 6
    ctx->pc = 0x1c5164u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 6));
label_1c5168:
    // 0x1c5168: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1c5168u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_1c516c:
    // 0x1c516c: 0x25ef09f0  addiu       $t7, $t7, 0x9F0
    ctx->pc = 0x1c516cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2544));
label_1c5170:
    // 0x1c5170: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1c5170u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_1c5174:
    // 0x1c5174: 0x8def0008  lw          $t7, 0x8($t7)
    ctx->pc = 0x1c5174u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_1c5178:
    // 0x1c5178: 0x8fc40034  lw          $a0, 0x34($fp)
    ctx->pc = 0x1c5178u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
label_1c517c:
    // 0x1c517c: 0x8fc50008  lw          $a1, 0x8($fp)
    ctx->pc = 0x1c517cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1c5180:
    // 0x1c5180: 0x8fc60030  lw          $a2, 0x30($fp)
    ctx->pc = 0x1c5180u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
label_1c5184:
    // 0x1c5184: 0x1e0f809  jalr        $t7
label_1c5188:
    if (ctx->pc == 0x1C5188u) {
        ctx->pc = 0x1C518Cu;
        goto label_1c518c;
    }
    ctx->pc = 0x1C5184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1C518Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C5184u, 0x1C518Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C518Cu;
label_1c518c:
    // 0x1c518c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c518cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c5190:
    // 0x1c5190: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1c5190u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_1c5194:
    // 0x1c5194: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c5194u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1c5198:
    // 0x1c5198: 0xafcf0038  sw          $t7, 0x38($fp)
    ctx->pc = 0x1c5198u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 56), GPR_U32(ctx, 15));
label_1c519c:
    // 0x1c519c: 0x8fc20038  lw          $v0, 0x38($fp)
    ctx->pc = 0x1c519cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
label_1c51a0:
    // 0x1c51a0: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c51a0u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1c51a4:
    // 0x1c51a4: 0xdfbe0040  ld          $fp, 0x40($sp)
    ctx->pc = 0x1c51a4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1c51a8:
    // 0x1c51a8: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x1c51a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_1c51ac:
    // 0x1c51ac: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1c51acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_1c51b0:
    // 0x1c51b0: 0x3e00008  jr          $ra
label_1c51b4:
    if (ctx->pc == 0x1C51B4u) {
        ctx->pc = 0x1C51B8u;
        goto label_fallthrough_0x1c51b0;
    }
    ctx->pc = 0x1C51B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C51B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1c51b0:
    ctx->pc = 0x1C51B8u;
}
