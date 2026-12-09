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

// Function: sub_001C6560
// Address: 0x1c6560 - 0x1c66c0
void sub_001C6560_0x1c6560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C6560_0x1c6560");
#endif

    switch (ctx->pc) {
        case 0x1c65b0u: goto label_1c65b0;
        case 0x1c65dcu: goto label_1c65dc;
        case 0x1c663cu: goto label_1c663c;
        case 0x1c6654u: goto label_1c6654;
        case 0x1c6670u: goto label_1c6670;
        case 0x1c668cu: goto label_1c668c;
        default: break;
    }

    ctx->pc = 0x1c6560u;

    // 0x1c6560: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1c6560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1c6564: 0xffbe0030  sd          $fp, 0x30($sp)
    ctx->pc = 0x1c6564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 30));
    // 0x1c6568: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1c6568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1c656c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c656cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6570: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c6570u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1c6574: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c6574u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1c6578: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1c6578u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1c657c: 0xafc7000c  sw          $a3, 0xC($fp)
    ctx->pc = 0x1c657cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 7));
    // 0x1c6580: 0xafc80010  sw          $t0, 0x10($fp)
    ctx->pc = 0x1c6580u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 8));
    // 0x1c6584: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c6584u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c6588: 0x25ef12c0  addiu       $t7, $t7, 0x12C0
    ctx->pc = 0x1c6588u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4800));
    // 0x1c658c: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c658cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1c6590: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x1c6590u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c6594: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c6594u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c6598: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1c6598u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1c659c: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1c659cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1c65a0: 0x8fc40004  lw          $a0, 0x4($fp)
    ctx->pc = 0x1c65a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c65a4: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1c65a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c65a8: 0xc082b46  jal         func_20AD18
    ctx->pc = 0x1C65A8u;
    SET_GPR_U32(ctx, 31, 0x1C65B0u);
    ctx->pc = 0x20AD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AD18u, 0x1C65A8u, 0x1C65B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C65B0u;
label_1c65b0:
    // 0x1c65b0: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x1c65b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1c65b4: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c65b4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1c65b8: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1c65b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c65bc: 0x25ee000f  addiu       $t6, $t7, 0xF
    ctx->pc = 0x1c65bcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 15));
    // 0x1c65c0: 0x240ffff0  addiu       $t7, $zero, -0x10
    ctx->pc = 0x1c65c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x1c65c4: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x1c65c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x1c65c8: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c65c8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1c65cc: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x1c65ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1c65d0: 0x8de40404  lw          $a0, 0x404($t7)
    ctx->pc = 0x1c65d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1028)));
    // 0x1c65d4: 0xc082918  jal         func_20A460
    ctx->pc = 0x1C65D4u;
    SET_GPR_U32(ctx, 31, 0x1C65DCu);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1C65D4u, 0x1C65DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C65DCu;
label_1c65dc:
    // 0x1c65dc: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c65dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c65e0: 0x25ef1700  addiu       $t7, $t7, 0x1700
    ctx->pc = 0x1c65e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5888));
    // 0x1c65e4: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1c65e4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x1c65e8: 0x8fce001c  lw          $t6, 0x1C($fp)
    ctx->pc = 0x1c65e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c65ec: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c65ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c65f0: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x1c65f0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x1c65f4: 0x8fce001c  lw          $t6, 0x1C($fp)
    ctx->pc = 0x1c65f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c65f8: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c65f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c65fc: 0xadcf000c  sw          $t7, 0xC($t6)
    ctx->pc = 0x1c65fcu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 15));
    // 0x1c6600: 0x8fce001c  lw          $t6, 0x1C($fp)
    ctx->pc = 0x1c6600u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c6604: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c6604u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c6608: 0xadcf0010  sw          $t7, 0x10($t6)
    ctx->pc = 0x1c6608u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 15));
    // 0x1c660c: 0x8fce001c  lw          $t6, 0x1C($fp)
    ctx->pc = 0x1c660cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c6610: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c6610u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c6614: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1c6614u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x1c6618: 0x8fce001c  lw          $t6, 0x1C($fp)
    ctx->pc = 0x1c6618u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c661c: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c661cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c6620: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x1c6620u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x1c6624: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1c6624u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c6628: 0x8fc5001c  lw          $a1, 0x1C($fp)
    ctx->pc = 0x1c6628u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c662c: 0x8fc60014  lw          $a2, 0x14($fp)
    ctx->pc = 0x1c662cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c6630: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x1c6630u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c6634: 0xc0711a8  jal         func_1C46A0
    ctx->pc = 0x1C6634u;
    SET_GPR_U32(ctx, 31, 0x1C663Cu);
    ctx->pc = 0x1C46A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C46A0u, 0x1C6634u, 0x1C663Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C663Cu;
label_1c663c:
    // 0x1c663c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c663cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6640: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1c6640u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1c6644: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x1c6644u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1c6648: 0x8de40404  lw          $a0, 0x404($t7)
    ctx->pc = 0x1c6648u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1028)));
    // 0x1c664c: 0xc082910  jal         func_20A440
    ctx->pc = 0x1C664Cu;
    SET_GPR_U32(ctx, 31, 0x1C6654u);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1C664Cu, 0x1C6654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6654u;
label_1c6654:
    // 0x1c6654: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1c6654u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c6658: 0x5e1000c  bgez        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1C6658u;
    {
        const bool branch_taken_0x1c6658 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1c6658) {
            ctx->pc = 0x1C668Cu;
            goto label_1c668c;
        }
    }
    ctx->pc = 0x1C6660u;
    // 0x1c6660: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1c6660u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1c6664: 0x2484ec60  addiu       $a0, $a0, -0x13A0
    ctx->pc = 0x1c6664u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962272));
    // 0x1c6668: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1C6668u;
    SET_GPR_U32(ctx, 31, 0x1C6670u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1C6668u, 0x1C6670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6670u;
label_1c6670:
    // 0x1c6670: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c6670u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1c6674: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x1c6674u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
    // 0x1c6678: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x1c6678u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1c667c: 0x35effeff  ori         $t7, $t7, 0xFEFF
    ctx->pc = 0x1c667cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65279);
    // 0x1c6680: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x1c6680u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
    // 0x1c6684: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1C6684u;
    {
        const bool branch_taken_0x1c6684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6684) {
            ctx->pc = 0x1C66A4u;
            goto label_1c66a4;
        }
    }
    ctx->pc = 0x1C668Cu;
label_1c668c:
    // 0x1c668c: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c668cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c6690: 0x25ef1700  addiu       $t7, $t7, 0x1700
    ctx->pc = 0x1c6690u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5888));
    // 0x1c6694: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1c6694u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x1c6698: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1c6698u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1c669c: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1c669cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1c66a0: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x1c66a0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
label_1c66a4:
    // 0x1c66a4: 0x8fc20028  lw          $v0, 0x28($fp)
    ctx->pc = 0x1c66a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1c66a8: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c66a8u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c66ac: 0xdfbe0030  ld          $fp, 0x30($sp)
    ctx->pc = 0x1c66acu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c66b0: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1c66b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1c66b4: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1c66b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1c66b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1C66B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C66B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C66C0u;
}
