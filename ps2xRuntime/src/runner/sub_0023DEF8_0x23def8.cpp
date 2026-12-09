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

// Function: sub_0023DEF8
// Address: 0x23def8 - 0x23e168
void sub_0023DEF8_0x23def8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023DEF8_0x23def8");
#endif

    switch (ctx->pc) {
        case 0x23def8u: goto label_23def8;
        case 0x23defcu: goto label_23defc;
        case 0x23df00u: goto label_23df00;
        case 0x23df04u: goto label_23df04;
        case 0x23df08u: goto label_23df08;
        case 0x23df0cu: goto label_23df0c;
        case 0x23df10u: goto label_23df10;
        case 0x23df14u: goto label_23df14;
        case 0x23df18u: goto label_23df18;
        case 0x23df1cu: goto label_23df1c;
        case 0x23df20u: goto label_23df20;
        case 0x23df24u: goto label_23df24;
        case 0x23df28u: goto label_23df28;
        case 0x23df2cu: goto label_23df2c;
        case 0x23df30u: goto label_23df30;
        case 0x23df34u: goto label_23df34;
        case 0x23df38u: goto label_23df38;
        case 0x23df3cu: goto label_23df3c;
        case 0x23df40u: goto label_23df40;
        case 0x23df44u: goto label_23df44;
        case 0x23df48u: goto label_23df48;
        case 0x23df4cu: goto label_23df4c;
        case 0x23df50u: goto label_23df50;
        case 0x23df54u: goto label_23df54;
        case 0x23df58u: goto label_23df58;
        case 0x23df5cu: goto label_23df5c;
        case 0x23df60u: goto label_23df60;
        case 0x23df64u: goto label_23df64;
        case 0x23df68u: goto label_23df68;
        case 0x23df6cu: goto label_23df6c;
        case 0x23df70u: goto label_23df70;
        case 0x23df74u: goto label_23df74;
        case 0x23df78u: goto label_23df78;
        case 0x23df7cu: goto label_23df7c;
        case 0x23df80u: goto label_23df80;
        case 0x23df84u: goto label_23df84;
        case 0x23df88u: goto label_23df88;
        case 0x23df8cu: goto label_23df8c;
        case 0x23df90u: goto label_23df90;
        case 0x23df94u: goto label_23df94;
        case 0x23df98u: goto label_23df98;
        case 0x23df9cu: goto label_23df9c;
        case 0x23dfa0u: goto label_23dfa0;
        case 0x23dfa4u: goto label_23dfa4;
        case 0x23dfa8u: goto label_23dfa8;
        case 0x23dfacu: goto label_23dfac;
        case 0x23dfb0u: goto label_23dfb0;
        case 0x23dfb4u: goto label_23dfb4;
        case 0x23dfb8u: goto label_23dfb8;
        case 0x23dfbcu: goto label_23dfbc;
        case 0x23dfc0u: goto label_23dfc0;
        case 0x23dfc4u: goto label_23dfc4;
        case 0x23dfc8u: goto label_23dfc8;
        case 0x23dfccu: goto label_23dfcc;
        case 0x23dfd0u: goto label_23dfd0;
        case 0x23dfd4u: goto label_23dfd4;
        case 0x23dfd8u: goto label_23dfd8;
        case 0x23dfdcu: goto label_23dfdc;
        case 0x23dfe0u: goto label_23dfe0;
        case 0x23dfe4u: goto label_23dfe4;
        case 0x23dfe8u: goto label_23dfe8;
        case 0x23dfecu: goto label_23dfec;
        case 0x23dff0u: goto label_23dff0;
        case 0x23dff4u: goto label_23dff4;
        case 0x23dff8u: goto label_23dff8;
        case 0x23dffcu: goto label_23dffc;
        case 0x23e000u: goto label_23e000;
        case 0x23e004u: goto label_23e004;
        case 0x23e008u: goto label_23e008;
        case 0x23e00cu: goto label_23e00c;
        case 0x23e010u: goto label_23e010;
        case 0x23e014u: goto label_23e014;
        case 0x23e018u: goto label_23e018;
        case 0x23e01cu: goto label_23e01c;
        case 0x23e020u: goto label_23e020;
        case 0x23e024u: goto label_23e024;
        case 0x23e028u: goto label_23e028;
        case 0x23e02cu: goto label_23e02c;
        case 0x23e030u: goto label_23e030;
        case 0x23e034u: goto label_23e034;
        case 0x23e038u: goto label_23e038;
        case 0x23e03cu: goto label_23e03c;
        case 0x23e040u: goto label_23e040;
        case 0x23e044u: goto label_23e044;
        case 0x23e048u: goto label_23e048;
        case 0x23e04cu: goto label_23e04c;
        case 0x23e050u: goto label_23e050;
        case 0x23e054u: goto label_23e054;
        case 0x23e058u: goto label_23e058;
        case 0x23e05cu: goto label_23e05c;
        case 0x23e060u: goto label_23e060;
        case 0x23e064u: goto label_23e064;
        case 0x23e068u: goto label_23e068;
        case 0x23e06cu: goto label_23e06c;
        case 0x23e070u: goto label_23e070;
        case 0x23e074u: goto label_23e074;
        case 0x23e078u: goto label_23e078;
        case 0x23e07cu: goto label_23e07c;
        case 0x23e080u: goto label_23e080;
        case 0x23e084u: goto label_23e084;
        case 0x23e088u: goto label_23e088;
        case 0x23e08cu: goto label_23e08c;
        case 0x23e090u: goto label_23e090;
        case 0x23e094u: goto label_23e094;
        case 0x23e098u: goto label_23e098;
        case 0x23e09cu: goto label_23e09c;
        case 0x23e0a0u: goto label_23e0a0;
        case 0x23e0a4u: goto label_23e0a4;
        case 0x23e0a8u: goto label_23e0a8;
        case 0x23e0acu: goto label_23e0ac;
        case 0x23e0b0u: goto label_23e0b0;
        case 0x23e0b4u: goto label_23e0b4;
        case 0x23e0b8u: goto label_23e0b8;
        case 0x23e0bcu: goto label_23e0bc;
        case 0x23e0c0u: goto label_23e0c0;
        case 0x23e0c4u: goto label_23e0c4;
        case 0x23e0c8u: goto label_23e0c8;
        case 0x23e0ccu: goto label_23e0cc;
        case 0x23e0d0u: goto label_23e0d0;
        case 0x23e0d4u: goto label_23e0d4;
        case 0x23e0d8u: goto label_23e0d8;
        case 0x23e0dcu: goto label_23e0dc;
        case 0x23e0e0u: goto label_23e0e0;
        case 0x23e0e4u: goto label_23e0e4;
        case 0x23e0e8u: goto label_23e0e8;
        case 0x23e0ecu: goto label_23e0ec;
        case 0x23e0f0u: goto label_23e0f0;
        case 0x23e0f4u: goto label_23e0f4;
        case 0x23e0f8u: goto label_23e0f8;
        case 0x23e0fcu: goto label_23e0fc;
        case 0x23e100u: goto label_23e100;
        case 0x23e104u: goto label_23e104;
        case 0x23e108u: goto label_23e108;
        case 0x23e10cu: goto label_23e10c;
        case 0x23e110u: goto label_23e110;
        case 0x23e114u: goto label_23e114;
        case 0x23e118u: goto label_23e118;
        case 0x23e11cu: goto label_23e11c;
        case 0x23e120u: goto label_23e120;
        case 0x23e124u: goto label_23e124;
        case 0x23e128u: goto label_23e128;
        case 0x23e12cu: goto label_23e12c;
        case 0x23e130u: goto label_23e130;
        case 0x23e134u: goto label_23e134;
        case 0x23e138u: goto label_23e138;
        case 0x23e13cu: goto label_23e13c;
        case 0x23e140u: goto label_23e140;
        case 0x23e144u: goto label_23e144;
        case 0x23e148u: goto label_23e148;
        case 0x23e14cu: goto label_23e14c;
        case 0x23e150u: goto label_23e150;
        case 0x23e154u: goto label_23e154;
        case 0x23e158u: goto label_23e158;
        case 0x23e15cu: goto label_23e15c;
        case 0x23e160u: goto label_23e160;
        case 0x23e164u: goto label_23e164;
        default: break;
    }

    ctx->pc = 0x23def8u;

