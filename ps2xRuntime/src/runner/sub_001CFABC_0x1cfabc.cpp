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

// Function: sub_001CFABC
// Address: 0x1cfabc - 0x1cff5c
void sub_001CFABC_0x1cfabc(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CFABC_0x1cfabc");
#endif

    switch (ctx->pc) {
        case 0x1cfb04u: goto label_1cfb04;
        case 0x1cfb2cu: goto label_1cfb2c;
        case 0x1cfb40u: goto label_1cfb40;
        case 0x1cfb44u: goto label_1cfb44;
        case 0x1cfb64u: goto label_1cfb64;
        case 0x1cfb78u: goto label_1cfb78;
        case 0x1cfb94u: goto label_1cfb94;
        case 0x1cfc18u: goto label_1cfc18;
        case 0x1cfc34u: goto label_1cfc34;
        case 0x1cfcbcu: goto label_1cfcbc;
        case 0x1cfcecu: goto label_1cfcec;
        case 0x1cfd00u: goto label_1cfd00;
        case 0x1cfd20u: goto label_1cfd20;
        case 0x1cfdacu: goto label_1cfdac;
        case 0x1cfdd4u: goto label_1cfdd4;
        case 0x1cfe04u: goto label_1cfe04;
        case 0x1cfe40u: goto label_1cfe40;
        case 0x1cfe54u: goto label_1cfe54;
        case 0x1cfe68u: goto label_1cfe68;
        case 0x1cfe7cu: goto label_1cfe7c;
        case 0x1cfeacu: goto label_1cfeac;
        case 0x1cfed4u: goto label_1cfed4;
        case 0x1cfee8u: goto label_1cfee8;
        case 0x1cfefcu: goto label_1cfefc;
        case 0x1cff10u: goto label_1cff10;
        case 0x1cff24u: goto label_1cff24;
        case 0x1cff44u: goto label_1cff44;
        default: break;
    }

    ctx->pc = 0x1cfabcu;

    // 0x1cfabc: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1cfabcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1cfac0: 0xffbe0080  sd          $fp, 0x80($sp)
    ctx->pc = 0x1cfac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 30));
    // 0x1cfac4: 0xffbf0088  sd          $ra, 0x88($sp)
    ctx->pc = 0x1cfac4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 31));
    // 0x1cfac8: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cfac8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cfacc: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cfaccu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1cfad0: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1cfad0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1cfad4: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1cfad4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1cfad8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cfad8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cfadc: 0xade00004  sw          $zero, 0x4($t7)
    ctx->pc = 0x1cfadcu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 0));
    // 0x1cfae0: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cfae0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cfae4: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cfae4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cfae8: 0x8def0014  lw          $t7, 0x14($t7)
    ctx->pc = 0x1cfae8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
    // 0x1cfaec: 0xadcf0010  sw          $t7, 0x10($t6)
    ctx->pc = 0x1cfaecu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 15));
    // 0x1cfaf0: 0xafc0002c  sw          $zero, 0x2C($fp)
    ctx->pc = 0x1cfaf0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 44), GPR_U32(ctx, 0));
    // 0x1cfaf4: 0xafc00030  sw          $zero, 0x30($fp)
    ctx->pc = 0x1cfaf4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 0));
    // 0x1cfaf8: 0xafc00024  sw          $zero, 0x24($fp)
    ctx->pc = 0x1cfaf8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 0));
    // 0x1cfafc: 0x240f0010  addiu       $t7, $zero, 0x10
    ctx->pc = 0x1cfafcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1cfb00: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1cfb00u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
label_1cfb04:
    // 0x1cfb04: 0x27cf0014  addiu       $t7, $fp, 0x14
    ctx->pc = 0x1cfb04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 20));
    // 0x1cfb08: 0x27ce0018  addiu       $t6, $fp, 0x18
    ctx->pc = 0x1cfb08u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 24));
    // 0x1cfb0c: 0x27cd001c  addiu       $t5, $fp, 0x1C
    ctx->pc = 0x1cfb0cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 30), 28));
    // 0x1cfb10: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1cfb10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cfb14: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1cfb14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cfb18: 0x1e0302d  daddu       $a2, $t7, $zero
    ctx->pc = 0x1cfb18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cfb1c: 0x1c0382d  daddu       $a3, $t6, $zero
    ctx->pc = 0x1cfb1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cfb20: 0x1a0402d  daddu       $t0, $t5, $zero
    ctx->pc = 0x1cfb20u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cfb24: 0xc07a4fa  jal         func_1E93E8
    ctx->pc = 0x1CFB24u;
    SET_GPR_U32(ctx, 31, 0x1CFB2Cu);
    ctx->pc = 0x1E93E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E93E8u, 0x1CFB24u, 0x1CFB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFB2Cu;
