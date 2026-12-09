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

// Function: sub_001BCE68
// Address: 0x1bce68 - 0x1bcf58
void sub_001BCE68_0x1bce68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BCE68_0x1bce68");
#endif

    switch (ctx->pc) {
        case 0x1bce68u: goto label_1bce68;
        case 0x1bce6cu: goto label_1bce6c;
        case 0x1bce70u: goto label_1bce70;
        case 0x1bce74u: goto label_1bce74;
        case 0x1bce78u: goto label_1bce78;
        case 0x1bce7cu: goto label_1bce7c;
        case 0x1bce80u: goto label_1bce80;
        case 0x1bce84u: goto label_1bce84;
        case 0x1bce88u: goto label_1bce88;
        case 0x1bce8cu: goto label_1bce8c;
        case 0x1bce90u: goto label_1bce90;
        case 0x1bce94u: goto label_1bce94;
        case 0x1bce98u: goto label_1bce98;
        case 0x1bce9cu: goto label_1bce9c;
        case 0x1bcea0u: goto label_1bcea0;
        case 0x1bcea4u: goto label_1bcea4;
        case 0x1bcea8u: goto label_1bcea8;
        case 0x1bceacu: goto label_1bceac;
        case 0x1bceb0u: goto label_1bceb0;
        case 0x1bceb4u: goto label_1bceb4;
        case 0x1bceb8u: goto label_1bceb8;
        case 0x1bcebcu: goto label_1bcebc;
        case 0x1bcec0u: goto label_1bcec0;
        case 0x1bcec4u: goto label_1bcec4;
        case 0x1bcec8u: goto label_1bcec8;
        case 0x1bceccu: goto label_1bcecc;
        case 0x1bced0u: goto label_1bced0;
        case 0x1bced4u: goto label_1bced4;
        case 0x1bced8u: goto label_1bced8;
        case 0x1bcedcu: goto label_1bcedc;
        case 0x1bcee0u: goto label_1bcee0;
        case 0x1bcee4u: goto label_1bcee4;
        case 0x1bcee8u: goto label_1bcee8;
        case 0x1bceecu: goto label_1bceec;
        case 0x1bcef0u: goto label_1bcef0;
        case 0x1bcef4u: goto label_1bcef4;
        case 0x1bcef8u: goto label_1bcef8;
        case 0x1bcefcu: goto label_1bcefc;
        case 0x1bcf00u: goto label_1bcf00;
        case 0x1bcf04u: goto label_1bcf04;
        case 0x1bcf08u: goto label_1bcf08;
        case 0x1bcf0cu: goto label_1bcf0c;
        case 0x1bcf10u: goto label_1bcf10;
        case 0x1bcf14u: goto label_1bcf14;
        case 0x1bcf18u: goto label_1bcf18;
        case 0x1bcf1cu: goto label_1bcf1c;
        case 0x1bcf20u: goto label_1bcf20;
        case 0x1bcf24u: goto label_1bcf24;
        case 0x1bcf28u: goto label_1bcf28;
        case 0x1bcf2cu: goto label_1bcf2c;
        case 0x1bcf30u: goto label_1bcf30;
        case 0x1bcf34u: goto label_1bcf34;
        case 0x1bcf38u: goto label_1bcf38;
        case 0x1bcf3cu: goto label_1bcf3c;
        case 0x1bcf40u: goto label_1bcf40;
        case 0x1bcf44u: goto label_1bcf44;
        case 0x1bcf48u: goto label_1bcf48;
        case 0x1bcf4cu: goto label_1bcf4c;
        case 0x1bcf50u: goto label_1bcf50;
        case 0x1bcf54u: goto label_1bcf54;
        default: break;
    }

    ctx->pc = 0x1bce68u;

label_1bce68:
    // 0x1bce68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1bce68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1bce6c:
    // 0x1bce6c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bce6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1bce70:
    // 0x1bce70: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1bce70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1bce74:
    // 0x1bce74: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1bce74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1bce78:
    // 0x1bce78: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1bce78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1bce7c:
    // 0x1bce7c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1bce7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_1bce80:
    // 0x1bce80: 0x3c048100  lui         $a0, 0x8100
    ctx->pc = 0x1bce80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)33024 << 16));