label_23def8:
    // 0x23def8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x23def8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_23defc:
    // 0x23defc: 0xffb30068  sd          $s3, 0x68($sp)
    ctx->pc = 0x23defcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 19));
label_23df00:
    // 0x23df00: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x23df00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
label_23df04:
    // 0x23df04: 0xffb40070  sd          $s4, 0x70($sp)
    ctx->pc = 0x23df04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 20));
label_23df08:
    // 0x23df08: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x23df08u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_23df0c:
    // 0x23df0c: 0xffb10058  sd          $s1, 0x58($sp)
    ctx->pc = 0x23df0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 17));
label_23df10:
    // 0x23df10: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x23df10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_23df14:
    // 0x23df14: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x23df14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
label_23df18:
    // 0x23df18: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x23df18u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_23df1c:
    // 0x23df1c: 0xffbf0078  sd          $ra, 0x78($sp)
    ctx->pc = 0x23df1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 31));
label_23df20:
    // 0x23df20: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x23df20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_23df24:
    // 0x23df24: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_23df28:
    if (ctx->pc == 0x23DF28u) {
        ctx->pc = 0x23DF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DF24u;
        // 0x23df28: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23DF2Cu;
        goto label_23df2c;
    }
    ctx->pc = 0x23DF24u;
    {
        const bool branch_taken_0x23df24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DF24u;
        // 0x23df28: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23df24) {
            ctx->pc = 0x23DF3Cu;
            goto label_23df3c;
        }
    }
    ctx->pc = 0x23DF2Cu;