label_1cfb2c:
    // 0x1cfb2c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cfb2cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cfb30: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CFB30u;
    {
        const bool branch_taken_0x1cfb30 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cfb30) {
            ctx->pc = 0x1CFB40u;
            goto label_1cfb40;
        }
    }
    ctx->pc = 0x1CFB38u;
    // 0x1cfb38: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1CFB38u;
    {
        const bool branch_taken_0x1cfb38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfb38) {
            ctx->pc = 0x1CFB78u;
            goto label_1cfb78;
        }
    }
    ctx->pc = 0x1CFB40u;
label_1cfb40:
    // 0x1cfb40: 0xafc00070  sw          $zero, 0x70($fp)
    ctx->pc = 0x1cfb40u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 112), GPR_U32(ctx, 0));
label_1cfb44:
    // 0x1cfb44: 0x8fcf0070  lw          $t7, 0x70($fp)
    ctx->pc = 0x1cfb44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 112)));
    // 0x1cfb48: 0x3c0e000f  lui         $t6, 0xF
    ctx->pc = 0x1cfb48u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)15 << 16));
    // 0x1cfb4c: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1cfb4cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1cfb50: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x1cfb50u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1cfb54: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CFB54u;
    {
        const bool branch_taken_0x1cfb54 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfb54) {
            ctx->pc = 0x1CFB64u;
            goto label_1cfb64;
        }
    }
    ctx->pc = 0x1CFB5Cu;
    // 0x1cfb5c: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x1CFB5Cu;
    {
        const bool branch_taken_0x1cfb5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfb5c) {
            ctx->pc = 0x1CFB04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cfb04;
        }
    }
    ctx->pc = 0x1CFB64u;
label_1cfb64:
    // 0x1cfb64: 0x8fcf0070  lw          $t7, 0x70($fp)
    ctx->pc = 0x1cfb64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 112)));
    // 0x1cfb68: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1cfb68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1cfb6c: 0xafcf0070  sw          $t7, 0x70($fp)
    ctx->pc = 0x1cfb6cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 112), GPR_U32(ctx, 15));
    // 0x1cfb70: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1CFB70u;
    {
        const bool branch_taken_0x1cfb70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfb70) {
            ctx->pc = 0x1CFB44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cfb44;
        }
    }
    ctx->pc = 0x1CFB78u;
label_1cfb78:
    // 0x1cfb78: 0x27cf0028  addiu       $t7, $fp, 0x28
    ctx->pc = 0x1cfb78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 40));
    // 0x1cfb7c: 0x27ce0010  addiu       $t6, $fp, 0x10
    ctx->pc = 0x1cfb7cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x1cfb80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cfb80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cfb84: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1cfb84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cfb88: 0x1c0302d  daddu       $a2, $t6, $zero
    ctx->pc = 0x1cfb88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cfb8c: 0xc07a4b2  jal         func_1E92C8
    ctx->pc = 0x1CFB8Cu;
    SET_GPR_U32(ctx, 31, 0x1CFB94u);
    ctx->pc = 0x1E92C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E92C8u, 0x1CFB8Cu, 0x1CFB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFB94u;
label_1cfb94:
    // 0x1cfb94: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1cfb94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cfb98: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CFB98u;
    {
        const bool branch_taken_0x1cfb98 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfb98) {
            ctx->pc = 0x1CFBA8u;
            goto label_1cfba8;
        }
    }
    ctx->pc = 0x1CFBA0u;
    // 0x1cfba0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1cfba0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cfba4: 0xafcf002c  sw          $t7, 0x2C($fp)
    ctx->pc = 0x1cfba4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 44), GPR_U32(ctx, 15));