label_1bce84:
    // 0x1bce84: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1bce84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1bce88:
    // 0x1bce88: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1bce88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1bce8c:
    // 0x1bce8c: 0xc066b8e  jal         func_19AE38
label_1bce90:
    if (ctx->pc == 0x1BCE90u) {
        ctx->pc = 0x1BCE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCE8Cu;
        // 0x1bce90: 0x34840002  ori         $a0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BCE94u;
        goto label_1bce94;
    }
    ctx->pc = 0x1BCE8Cu;
    SET_GPR_U32(ctx, 31, 0x1BCE94u);
    ctx->pc = 0x1BCE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCE8Cu;
    // 0x1bce90: 0x34840002  ori         $a0, $a0, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19AE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19AE38u, 0x1BCE8Cu, 0x1BCE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCE94u;
label_1bce94:
    // 0x1bce94: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x1bce94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_1bce98:
    // 0x1bce98: 0x3c0d002e  lui         $t5, 0x2E
    ctx->pc = 0x1bce98u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)46 << 16));
label_1bce9c:
    // 0x1bce9c: 0x25ad4580  addiu       $t5, $t5, 0x4580
    ctx->pc = 0x1bce9cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 17792));
label_1bcea0:
    // 0x1bcea0: 0x3c0b6c02  lui         $t3, 0x6C02
    ctx->pc = 0x1bcea0u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)27650 << 16));
label_1bcea4:
    // 0x1bcea4: 0x944f0002  lhu         $t7, 0x2($v0)
    ctx->pc = 0x1bcea4u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_1bcea8:
    // 0x1bcea8: 0x25ad00d8  addiu       $t5, $t5, 0xD8
    ctx->pc = 0x1bcea8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 216));
label_1bceac:
    // 0x1bceac: 0x356b8000  ori         $t3, $t3, 0x8000
    ctx->pc = 0x1bceacu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)32768);
label_1bceb0:
    // 0x1bceb0: 0x3c0a1000  lui         $t2, 0x1000
    ctx->pc = 0x1bceb0u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)4096 << 16));
label_1bceb4:
    // 0x1bceb4: 0xae4f0020  sw          $t7, 0x20($s2)
    ctx->pc = 0x1bceb4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 15));
label_1bceb8:
    // 0x1bceb8: 0x354a0002  ori         $t2, $t2, 0x2
    ctx->pc = 0x1bceb8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)2);
label_1bcebc:
    // 0x1bcebc: 0x8c4f0008  lw          $t7, 0x8($v0)
    ctx->pc = 0x1bcebcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_1bcec0:
    // 0x1bcec0: 0xae4f0024  sw          $t7, 0x24($s2)
    ctx->pc = 0x1bcec0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 15));
label_1bcec4:
    // 0x1bcec4: 0x8dae000c  lw          $t6, 0xC($t5)
    ctx->pc = 0x1bcec4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
label_1bcec8:
    // 0x1bcec8: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x1bcec8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1bcecc:
    // 0x1bcecc: 0xae4e0028  sw          $t6, 0x28($s2)
    ctx->pc = 0x1bceccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 14));
label_1bced0:
    // 0x1bced0: 0x8dac0008  lw          $t4, 0x8($t5)
    ctx->pc = 0x1bced0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
label_1bced4:
    // 0x1bced4: 0xae4f0014  sw          $t7, 0x14($s2)
    ctx->pc = 0x1bced4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 15));
label_1bced8:
    // 0x1bced8: 0xae4c002c  sw          $t4, 0x2C($s2)
    ctx->pc = 0x1bced8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 12));
label_1bcedc:
    // 0x1bcedc: 0x904f0001  lbu         $t7, 0x1($v0)
    ctx->pc = 0x1bcedcu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
label_1bcee0:
    // 0x1bcee0: 0xae40001c  sw          $zero, 0x1C($s2)
    ctx->pc = 0x1bcee0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 0));
label_1bcee4:
    // 0x1bcee4: 0xae4f0018  sw          $t7, 0x18($s2)
    ctx->pc = 0x1bcee4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 15));