label_23df2c:
    // 0x23df2c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23df2cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23df30:
    // 0x23df30: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x23df30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_23df34:
    // 0x23df34: 0x1e0f809  jalr        $t7
label_23df38:
    if (ctx->pc == 0x23DF38u) {
        ctx->pc = 0x23DF3Cu;
        goto label_23df3c;
    }
    ctx->pc = 0x23DF34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23DF3Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DF34u, 0x23DF3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23DF3Cu;
label_23df3c:
    // 0x23df3c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x23df3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_23df40:
    // 0x23df40: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x23df40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_23df44:
    // 0x23df44: 0xc08f5fe  jal         func_23D7F8
label_23df48:
    if (ctx->pc == 0x23DF48u) {
        ctx->pc = 0x23DF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DF44u;
        // 0x23df48: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23DF4Cu;
        goto label_23df4c;
    }
    ctx->pc = 0x23DF44u;
    SET_GPR_U32(ctx, 31, 0x23DF4Cu);
    ctx->pc = 0x23DF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DF44u;
    // 0x23df48: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D7F8u, 0x23DF44u, 0x23DF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DF4Cu;
label_23df4c:
    // 0x23df4c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x23df4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23df50:
    // 0x23df50: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_23df54:
    if (ctx->pc == 0x23DF54u) {
        ctx->pc = 0x23DF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DF50u;
        // 0x23df54: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23DF58u;
        goto label_23df58;
    }
    ctx->pc = 0x23DF50u;
    {
        const bool branch_taken_0x23df50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DF50u;
        // 0x23df54: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23df50) {
            ctx->pc = 0x23DFA4u;
            goto label_23dfa4;
        }
    }
    ctx->pc = 0x23DF58u;
label_23df58:
    // 0x23df58: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23df58u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23df5c:
    // 0x23df5c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x23df5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_23df60:
    // 0x23df60: 0x1e0f809  jalr        $t7
label_23df64:
    if (ctx->pc == 0x23DF64u) {
        ctx->pc = 0x23DF68u;
        goto label_23df68;
    }
    ctx->pc = 0x23DF60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23DF68u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DF60u, 0x23DF68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23DF68u;
label_23df68:
    // 0x23df68: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x23df68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23df6c:
    // 0x23df6c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23df6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23df70:
    // 0x23df70: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23df70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23df74:
    // 0x23df74: 0x40f809  jalr        $v0
label_23df78:
    if (ctx->pc == 0x23DF78u) {
        ctx->pc = 0x23DF7Cu;
        goto label_23df7c;
    }
    ctx->pc = 0x23DF74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23DF7Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DF74u, 0x23DF7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23DF7Cu;