label_1cfba8:
    // 0x1cfba8: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x1cfba8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1cfbac: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x1cfbacu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x1cfbb0: 0x1fe7821  addu        $t7, $t7, $fp
    ctx->pc = 0x1cfbb0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 30)));
    // 0x1cfbb4: 0x25ee0040  addiu       $t6, $t7, 0x40
    ctx->pc = 0x1cfbb4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 64));
    // 0x1cfbb8: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1cfbb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cfbbc: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1cfbbcu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x1cfbc0: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x1cfbc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1cfbc4: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x1cfbc4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x1cfbc8: 0x1fe7821  addu        $t7, $t7, $fp
    ctx->pc = 0x1cfbc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 30)));
    // 0x1cfbcc: 0x25ee0040  addiu       $t6, $t7, 0x40
    ctx->pc = 0x1cfbccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 64));
    // 0x1cfbd0: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1cfbd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cfbd4: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x1cfbd4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x1cfbd8: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x1cfbd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1cfbdc: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x1cfbdcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x1cfbe0: 0x1fe7821  addu        $t7, $t7, $fp
    ctx->pc = 0x1cfbe0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 30)));
    // 0x1cfbe4: 0x25ee0040  addiu       $t6, $t7, 0x40
    ctx->pc = 0x1cfbe4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 64));
    // 0x1cfbe8: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1cfbe8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cfbec: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x1cfbecu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x1cfbf0: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x1cfbf0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1cfbf4: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x1cfbf4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x1cfbf8: 0x1fe7821  addu        $t7, $t7, $fp
    ctx->pc = 0x1cfbf8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 30)));
    // 0x1cfbfc: 0x25ee0040  addiu       $t6, $t7, 0x40
    ctx->pc = 0x1cfbfcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 64));
    // 0x1cfc00: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1cfc00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1cfc04: 0xadcf000c  sw          $t7, 0xC($t6)
    ctx->pc = 0x1cfc04u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 15));
    // 0x1cfc08: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x1cfc08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1cfc0c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1cfc0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1cfc10: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1cfc10u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1cfc14: 0xafc0000c  sw          $zero, 0xC($fp)
    ctx->pc = 0x1cfc14u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 0));
label_1cfc18:
    // 0x1cfc18: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cfc18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cfc1c: 0x8fce0024  lw          $t6, 0x24($fp)
    ctx->pc = 0x1cfc1cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1cfc20: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x1cfc20u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x1cfc24: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CFC24u;
    {
        const bool branch_taken_0x1cfc24 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cfc24) {
            ctx->pc = 0x1CFC34u;
            goto label_1cfc34;
        }
    }
    ctx->pc = 0x1CFC2Cu;
    // 0x1cfc2c: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x1CFC2Cu;
    {
        const bool branch_taken_0x1cfc2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfc2c) {
            ctx->pc = 0x1CFD00u;
            goto label_1cfd00;
        }
    }
    ctx->pc = 0x1CFC34u;
