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

// Function: sub_001C7938
// Address: 0x1c7938 - 0x1c7acc
void sub_001C7938_0x1c7938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C7938_0x1c7938");
#endif

    switch (ctx->pc) {
        case 0x1c7974u: goto label_1c7974;
        case 0x1c79c0u: goto label_1c79c0;
        case 0x1c79e4u: goto label_1c79e4;
        case 0x1c7a0cu: goto label_1c7a0c;
        case 0x1c7a48u: goto label_1c7a48;
        case 0x1c7a60u: goto label_1c7a60;
        case 0x1c7a7cu: goto label_1c7a7c;
        case 0x1c7a98u: goto label_1c7a98;
        default: break;
    }

    ctx->pc = 0x1c7938u;

    // 0x1c7938: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1c7938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1c793c: 0xffbe0030  sd          $fp, 0x30($sp)
    ctx->pc = 0x1c793cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 30));
    // 0x1c7940: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1c7940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1c7944: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c7944u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7948: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c7948u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1c794c: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c794cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1c7950: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1c7950u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1c7954: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c7954u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c7958: 0x25ef12c0  addiu       $t7, $t7, 0x12C0
    ctx->pc = 0x1c7958u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4800));
    // 0x1c795c: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1c795cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x1c7960: 0x240f0010  addiu       $t7, $zero, 0x10
    ctx->pc = 0x1c7960u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c7964: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c7964u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1c7968: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1c7968u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c796c: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x1C796Cu;
    SET_GPR_U32(ctx, 31, 0x1C7974u);
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x1C796Cu, 0x1C7974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7974u;
label_1c7974:
    // 0x1c7974: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c7974u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7978: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1c7978u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1c797c: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1c797cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1c7980: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x1c7980u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c7984: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c7984u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c7988: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1c7988u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1c798c: 0x25effffc  addiu       $t7, $t7, -0x4
    ctx->pc = 0x1c798cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967292));
    // 0x1c7990: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c7990u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1c7994: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c7994u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c7998: 0x29ef0401  slti        $t7, $t7, 0x401
    ctx->pc = 0x1c7998u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)1025) ? 1 : 0);
    // 0x1c799c: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C799Cu;
    {
        const bool branch_taken_0x1c799c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c799c) {
            ctx->pc = 0x1C79C0u;
            goto label_1c79c0;
        }
    }
    ctx->pc = 0x1C79A4u;
    // 0x1c79a4: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c79a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1c79a8: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c79a8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1c79ac: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x1c79acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1c79b0: 0x35effffe  ori         $t7, $t7, 0xFFFE
    ctx->pc = 0x1c79b0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65534);
    // 0x1c79b4: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c79b4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1c79b8: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x1C79B8u;
    {
        const bool branch_taken_0x1c79b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c79b8) {
            ctx->pc = 0x1C7AB0u;
            goto label_1c7ab0;
        }
    }
    ctx->pc = 0x1C79C0u;