label_23df7c:
    // 0x23df7c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23df80:
    if (ctx->pc == 0x23DF80u) {
        ctx->pc = 0x23DF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DF7Cu;
        // 0x23df80: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23DF84u;
        goto label_23df84;
    }
    ctx->pc = 0x23DF7Cu;
    {
        const bool branch_taken_0x23df7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23df7c) {
            ctx->pc = 0x23DF80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23DF7Cu;
            // 0x23df80: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23DFA4u;
            goto label_23dfa4;
        }
    }
    ctx->pc = 0x23DF84u;
label_23df84:
    // 0x23df84: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x23df84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23df88:
    // 0x23df88: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_23df8c:
    if (ctx->pc == 0x23DF8Cu) {
        ctx->pc = 0x23DF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DF88u;
        // 0x23df8c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23DF90u;
        goto label_23df90;
    }
    ctx->pc = 0x23DF88u;
    {
        const bool branch_taken_0x23df88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23df88) {
            ctx->pc = 0x23DF8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23DF88u;
            // 0x23df8c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23DFA4u;
            goto label_23dfa4;
        }
    }
    ctx->pc = 0x23DF90u;
label_23df90:
    // 0x23df90: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23df90u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23df94:
    // 0x23df94: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23df94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_23df98:
    // 0x23df98: 0x1e0f809  jalr        $t7
label_23df9c:
    if (ctx->pc == 0x23DF9Cu) {
        ctx->pc = 0x23DFA0u;
        goto label_23dfa0;
    }
    ctx->pc = 0x23DF98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23DFA0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DF98u, 0x23DFA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23DFA0u;
label_23dfa0:
    // 0x23dfa0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x23dfa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_23dfa4:
    // 0x23dfa4: 0x5620005d  bnel        $s1, $zero, . + 4 + (0x5D << 2)
label_23dfa8:
    if (ctx->pc == 0x23DFA8u) {
        ctx->pc = 0x23DFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DFA4u;
        // 0x23dfa8: 0xdfb00050  ld          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23DFACu;
        goto label_23dfac;
    }
    ctx->pc = 0x23DFA4u;
    {
        const bool branch_taken_0x23dfa4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x23dfa4) {
            ctx->pc = 0x23DFA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23DFA4u;
            // 0x23dfa8: 0xdfb00050  ld          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23E11Cu;
            goto label_23e11c;
        }
    }
    ctx->pc = 0x23DFACu;
label_23dfac:
    // 0x23dfac: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x23dfacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_23dfb0:
    // 0x23dfb0: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x23dfb0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_23dfb4:
    // 0x23dfb4: 0x54cf0067  bnel        $a2, $t7, . + 4 + (0x67 << 2)
label_23dfb8:
    if (ctx->pc == 0x23DFB8u) {
        ctx->pc = 0x23DFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DFB4u;
        // 0x23dfb8: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23DFBCu;
        goto label_23dfbc;
    }
    ctx->pc = 0x23DFB4u;
    {
        const bool branch_taken_0x23dfb4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 15));
        if (branch_taken_0x23dfb4) {
            ctx->pc = 0x23DFB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23DFB4u;
            // 0x23dfb8: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23E154u;
            goto label_23e154;
        }
    }
    ctx->pc = 0x23DFBCu;
label_23dfbc:
    // 0x23dfbc: 0x8e0c000c  lw          $t4, 0xC($s0)
    ctx->pc = 0x23dfbcu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_23dfc0:
    // 0x23dfc0: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x23dfc0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
label_23dfc4:
    // 0x23dfc4: 0x91cdbdb4  lbu         $t5, -0x424C($t6)
    ctx->pc = 0x23dfc4u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 4294950324)));
label_23dfc8:
    // 0x23dfc8: 0x8d8f0000  lw          $t7, 0x0($t4)
    ctx->pc = 0x23dfc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
label_23dfcc:
    // 0x23dfcc: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x23dfccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_23dfd0:
    // 0x23dfd0: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x23dfd0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_23dfd4:
    // 0x23dfd4: 0xa1ed0000  sb          $t5, 0x0($t7)
    ctx->pc = 0x23dfd4u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 13));
label_23dfd8:
    // 0x23dfd8: 0x8d820000  lw          $v0, 0x0($t4)
    ctx->pc = 0x23dfd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