label_1cfc34:
    // 0x1cfc34: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cfc34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cfc38: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x1cfc38u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x1cfc3c: 0x1fe7821  addu        $t7, $t7, $fp
    ctx->pc = 0x1cfc3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 30)));
    // 0x1cfc40: 0x25ef0040  addiu       $t7, $t7, 0x40
    ctx->pc = 0x1cfc40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 64));
    // 0x1cfc44: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1cfc44u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1cfc48: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1cfc48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cfc4c: 0x15cf001b  bne         $t6, $t7, . + 4 + (0x1B << 2)
    ctx->pc = 0x1CFC4Cu;
    {
        const bool branch_taken_0x1cfc4c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1cfc4c) {
            ctx->pc = 0x1CFCBCu;
            goto label_1cfcbc;
        }
    }
    ctx->pc = 0x1CFC54u;
    // 0x1cfc54: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cfc54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cfc58: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x1cfc58u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x1cfc5c: 0x1fe7821  addu        $t7, $t7, $fp
    ctx->pc = 0x1cfc5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 30)));
    // 0x1cfc60: 0x25ef0040  addiu       $t7, $t7, 0x40
    ctx->pc = 0x1cfc60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 64));
    // 0x1cfc64: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x1cfc64u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1cfc68: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1cfc68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cfc6c: 0x15cf0013  bne         $t6, $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x1CFC6Cu;
    {
        const bool branch_taken_0x1cfc6c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1cfc6c) {
            ctx->pc = 0x1CFCBCu;
            goto label_1cfcbc;
        }
    }
    ctx->pc = 0x1CFC74u;
    // 0x1cfc74: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cfc74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cfc78: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x1cfc78u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x1cfc7c: 0x1fe7821  addu        $t7, $t7, $fp
    ctx->pc = 0x1cfc7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 30)));
    // 0x1cfc80: 0x25ef0040  addiu       $t7, $t7, 0x40
    ctx->pc = 0x1cfc80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 64));
    // 0x1cfc84: 0x8dee0008  lw          $t6, 0x8($t7)
    ctx->pc = 0x1cfc84u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x1cfc88: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1cfc88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cfc8c: 0x15cf000b  bne         $t6, $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1CFC8Cu;
    {
        const bool branch_taken_0x1cfc8c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1cfc8c) {
            ctx->pc = 0x1CFCBCu;
            goto label_1cfcbc;
        }
    }
    ctx->pc = 0x1CFC94u;
    // 0x1cfc94: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cfc94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cfc98: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x1cfc98u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x1cfc9c: 0x1fe7821  addu        $t7, $t7, $fp
    ctx->pc = 0x1cfc9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 30)));
    // 0x1cfca0: 0x25ef0040  addiu       $t7, $t7, 0x40
    ctx->pc = 0x1cfca0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 64));
    // 0x1cfca4: 0x8dee000c  lw          $t6, 0xC($t7)
    ctx->pc = 0x1cfca4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x1cfca8: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1cfca8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1cfcac: 0x15cf0003  bne         $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CFCACu;
    {
        const bool branch_taken_0x1cfcac = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1cfcac) {
            ctx->pc = 0x1CFCBCu;
            goto label_1cfcbc;
        }
    }
    ctx->pc = 0x1CFCB4u;
    // 0x1cfcb4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1CFCB4u;
    {
        const bool branch_taken_0x1cfcb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfcb4) {
            ctx->pc = 0x1CFCECu;
            goto label_1cfcec;
        }
    }
    ctx->pc = 0x1CFCBCu;
label_1cfcbc:
    // 0x1cfcbc: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1cfcbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cfcc0: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1cfcc0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
    // 0x1cfcc4: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1cfcc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cfcc8: 0xafcf0044  sw          $t7, 0x44($fp)
    ctx->pc = 0x1cfcc8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 68), GPR_U32(ctx, 15));
    // 0x1cfccc: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1cfcccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cfcd0: 0xafcf0048  sw          $t7, 0x48($fp)
    ctx->pc = 0x1cfcd0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 72), GPR_U32(ctx, 15));
    // 0x1cfcd4: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1cfcd4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1cfcd8: 0xafcf004c  sw          $t7, 0x4C($fp)
    ctx->pc = 0x1cfcd8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 76), GPR_U32(ctx, 15));
    // 0x1cfcdc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1cfcdcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cfce0: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1cfce0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1cfce4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1CFCE4u;
    {
        const bool branch_taken_0x1cfce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfce4) {
            ctx->pc = 0x1CFD00u;
            goto label_1cfd00;
        }
    }
    ctx->pc = 0x1CFCECu;
label_1cfcec:
    // 0x1cfcec: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cfcecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cfcf0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1cfcf0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1cfcf4: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1cfcf4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1cfcf8: 0x1000ffc7  b           . + 4 + (-0x39 << 2)
    ctx->pc = 0x1CFCF8u;
    {
        const bool branch_taken_0x1cfcf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfcf8) {
            ctx->pc = 0x1CFC18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cfc18;
        }
    }
    ctx->pc = 0x1CFD00u;
label_1cfd00:
    // 0x1cfd00: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x1cfd00u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cfd04: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x1cfd04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1cfd08: 0x15cf0005  bne         $t6, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CFD08u;
    {
        const bool branch_taken_0x1cfd08 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1cfd08) {
            ctx->pc = 0x1CFD20u;
            goto label_1cfd20;
        }
    }
    ctx->pc = 0x1CFD10u;
    // 0x1cfd10: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1cfd10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cfd14: 0xafcf0030  sw          $t7, 0x30($fp)
    ctx->pc = 0x1cfd14u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 15));
    // 0x1cfd18: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1CFD18u;
    {
        const bool branch_taken_0x1cfd18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfd18) {
            ctx->pc = 0x1CFD34u;
            goto label_1cfd34;
        }
    }
    ctx->pc = 0x1CFD20u;