label_1bcee8:
    // 0x1bcee8: 0x944e0004  lhu         $t6, 0x4($v0)
    ctx->pc = 0x1bcee8u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
label_1bceec:
    // 0x1bceec: 0xae4e0010  sw          $t6, 0x10($s2)
    ctx->pc = 0x1bceecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 14));
label_1bcef0:
    // 0x1bcef0: 0x9e2f0000  lwu         $t7, 0x0($s1)
    ctx->pc = 0x1bcef0u;
    SET_GPR_ZE32(ctx, 15, READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1bcef4:
    // 0x1bcef4: 0x1eb7825  or          $t7, $t7, $t3
    ctx->pc = 0x1bcef4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 11));
label_1bcef8:
    // 0x1bcef8: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1bcef8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_1bcefc:
    // 0x1bcefc: 0x71ea5389  pcpyld      $t2, $t7, $t2
    ctx->pc = 0x1bcefcu;
    SET_GPR_VEC(ctx, 10, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 10)));
label_1bcf00:
    // 0x1bcf00: 0x7e4a0000  sq          $t2, 0x0($s2)
    ctx->pc = 0x1bcf00u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 0), GPR_VEC(ctx, 10));
label_1bcf04:
    // 0x1bcf04: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x1bcf04u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1bcf08:
    // 0x1bcf08: 0x264f0030  addiu       $t7, $s2, 0x30
    ctx->pc = 0x1bcf08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
label_1bcf0c:
    // 0x1bcf0c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1bcf0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1bcf10:
    // 0x1bcf10: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1bcf10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bcf14:
    // 0x1bcf14: 0x25ce0002  addiu       $t6, $t6, 0x2
    ctx->pc = 0x1bcf14u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 2));
label_1bcf18:
    // 0x1bcf18: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1bcf18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bcf1c:
    // 0x1bcf1c: 0xae2e0000  sw          $t6, 0x0($s1)
    ctx->pc = 0x1bcf1cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 14));
label_1bcf20:
    // 0x1bcf20: 0x8c4e000c  lw          $t6, 0xC($v0)
    ctx->pc = 0x1bcf20u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_1bcf24:
    // 0x1bcf24: 0x11c00004  beqz        $t6, . + 4 + (0x4 << 2)
label_1bcf28:
    if (ctx->pc == 0x1BCF28u) {
        ctx->pc = 0x1BCF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCF24u;
        // 0x1bcf28: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BCF2Cu;
        goto label_1bcf2c;
    }
    ctx->pc = 0x1BCF24u;
    {
        const bool branch_taken_0x1bcf24 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BCF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCF24u;
        // 0x1bcf28: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcf24) {
            ctx->pc = 0x1BCF38u;
            goto label_1bcf38;
        }
    }
    ctx->pc = 0x1BCF2Cu;
label_1bcf2c:
    // 0x1bcf2c: 0x1c0f809  jalr        $t6
label_1bcf30:
    if (ctx->pc == 0x1BCF30u) {
        ctx->pc = 0x1BCF34u;
        goto label_1bcf34;
    }
    ctx->pc = 0x1BCF2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x1BCF34u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BCF2Cu, 0x1BCF34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BCF34u;
label_1bcf34:
    // 0x1bcf34: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1bcf34u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bcf38:
    // 0x1bcf38: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bcf38u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1bcf3c:
    // 0x1bcf3c: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1bcf3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1bcf40:
    // 0x1bcf40: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1bcf40u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1bcf44:
    // 0x1bcf44: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1bcf44u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1bcf48:
    // 0x1bcf48: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1bcf48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1bcf4c:
    // 0x1bcf4c: 0x3e00008  jr          $ra
label_1bcf50:
    if (ctx->pc == 0x1BCF50u) {
        ctx->pc = 0x1BCF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCF4Cu;
        // 0x1bcf50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BCF54u;
        goto label_1bcf54;
    }
    ctx->pc = 0x1BCF4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BCF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCF4Cu;
        // 0x1bcf50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BCF4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BCF54u;
label_1bcf54:
    // 0x1bcf54: 0x0  nop
    ctx->pc = 0x1bcf54u;
    // NOP
    ctx->pc = 0x1bcf58u;
}