label_23dfdc:
    // 0x23dfdc: 0x27b20040  addiu       $s2, $sp, 0x40
    ctx->pc = 0x23dfdcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_23dfe0:
    // 0x23dfe0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x23dfe0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_23dfe4:
    // 0x23dfe4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x23dfe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_23dfe8:
    // 0x23dfe8: 0xc08d2a2  jal         func_234A88
label_23dfec:
    if (ctx->pc == 0x23DFECu) {
        ctx->pc = 0x23DFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DFE8u;
        // 0x23dfec: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23DFF0u;
        goto label_23dff0;
    }
    ctx->pc = 0x23DFE8u;
    SET_GPR_U32(ctx, 31, 0x23DFF0u);
    ctx->pc = 0x23DFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DFE8u;
    // 0x23dfec: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234A88u, 0x23DFE8u, 0x23DFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DFF0u;
label_23dff0:
    // 0x23dff0: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x23dff0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_23dff4:
    // 0x23dff4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23dff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_23dff8:
    // 0x23dff8: 0xc08f2d2  jal         func_23CB48
label_23dffc:
    if (ctx->pc == 0x23DFFCu) {
        ctx->pc = 0x23DFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DFF8u;
        // 0x23dffc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E000u;
        goto label_23e000;
    }
    ctx->pc = 0x23DFF8u;
    SET_GPR_U32(ctx, 31, 0x23E000u);
    ctx->pc = 0x23DFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DFF8u;
    // 0x23dffc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CB48u, 0x23DFF8u, 0x23E000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E000u;
label_23e000:
    // 0x23e000: 0x93af001c  lbu         $t7, 0x1C($sp)
    ctx->pc = 0x23e000u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 28)));
label_23e004:
    // 0x23e004: 0x11e0004d  beqz        $t7, . + 4 + (0x4D << 2)
label_23e008:
    if (ctx->pc == 0x23E008u) {
        ctx->pc = 0x23E008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E004u;
        // 0x23e008: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E00Cu;
        goto label_23e00c;
    }
    ctx->pc = 0x23E004u;
    {
        const bool branch_taken_0x23e004 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E004u;
        // 0x23e008: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e004) {
            ctx->pc = 0x23E13Cu;
            goto label_23e13c;
        }
    }
    ctx->pc = 0x23E00Cu;
label_23e00c:
    // 0x23e00c: 0x8fae0030  lw          $t6, 0x30($sp)
    ctx->pc = 0x23e00cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_23e010:
    // 0x23e010: 0x91edbdb4  lbu         $t5, -0x424C($t7)
    ctx->pc = 0x23e010u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294950324)));
label_23e014:
    // 0x23e014: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23e014u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23e018:
    // 0x23e018: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23e018u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23e01c:
    // 0x23e01c: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x23e01cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_23e020:
    // 0x23e020: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x23e020u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_23e024:
    // 0x23e024: 0xa1cd0000  sb          $t5, 0x0($t6)
    ctx->pc = 0x23e024u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 13));
label_23e028:
    // 0x23e028: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x23e028u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_23e02c:
    // 0x23e02c: 0xc080e0e  jal         func_203838
label_23e030:
    if (ctx->pc == 0x23E030u) {
        ctx->pc = 0x23E034u;
        goto label_23e034;
    }
    ctx->pc = 0x23E02Cu;
    SET_GPR_U32(ctx, 31, 0x23E034u);
    ctx->pc = 0x203838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x203838u, 0x23E02Cu, 0x23E034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E034u;
label_23e034:
    // 0x23e034: 0x2883c  dsll32      $s1, $v0, 0
    ctx->pc = 0x23e034u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 0));
label_23e038:
    // 0x23e038: 0xc08f760  jal         func_23DD80
label_23e03c:
    if (ctx->pc == 0x23E03Cu) {
        ctx->pc = 0x23E03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E038u;
        // 0x23e03c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E040u;
        goto label_23e040;
    }
    ctx->pc = 0x23E038u;
    SET_GPR_U32(ctx, 31, 0x23E040u);
    ctx->pc = 0x23E03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E038u;
    // 0x23e03c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23DD80u, 0x23E038u, 0x23E040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E040u;
label_23e040:
    // 0x23e040: 0x26700024  addiu       $s0, $s3, 0x24
    ctx->pc = 0x23e040u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 36));