label_1cfd20:
    // 0x1cfd20: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1cfd20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1cfd24: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1cfd24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1cfd28: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1cfd28u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x1cfd2c: 0x1de0ff75  bgtz        $t7, . + 4 + (-0x8B << 2)
    ctx->pc = 0x1CFD2Cu;
    {
        const bool branch_taken_0x1cfd2c = (GPR_S64(ctx, 15) > 0);
        if (branch_taken_0x1cfd2c) {
            ctx->pc = 0x1CFB04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cfb04;
        }
    }
    ctx->pc = 0x1CFD34u;
label_1cfd34:
    // 0x1cfd34: 0x8fcf0030  lw          $t7, 0x30($fp)
    ctx->pc = 0x1cfd34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x1cfd38: 0x11e0007a  beqz        $t7, . + 4 + (0x7A << 2)
    ctx->pc = 0x1CFD38u;
    {
        const bool branch_taken_0x1cfd38 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfd38) {
            ctx->pc = 0x1CFF24u;
            goto label_1cff24;
        }
    }
    ctx->pc = 0x1CFD40u;
    // 0x1cfd40: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x1cfd40u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cfd44: 0xafce007c  sw          $t6, 0x7C($fp)
    ctx->pc = 0x1cfd44u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 124), GPR_U32(ctx, 14));
    // 0x1cfd48: 0x240ffffb  addiu       $t7, $zero, -0x5
    ctx->pc = 0x1cfd48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1cfd4c: 0x8fce007c  lw          $t6, 0x7C($fp)
    ctx->pc = 0x1cfd4cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 124)));
    // 0x1cfd50: 0x11cf004a  beq         $t6, $t7, . + 4 + (0x4A << 2)
    ctx->pc = 0x1CFD50u;
    {
        const bool branch_taken_0x1cfd50 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1cfd50) {
            ctx->pc = 0x1CFE7Cu;
            goto label_1cfe7c;
        }
    }
    ctx->pc = 0x1CFD58u;
    // 0x1cfd58: 0x8fce007c  lw          $t6, 0x7C($fp)
    ctx->pc = 0x1cfd58u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 124)));
    // 0x1cfd5c: 0x29cffffb  slti        $t7, $t6, -0x5
    ctx->pc = 0x1cfd5cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)4294967291) ? 1 : 0);
    // 0x1cfd60: 0x15e0006b  bnez        $t7, . + 4 + (0x6B << 2)
    ctx->pc = 0x1CFD60u;
    {
        const bool branch_taken_0x1cfd60 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cfd60) {
            ctx->pc = 0x1CFF10u;
            goto label_1cff10;
        }
    }
    ctx->pc = 0x1CFD68u;
    // 0x1cfd68: 0x8fce007c  lw          $t6, 0x7C($fp)
    ctx->pc = 0x1cfd68u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 124)));
    // 0x1cfd6c: 0x25cf0002  addiu       $t7, $t6, 0x2
    ctx->pc = 0x1cfd6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 2));
    // 0x1cfd70: 0x2def0003  sltiu       $t7, $t7, 0x3
    ctx->pc = 0x1cfd70u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1cfd74: 0x11e00066  beqz        $t7, . + 4 + (0x66 << 2)
    ctx->pc = 0x1CFD74u;
    {
        const bool branch_taken_0x1cfd74 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfd74) {
            ctx->pc = 0x1CFF10u;
            goto label_1cff10;
        }
    }
    ctx->pc = 0x1CFD7Cu;
    // 0x1cfd7c: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1cfd7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cfd80: 0xafcf0074  sw          $t7, 0x74($fp)
    ctx->pc = 0x1cfd80u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 116), GPR_U32(ctx, 15));
    // 0x1cfd84: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1cfd84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cfd88: 0x8fce0074  lw          $t6, 0x74($fp)
    ctx->pc = 0x1cfd88u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 116)));
    // 0x1cfd8c: 0x11cf0031  beq         $t6, $t7, . + 4 + (0x31 << 2)
    ctx->pc = 0x1CFD8Cu;
    {
        const bool branch_taken_0x1cfd8c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1cfd8c) {
            ctx->pc = 0x1CFE54u;
            goto label_1cfe54;
        }
    }
    ctx->pc = 0x1CFD94u;
    // 0x1cfd94: 0x8fce0074  lw          $t6, 0x74($fp)
    ctx->pc = 0x1cfd94u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 116)));
    // 0x1cfd98: 0x29cf0002  slti        $t7, $t6, 0x2
    ctx->pc = 0x1cfd98u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1cfd9c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CFD9Cu;
    {
        const bool branch_taken_0x1cfd9c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfd9c) {
            ctx->pc = 0x1CFDACu;
            goto label_1cfdac;
        }
    }
    ctx->pc = 0x1CFDA4u;
    // 0x1cfda4: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x1CFDA4u;
    {
        const bool branch_taken_0x1cfda4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfda4) {
            ctx->pc = 0x1CFE68u;
            goto label_1cfe68;
        }
    }
    ctx->pc = 0x1CFDACu;