label_1c79c0:
    // 0x1c79c0: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c79c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c79c4: 0x25ee000f  addiu       $t6, $t7, 0xF
    ctx->pc = 0x1c79c4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 15));
    // 0x1c79c8: 0x240ffff0  addiu       $t7, $zero, -0x10
    ctx->pc = 0x1c79c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x1c79cc: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x1c79ccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x1c79d0: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c79d0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1c79d4: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1c79d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1c79d8: 0x8de40404  lw          $a0, 0x404($t7)
    ctx->pc = 0x1c79d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1028)));
    // 0x1c79dc: 0xc082918  jal         func_20A460
    ctx->pc = 0x1C79DCu;
    SET_GPR_U32(ctx, 31, 0x1C79E4u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1C79DCu, 0x1C79E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C79E4u;
label_1c79e4:
    // 0x1c79e4: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c79e4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c79e8: 0x25ef1700  addiu       $t7, $t7, 0x1700
    ctx->pc = 0x1c79e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5888));
    // 0x1c79ec: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1c79ecu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1c79f0: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1c79f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c79f4: 0x25ef000c  addiu       $t7, $t7, 0xC
    ctx->pc = 0x1c79f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
    // 0x1c79f8: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1c79f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c79fc: 0x8fc50000  lw          $a1, 0x0($fp)
    ctx->pc = 0x1c79fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c7a00: 0x8fc60010  lw          $a2, 0x10($fp)
    ctx->pc = 0x1c7a00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c7a04: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x1C7A04u;
    SET_GPR_U32(ctx, 31, 0x1C7A0Cu);
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1C7A04u, 0x1C7A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7A0Cu;
label_1c7a0c:
    // 0x1c7a0c: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1c7a0cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c7a10: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c7a10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c7a14: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x1c7a14u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x1c7a18: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1c7a18u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c7a1c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c7a1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c7a20: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1c7a20u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x1c7a24: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1c7a24u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c7a28: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c7a28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c7a2c: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x1c7a2cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x1c7a30: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x1c7a30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1c7a34: 0x8fc50018  lw          $a1, 0x18($fp)
    ctx->pc = 0x1c7a34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c7a38: 0x8fc6000c  lw          $a2, 0xC($fp)
    ctx->pc = 0x1c7a38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c7a3c: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x1c7a3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c7a40: 0xc0711a8  jal         func_1C46A0
    ctx->pc = 0x1C7A40u;
    SET_GPR_U32(ctx, 31, 0x1C7A48u);
    ctx->pc = 0x1C46A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C46A0u, 0x1C7A40u, 0x1C7A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7A48u;
label_1c7a48:
    // 0x1c7a48: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c7a48u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7a4c: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c7a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1c7a50: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1c7a50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1c7a54: 0x8de40404  lw          $a0, 0x404($t7)
    ctx->pc = 0x1c7a54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1028)));
    // 0x1c7a58: 0xc082910  jal         func_20A440
    ctx->pc = 0x1C7A58u;
    SET_GPR_U32(ctx, 31, 0x1C7A60u);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1C7A58u, 0x1C7A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7A60u;
label_1c7a60:
    // 0x1c7a60: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1c7a60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c7a64: 0x5e1000c  bgez        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1C7A64u;
    {
        const bool branch_taken_0x1c7a64 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1c7a64) {
            ctx->pc = 0x1C7A98u;
            goto label_1c7a98;
        }
    }
    ctx->pc = 0x1C7A6Cu;
    // 0x1c7a6c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1c7a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1c7a70: 0x2484ec60  addiu       $a0, $a0, -0x13A0
    ctx->pc = 0x1c7a70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962272));
    // 0x1c7a74: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1C7A74u;
    SET_GPR_U32(ctx, 31, 0x1C7A7Cu);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1C7A74u, 0x1C7A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7A7Cu;
label_1c7a7c:
    // 0x1c7a7c: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c7a7cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1c7a80: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c7a80u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1c7a84: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x1c7a84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1c7a88: 0x35effeff  ori         $t7, $t7, 0xFEFF
    ctx->pc = 0x1c7a88u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65279);
    // 0x1c7a8c: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c7a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1c7a90: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1C7A90u;
    {
        const bool branch_taken_0x1c7a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7a90) {
            ctx->pc = 0x1C7AB0u;
            goto label_1c7ab0;
        }
    }
    ctx->pc = 0x1C7A98u;
label_1c7a98:
    // 0x1c7a98: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c7a98u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c7a9c: 0x25ef1700  addiu       $t7, $t7, 0x1700
    ctx->pc = 0x1c7a9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5888));
    // 0x1c7aa0: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1c7aa0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x1c7aa4: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1c7aa4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c7aa8: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1c7aa8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1c7aac: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c7aacu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
label_1c7ab0:
    // 0x1c7ab0: 0x8fc20024  lw          $v0, 0x24($fp)
    ctx->pc = 0x1c7ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1c7ab4: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c7ab4u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7ab8: 0xdfbe0030  ld          $fp, 0x30($sp)
    ctx->pc = 0x1c7ab8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c7abc: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1c7abcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1c7ac0: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1c7ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1c7ac4: 0x3e00008  jr          $ra
    ctx->pc = 0x1C7AC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C7AC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C7ACCu;
}