label_23e044:
    // 0x23e044: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x23e044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_23e048:
    // 0x23e048: 0xc08f056  jal         func_23C158
label_23e04c:
    if (ctx->pc == 0x23E04Cu) {
        ctx->pc = 0x23E04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E048u;
        // 0x23e04c: 0x11883f  dsra32      $s1, $s1, 0 (Delay Slot)
        SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E050u;
        goto label_23e050;
    }
    ctx->pc = 0x23E048u;
    SET_GPR_U32(ctx, 31, 0x23E050u);
    ctx->pc = 0x23E04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E048u;
    // 0x23e04c: 0x11883f  dsra32      $s1, $s1, 0 (Delay Slot)
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C158u, 0x23E048u, 0x23E050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E050u;
label_23e050:
    // 0x23e050: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x23e050u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_23e054:
    // 0x23e054: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x23e054u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_23e058:
    // 0x23e058: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x23e058u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_23e05c:
    // 0x23e05c: 0xf7883  sra         $t7, $t7, 2
    ctx->pc = 0x23e05cu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 2));
label_23e060:
    // 0x23e060: 0x22f782b  sltu        $t7, $s1, $t7
    ctx->pc = 0x23e060u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_23e064:
    // 0x23e064: 0x55e00028  bnel        $t7, $zero, . + 4 + (0x28 << 2)
label_23e068:
    if (ctx->pc == 0x23E068u) {
        ctx->pc = 0x23E068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E064u;
        // 0x23e068: 0x8e640028  lw          $a0, 0x28($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E06Cu;
        goto label_23e06c;
    }
    ctx->pc = 0x23E064u;
    {
        const bool branch_taken_0x23e064 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x23e064) {
            ctx->pc = 0x23E068u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23E064u;
            // 0x23e068: 0x8e640028  lw          $a0, 0x28($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23E108u;
            goto label_23e108;
        }
    }
    ctx->pc = 0x23E06Cu;
label_23e06c:
    // 0x23e06c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x23e06cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_23e070:
    // 0x23e070: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x23e070u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_23e074:
    // 0x23e074: 0x25ef78e0  addiu       $t7, $t7, 0x78E0
    ctx->pc = 0x23e074u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30944));
label_23e078:
    // 0x23e078: 0x25c434c0  addiu       $a0, $t6, 0x34C0
    ctx->pc = 0x23e078u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 13504));
label_23e07c:
    // 0x23e07c: 0xadcf34c0  sw          $t7, 0x34C0($t6)
    ctx->pc = 0x23e07cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 13504), GPR_U32(ctx, 15));
label_23e080:
    // 0x23e080: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x23e080u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_23e084:
    // 0x23e084: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x23e084u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
label_23e088:
    // 0x23e088: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_23e08c:
    if (ctx->pc == 0x23E08Cu) {
        ctx->pc = 0x23E08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E088u;
        // 0x23e08c: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E090u;
        goto label_23e090;
    }
    ctx->pc = 0x23E088u;
    {
        const bool branch_taken_0x23e088 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E088u;
        // 0x23e08c: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e088) {
            ctx->pc = 0x23E09Cu;
            goto label_23e09c;
        }
    }
    ctx->pc = 0x23E090u;
label_23e090:
    // 0x23e090: 0x8def0028  lw          $t7, 0x28($t7)
    ctx->pc = 0x23e090u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_23e094:
    // 0x23e094: 0x1e0f809  jalr        $t7
label_23e098:
    if (ctx->pc == 0x23E098u) {
        ctx->pc = 0x23E09Cu;
        goto label_23e09c;
    }
    ctx->pc = 0x23E094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23E09Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E094u, 0x23E09Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23E09Cu;
label_23e09c:
    // 0x23e09c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23e09cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_23e0a0:
    // 0x23e0a0: 0x26250001  addiu       $a1, $s1, 0x1
    ctx->pc = 0x23e0a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_23e0a4:
    // 0x23e0a4: 0xc08f324  jal         func_23CC90