label_1cfdac:
    // 0x1cfdac: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1cfdacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1cfdb0: 0x8fce0074  lw          $t6, 0x74($fp)
    ctx->pc = 0x1cfdb0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 116)));
    // 0x1cfdb4: 0x11cf0007  beq         $t6, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CFDB4u;
    {
        const bool branch_taken_0x1cfdb4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1cfdb4) {
            ctx->pc = 0x1CFDD4u;
            goto label_1cfdd4;
        }
    }
    ctx->pc = 0x1CFDBCu;
    // 0x1cfdbc: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x1cfdbcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1cfdc0: 0x8fce0074  lw          $t6, 0x74($fp)
    ctx->pc = 0x1cfdc0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 116)));
    // 0x1cfdc4: 0x11cf0023  beq         $t6, $t7, . + 4 + (0x23 << 2)
    ctx->pc = 0x1CFDC4u;
    {
        const bool branch_taken_0x1cfdc4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1cfdc4) {
            ctx->pc = 0x1CFE54u;
            goto label_1cfe54;
        }
    }
    ctx->pc = 0x1CFDCCu;
    // 0x1cfdcc: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x1CFDCCu;
    {
        const bool branch_taken_0x1cfdcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfdcc) {
            ctx->pc = 0x1CFE68u;
            goto label_1cfe68;
        }
    }
    ctx->pc = 0x1CFDD4u;
label_1cfdd4:
    // 0x1cfdd4: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x1cfdd4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cfdd8: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x1cfdd8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1cfddc: 0x11cf0004  beq         $t6, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CFDDCu;
    {
        const bool branch_taken_0x1cfddc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1cfddc) {
            ctx->pc = 0x1CFDF0u;
            goto label_1cfdf0;
        }
    }
    ctx->pc = 0x1CFDE4u;
    // 0x1cfde4: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1cfde4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1cfde8: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CFDE8u;
    {
        const bool branch_taken_0x1cfde8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cfde8) {
            ctx->pc = 0x1CFE04u;
            goto label_1cfe04;
        }
    }
    ctx->pc = 0x1CFDF0u;
label_1cfdf0:
    // 0x1cfdf0: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cfdf0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cfdf4: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x1cfdf4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1cfdf8: 0xadcf0014  sw          $t7, 0x14($t6)
    ctx->pc = 0x1cfdf8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
    // 0x1cfdfc: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x1CFDFCu;
    {
        const bool branch_taken_0x1cfdfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfdfc) {
            ctx->pc = 0x1CFF30u;
            goto label_1cff30;
        }
    }
    ctx->pc = 0x1CFE04u;
label_1cfe04:
    // 0x1cfe04: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cfe04u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cfe08: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1cfe08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cfe0c: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x1cfe0cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x1cfe10: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cfe10u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cfe14: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1cfe14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cfe18: 0xadcf000c  sw          $t7, 0xC($t6)
    ctx->pc = 0x1cfe18u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 15));
    // 0x1cfe1c: 0x8fcf002c  lw          $t7, 0x2C($fp)
    ctx->pc = 0x1cfe1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 44)));
    // 0x1cfe20: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CFE20u;
    {
        const bool branch_taken_0x1cfe20 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfe20) {
            ctx->pc = 0x1CFE40u;
            goto label_1cfe40;
        }
    }
    ctx->pc = 0x1CFE28u;
    // 0x1cfe28: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cfe28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cfe2c: 0xade00008  sw          $zero, 0x8($t7)
    ctx->pc = 0x1cfe2cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 0));
    // 0x1cfe30: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cfe30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cfe34: 0xade00014  sw          $zero, 0x14($t7)
    ctx->pc = 0x1cfe34u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 20), GPR_U32(ctx, 0));
    // 0x1cfe38: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x1CFE38u;
    {
        const bool branch_taken_0x1cfe38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfe38) {
            ctx->pc = 0x1CFF30u;
            goto label_1cff30;
        }
    }
    ctx->pc = 0x1CFE40u;