label_23e0a8:
    if (ctx->pc == 0x23E0A8u) {
        ctx->pc = 0x23E0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E0A4u;
        // 0x23e0a8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E0ACu;
        goto label_23e0ac;
    }
    ctx->pc = 0x23E0A4u;
    SET_GPR_U32(ctx, 31, 0x23E0ACu);
    ctx->pc = 0x23E0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E0A4u;
    // 0x23e0a8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CC90u, 0x23E0A4u, 0x23E0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E0ACu;
label_23e0ac:
    // 0x23e0ac: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x23e0acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23e0b0:
    // 0x23e0b0: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_23e0b4:
    if (ctx->pc == 0x23E0B4u) {
        ctx->pc = 0x23E0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E0B0u;
        // 0x23e0b4: 0x8e640028  lw          $a0, 0x28($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E0B8u;
        goto label_23e0b8;
    }
    ctx->pc = 0x23E0B0u;
    {
        const bool branch_taken_0x23e0b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e0b0) {
            ctx->pc = 0x23E0B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23E0B0u;
            // 0x23e0b4: 0x8e640028  lw          $a0, 0x28($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23E108u;
            goto label_23e108;
        }
    }
    ctx->pc = 0x23E0B8u;
label_23e0b8:
    // 0x23e0b8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23e0b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23e0bc:
    // 0x23e0bc: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x23e0bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_23e0c0:
    // 0x23e0c0: 0x1e0f809  jalr        $t7
label_23e0c4:
    if (ctx->pc == 0x23E0C4u) {
        ctx->pc = 0x23E0C8u;
        goto label_23e0c8;
    }
    ctx->pc = 0x23E0C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23E0C8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E0C0u, 0x23E0C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23E0C8u;
label_23e0c8:
    // 0x23e0c8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x23e0c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23e0cc:
    // 0x23e0cc: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23e0ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23e0d0:
    // 0x23e0d0: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23e0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23e0d4:
    // 0x23e0d4: 0x40f809  jalr        $v0
label_23e0d8:
    if (ctx->pc == 0x23E0D8u) {
        ctx->pc = 0x23E0DCu;
        goto label_23e0dc;
    }
    ctx->pc = 0x23E0D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23E0DCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E0D4u, 0x23E0DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23E0DCu;
label_23e0dc:
    // 0x23e0dc: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23e0e0:
    if (ctx->pc == 0x23E0E0u) {
        ctx->pc = 0x23E0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E0DCu;
        // 0x23e0e0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E0E4u;
        goto label_23e0e4;
    }
    ctx->pc = 0x23E0DCu;
    {
        const bool branch_taken_0x23e0dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23e0dc) {
            ctx->pc = 0x23E0E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23E0DCu;
            // 0x23e0e0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23E104u;
            goto label_23e104;
        }
    }
    ctx->pc = 0x23E0E4u;
label_23e0e4:
    // 0x23e0e4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x23e0e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23e0e8:
    // 0x23e0e8: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_23e0ec:
    if (ctx->pc == 0x23E0ECu) {
        ctx->pc = 0x23E0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E0E8u;
        // 0x23e0ec: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E0F0u;
        goto label_23e0f0;
    }
    ctx->pc = 0x23E0E8u;
    {
        const bool branch_taken_0x23e0e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e0e8) {
            ctx->pc = 0x23E0ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23E0E8u;
            // 0x23e0ec: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23E104u;
            goto label_23e104;
        }
    }
    ctx->pc = 0x23E0F0u;
label_23e0f0:
    // 0x23e0f0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23e0f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23e0f4:
    // 0x23e0f4: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23e0f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_23e0f8:
    // 0x23e0f8: 0x1e0f809  jalr        $t7
label_23e0fc:
    if (ctx->pc == 0x23E0FCu) {
        ctx->pc = 0x23E100u;
        goto label_23e100;
    }
    ctx->pc = 0x23E0F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23E100u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E0F8u, 0x23E100u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23E100u;
label_23e100:
    // 0x23e100: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x23e100u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_23e104:
    // 0x23e104: 0x8e640028  lw          $a0, 0x28($s3)
    ctx->pc = 0x23e104u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
label_23e108:
    // 0x23e108: 0x117880  sll         $t7, $s1, 2
    ctx->pc = 0x23e108u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_23e10c:
    // 0x23e10c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x23e10cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_23e110:
    // 0x23e110: 0xc08ef32  jal         func_23BCC8
label_23e114:
    if (ctx->pc == 0x23E114u) {
        ctx->pc = 0x23E114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E110u;
        // 0x23e114: 0x8f2021  addu        $a0, $a0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E118u;
        goto label_23e118;
    }
    ctx->pc = 0x23E110u;
    SET_GPR_U32(ctx, 31, 0x23E118u);
    ctx->pc = 0x23E114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E110u;
    // 0x23e114: 0x8f2021  addu        $a0, $a0, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BCC8u, 0x23E110u, 0x23E118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E118u;
label_23e118:
    // 0x23e118: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x23e118u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_23e11c:
    // 0x23e11c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23e11cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_23e120:
    // 0x23e120: 0xdfb10058  ld          $s1, 0x58($sp)
    ctx->pc = 0x23e120u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_23e124:
    // 0x23e124: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x23e124u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_23e128:
    // 0x23e128: 0xdfb30068  ld          $s3, 0x68($sp)
    ctx->pc = 0x23e128u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_23e12c:
    // 0x23e12c: 0xdfb40070  ld          $s4, 0x70($sp)
    ctx->pc = 0x23e12cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_23e130:
    // 0x23e130: 0xdfbf0078  ld          $ra, 0x78($sp)
    ctx->pc = 0x23e130u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 120)));
label_23e134:
    // 0x23e134: 0x3e00008  jr          $ra
label_23e138:
    if (ctx->pc == 0x23E138u) {
        ctx->pc = 0x23E138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E134u;
        // 0x23e138: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E13Cu;
        goto label_23e13c;
    }
    ctx->pc = 0x23E134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23E138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E134u;
        // 0x23e138: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23E13Cu;
label_23e13c:
    // 0x23e13c: 0xc09239a  jal         func_248E68
label_23e140:
    if (ctx->pc == 0x23E140u) {
        ctx->pc = 0x23E140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E13Cu;
        // 0x23e140: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E144u;
        goto label_23e144;
    }
    ctx->pc = 0x23E13Cu;
    SET_GPR_U32(ctx, 31, 0x23E144u);
    ctx->pc = 0x23E140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E13Cu;
    // 0x23e140: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248E68u, 0x23E13Cu, 0x23E144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E144u;
label_23e144:
    // 0x23e144: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x23e144u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_23e148:
    // 0x23e148: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23e148u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23e14c:
    // 0x23e14c: 0x1000ffb7  b           . + 4 + (-0x49 << 2)
label_23e150:
    if (ctx->pc == 0x23E150u) {
        ctx->pc = 0x23E150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E14Cu;
        // 0x23e150: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E154u;
        goto label_23e154;
    }
    ctx->pc = 0x23E14Cu;
    {
        const bool branch_taken_0x23e14c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E14Cu;
        // 0x23e150: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e14c) {
            ctx->pc = 0x23E02Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23e02c;
        }
    }
    ctx->pc = 0x23E154u;
label_23e154:
    // 0x23e154: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x23e154u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_23e158:
    // 0x23e158: 0xc05af28  jal         func_16BCA0
label_23e15c:
    if (ctx->pc == 0x23E15Cu) {
        ctx->pc = 0x23E15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E158u;
        // 0x23e15c: 0x8de40004  lw          $a0, 0x4($t7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E160u;
        goto label_23e160;
    }
    ctx->pc = 0x23E158u;
    SET_GPR_U32(ctx, 31, 0x23E160u);
    ctx->pc = 0x23E15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E158u;
    // 0x23e15c: 0x8de40004  lw          $a0, 0x4($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BCA0u, 0x23E158u, 0x23E160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E160u;
label_23e160:
    // 0x23e160: 0x1000ff9f  b           . + 4 + (-0x61 << 2)
label_23e164:
    if (ctx->pc == 0x23E164u) {
        ctx->pc = 0x23E164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E160u;
        // 0x23e164: 0x27b20040  addiu       $s2, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E168u;
        goto label_fallthrough_0x23e160;
    }
    ctx->pc = 0x23E160u;
    {
        const bool branch_taken_0x23e160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E160u;
        // 0x23e164: 0x27b20040  addiu       $s2, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e160) {
            ctx->pc = 0x23DFE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23dfe0;
        }
    }
label_fallthrough_0x23e160:
    ctx->pc = 0x23E168u;
}