label_1cfe40:
    // 0x1cfe40: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cfe40u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cfe44: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1cfe44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cfe48: 0xadcf0014  sw          $t7, 0x14($t6)
    ctx->pc = 0x1cfe48u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
    // 0x1cfe4c: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x1CFE4Cu;
    {
        const bool branch_taken_0x1cfe4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfe4c) {
            ctx->pc = 0x1CFF30u;
            goto label_1cff30;
        }
    }
    ctx->pc = 0x1CFE54u;
label_1cfe54:
    // 0x1cfe54: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cfe54u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cfe58: 0x240ffff6  addiu       $t7, $zero, -0xA
    ctx->pc = 0x1cfe58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
    // 0x1cfe5c: 0xadcf0014  sw          $t7, 0x14($t6)
    ctx->pc = 0x1cfe5cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
    // 0x1cfe60: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x1CFE60u;
    {
        const bool branch_taken_0x1cfe60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfe60) {
            ctx->pc = 0x1CFF30u;
            goto label_1cff30;
        }
    }
    ctx->pc = 0x1CFE68u;
label_1cfe68:
    // 0x1cfe68: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cfe68u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cfe6c: 0x240ffff7  addiu       $t7, $zero, -0x9
    ctx->pc = 0x1cfe6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x1cfe70: 0xadcf0014  sw          $t7, 0x14($t6)
    ctx->pc = 0x1cfe70u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
    // 0x1cfe74: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x1CFE74u;
    {
        const bool branch_taken_0x1cfe74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfe74) {
            ctx->pc = 0x1CFF30u;
            goto label_1cff30;
        }
    }
    ctx->pc = 0x1CFE7Cu;
label_1cfe7c:
    // 0x1cfe7c: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1cfe7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cfe80: 0xafcf0078  sw          $t7, 0x78($fp)
    ctx->pc = 0x1cfe80u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 120), GPR_U32(ctx, 15));
    // 0x1cfe84: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1cfe84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cfe88: 0x8fce0078  lw          $t6, 0x78($fp)
    ctx->pc = 0x1cfe88u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 120)));
    // 0x1cfe8c: 0x11cf0016  beq         $t6, $t7, . + 4 + (0x16 << 2)
    ctx->pc = 0x1CFE8Cu;
    {
        const bool branch_taken_0x1cfe8c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1cfe8c) {
            ctx->pc = 0x1CFEE8u;
            goto label_1cfee8;
        }
    }
    ctx->pc = 0x1CFE94u;
    // 0x1cfe94: 0x8fce0078  lw          $t6, 0x78($fp)
    ctx->pc = 0x1cfe94u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 120)));
    // 0x1cfe98: 0x29cf0002  slti        $t7, $t6, 0x2
    ctx->pc = 0x1cfe98u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1cfe9c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CFE9Cu;
    {
        const bool branch_taken_0x1cfe9c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfe9c) {
            ctx->pc = 0x1CFEACu;
            goto label_1cfeac;
        }
    }
    ctx->pc = 0x1CFEA4u;
    // 0x1cfea4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1CFEA4u;
    {
        const bool branch_taken_0x1cfea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfea4) {
            ctx->pc = 0x1CFEFCu;
            goto label_1cfefc;
        }
    }
    ctx->pc = 0x1CFEACu;
label_1cfeac:
    // 0x1cfeac: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1cfeacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1cfeb0: 0x8fce0078  lw          $t6, 0x78($fp)
    ctx->pc = 0x1cfeb0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 120)));
    // 0x1cfeb4: 0x11cf0007  beq         $t6, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CFEB4u;
    {
        const bool branch_taken_0x1cfeb4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1cfeb4) {
            ctx->pc = 0x1CFED4u;
            goto label_1cfed4;
        }
    }
    ctx->pc = 0x1CFEBCu;
    // 0x1cfebc: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x1cfebcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1cfec0: 0x8fce0078  lw          $t6, 0x78($fp)
    ctx->pc = 0x1cfec0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 120)));
    // 0x1cfec4: 0x11cf0008  beq         $t6, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CFEC4u;
    {
        const bool branch_taken_0x1cfec4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1cfec4) {
            ctx->pc = 0x1CFEE8u;
            goto label_1cfee8;
        }
    }
    ctx->pc = 0x1CFECCu;
    // 0x1cfecc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1CFECCu;
    {
        const bool branch_taken_0x1cfecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfecc) {
            ctx->pc = 0x1CFEFCu;
            goto label_1cfefc;
        }
    }
    ctx->pc = 0x1CFED4u;
label_1cfed4:
    // 0x1cfed4: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cfed4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cfed8: 0x240ffff7  addiu       $t7, $zero, -0x9
    ctx->pc = 0x1cfed8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x1cfedc: 0xadcf0014  sw          $t7, 0x14($t6)
    ctx->pc = 0x1cfedcu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
    // 0x1cfee0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1CFEE0u;
    {
        const bool branch_taken_0x1cfee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfee0) {
            ctx->pc = 0x1CFF30u;
            goto label_1cff30;
        }
    }
    ctx->pc = 0x1CFEE8u;
label_1cfee8:
    // 0x1cfee8: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cfee8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cfeec: 0x240ffff6  addiu       $t7, $zero, -0xA
    ctx->pc = 0x1cfeecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
    // 0x1cfef0: 0xadcf0014  sw          $t7, 0x14($t6)
    ctx->pc = 0x1cfef0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
    // 0x1cfef4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1CFEF4u;
    {
        const bool branch_taken_0x1cfef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfef4) {
            ctx->pc = 0x1CFF30u;
            goto label_1cff30;
        }
    }
    ctx->pc = 0x1CFEFCu;
label_1cfefc:
    // 0x1cfefc: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cfefcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cff00: 0x240ffff7  addiu       $t7, $zero, -0x9
    ctx->pc = 0x1cff00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x1cff04: 0xadcf0014  sw          $t7, 0x14($t6)
    ctx->pc = 0x1cff04u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
    // 0x1cff08: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1CFF08u;
    {
        const bool branch_taken_0x1cff08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cff08) {
            ctx->pc = 0x1CFF30u;
            goto label_1cff30;
        }
    }
    ctx->pc = 0x1CFF10u;
label_1cff10:
    // 0x1cff10: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cff10u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cff14: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1cff14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1cff18: 0xadcf0014  sw          $t7, 0x14($t6)
    ctx->pc = 0x1cff18u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
    // 0x1cff1c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1CFF1Cu;
    {
        const bool branch_taken_0x1cff1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cff1c) {
            ctx->pc = 0x1CFF30u;
            goto label_1cff30;
        }
    }
    ctx->pc = 0x1CFF24u;
label_1cff24:
    // 0x1cff24: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cff24u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cff28: 0x240ffff7  addiu       $t7, $zero, -0x9
    ctx->pc = 0x1cff28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x1cff2c: 0xadcf0014  sw          $t7, 0x14($t6)
    ctx->pc = 0x1cff2cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
label_1cff30:
    // 0x1cff30: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1cff30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cff34: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1cff34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cff38: 0x8fc60008  lw          $a2, 0x8($fp)
    ctx->pc = 0x1cff38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cff3c: 0xc073e29  jal         func_1CF8A4
    ctx->pc = 0x1CFF3Cu;
    SET_GPR_U32(ctx, 31, 0x1CFF44u);
    ctx->pc = 0x1CF8A4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CF8A4u, 0x1CFF3Cu, 0x1CFF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFF44u;
label_1cff44:
    // 0x1cff44: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cff44u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cff48: 0xdfbe0080  ld          $fp, 0x80($sp)
    ctx->pc = 0x1cff48u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1cff4c: 0xdfbf0088  ld          $ra, 0x88($sp)
    ctx->pc = 0x1cff4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1cff50: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x1cff50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1cff54: 0x3e00008  jr          $ra
    ctx->pc = 0x1CFF54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CFF54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CFF5Cu;
}
