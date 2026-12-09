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

// Function: sub_0022DF38
// Address: 0x22df38 - 0x22e190
void sub_0022DF38_0x22df38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022DF38_0x22df38");
#endif

    switch (ctx->pc) {
        case 0x22df38u: goto label_22df38;
        case 0x22df3cu: goto label_22df3c;
        case 0x22df40u: goto label_22df40;
        case 0x22df44u: goto label_22df44;
        case 0x22df48u: goto label_22df48;
        case 0x22df4cu: goto label_22df4c;
        case 0x22df50u: goto label_22df50;
        case 0x22df54u: goto label_22df54;
        case 0x22df58u: goto label_22df58;
        case 0x22df5cu: goto label_22df5c;
        case 0x22df60u: goto label_22df60;
        case 0x22df64u: goto label_22df64;
        case 0x22df68u: goto label_22df68;
        case 0x22df6cu: goto label_22df6c;
        case 0x22df70u: goto label_22df70;
        case 0x22df74u: goto label_22df74;
        case 0x22df78u: goto label_22df78;
        case 0x22df7cu: goto label_22df7c;
        case 0x22df80u: goto label_22df80;
        case 0x22df84u: goto label_22df84;
        case 0x22df88u: goto label_22df88;
        case 0x22df8cu: goto label_22df8c;
        case 0x22df90u: goto label_22df90;
        case 0x22df94u: goto label_22df94;
        case 0x22df98u: goto label_22df98;
        case 0x22df9cu: goto label_22df9c;
        case 0x22dfa0u: goto label_22dfa0;
        case 0x22dfa4u: goto label_22dfa4;
        case 0x22dfa8u: goto label_22dfa8;
        case 0x22dfacu: goto label_22dfac;
        case 0x22dfb0u: goto label_22dfb0;
        case 0x22dfb4u: goto label_22dfb4;
        case 0x22dfb8u: goto label_22dfb8;
        case 0x22dfbcu: goto label_22dfbc;
        case 0x22dfc0u: goto label_22dfc0;
        case 0x22dfc4u: goto label_22dfc4;
        case 0x22dfc8u: goto label_22dfc8;
        case 0x22dfccu: goto label_22dfcc;
        case 0x22dfd0u: goto label_22dfd0;
        case 0x22dfd4u: goto label_22dfd4;
        case 0x22dfd8u: goto label_22dfd8;
        case 0x22dfdcu: goto label_22dfdc;
        case 0x22dfe0u: goto label_22dfe0;
        case 0x22dfe4u: goto label_22dfe4;
        case 0x22dfe8u: goto label_22dfe8;
        case 0x22dfecu: goto label_22dfec;
        case 0x22dff0u: goto label_22dff0;
        case 0x22dff4u: goto label_22dff4;
        case 0x22dff8u: goto label_22dff8;
        case 0x22dffcu: goto label_22dffc;
        case 0x22e000u: goto label_22e000;
        case 0x22e004u: goto label_22e004;
        case 0x22e008u: goto label_22e008;
        case 0x22e00cu: goto label_22e00c;
        case 0x22e010u: goto label_22e010;
        case 0x22e014u: goto label_22e014;
        case 0x22e018u: goto label_22e018;
        case 0x22e01cu: goto label_22e01c;
        case 0x22e020u: goto label_22e020;
        case 0x22e024u: goto label_22e024;
        case 0x22e028u: goto label_22e028;
        case 0x22e02cu: goto label_22e02c;
        case 0x22e030u: goto label_22e030;
        case 0x22e034u: goto label_22e034;
        case 0x22e038u: goto label_22e038;
        case 0x22e03cu: goto label_22e03c;
        case 0x22e040u: goto label_22e040;
        case 0x22e044u: goto label_22e044;
        case 0x22e048u: goto label_22e048;
        case 0x22e04cu: goto label_22e04c;
        case 0x22e050u: goto label_22e050;
        case 0x22e054u: goto label_22e054;
        case 0x22e058u: goto label_22e058;
        case 0x22e05cu: goto label_22e05c;
        case 0x22e060u: goto label_22e060;
        case 0x22e064u: goto label_22e064;
        case 0x22e068u: goto label_22e068;
        case 0x22e06cu: goto label_22e06c;
        case 0x22e070u: goto label_22e070;
        case 0x22e074u: goto label_22e074;
        case 0x22e078u: goto label_22e078;
        case 0x22e07cu: goto label_22e07c;
        case 0x22e080u: goto label_22e080;
        case 0x22e084u: goto label_22e084;
        case 0x22e088u: goto label_22e088;
        case 0x22e08cu: goto label_22e08c;
        case 0x22e090u: goto label_22e090;
        case 0x22e094u: goto label_22e094;
        case 0x22e098u: goto label_22e098;
        case 0x22e09cu: goto label_22e09c;
        case 0x22e0a0u: goto label_22e0a0;
        case 0x22e0a4u: goto label_22e0a4;
        case 0x22e0a8u: goto label_22e0a8;
        case 0x22e0acu: goto label_22e0ac;
        case 0x22e0b0u: goto label_22e0b0;
        case 0x22e0b4u: goto label_22e0b4;
        case 0x22e0b8u: goto label_22e0b8;
        case 0x22e0bcu: goto label_22e0bc;
        case 0x22e0c0u: goto label_22e0c0;
        case 0x22e0c4u: goto label_22e0c4;
        case 0x22e0c8u: goto label_22e0c8;
        case 0x22e0ccu: goto label_22e0cc;
        case 0x22e0d0u: goto label_22e0d0;
        case 0x22e0d4u: goto label_22e0d4;
        case 0x22e0d8u: goto label_22e0d8;
        case 0x22e0dcu: goto label_22e0dc;
        case 0x22e0e0u: goto label_22e0e0;
        case 0x22e0e4u: goto label_22e0e4;
        case 0x22e0e8u: goto label_22e0e8;
        case 0x22e0ecu: goto label_22e0ec;
        case 0x22e0f0u: goto label_22e0f0;
        case 0x22e0f4u: goto label_22e0f4;
        case 0x22e0f8u: goto label_22e0f8;
        case 0x22e0fcu: goto label_22e0fc;
        case 0x22e100u: goto label_22e100;
        case 0x22e104u: goto label_22e104;
        case 0x22e108u: goto label_22e108;
        case 0x22e10cu: goto label_22e10c;
        case 0x22e110u: goto label_22e110;
        case 0x22e114u: goto label_22e114;
        case 0x22e118u: goto label_22e118;
        case 0x22e11cu: goto label_22e11c;
        case 0x22e120u: goto label_22e120;
        case 0x22e124u: goto label_22e124;
        case 0x22e128u: goto label_22e128;
        case 0x22e12cu: goto label_22e12c;
        case 0x22e130u: goto label_22e130;
        case 0x22e134u: goto label_22e134;
        case 0x22e138u: goto label_22e138;
        case 0x22e13cu: goto label_22e13c;
        case 0x22e140u: goto label_22e140;
        case 0x22e144u: goto label_22e144;
        case 0x22e148u: goto label_22e148;
        case 0x22e14cu: goto label_22e14c;
        case 0x22e150u: goto label_22e150;
        case 0x22e154u: goto label_22e154;
        case 0x22e158u: goto label_22e158;
        case 0x22e15cu: goto label_22e15c;
        case 0x22e160u: goto label_22e160;
        case 0x22e164u: goto label_22e164;
        case 0x22e168u: goto label_22e168;
        case 0x22e16cu: goto label_22e16c;
        case 0x22e170u: goto label_22e170;
        case 0x22e174u: goto label_22e174;
        case 0x22e178u: goto label_22e178;
        case 0x22e17cu: goto label_22e17c;
        case 0x22e180u: goto label_22e180;
        case 0x22e184u: goto label_22e184;
        case 0x22e188u: goto label_22e188;
        case 0x22e18cu: goto label_22e18c;
        default: break;
    }

    ctx->pc = 0x22df38u;

label_22df38:
    // 0x22df38: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x22df38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_22df3c:
    // 0x22df3c: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x22df3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_22df40:
    // 0x22df40: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x22df40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
label_22df44:
    // 0x22df44: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x22df44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
label_22df48:
    // 0x22df48: 0x24900138  addiu       $s0, $a0, 0x138
    ctx->pc = 0x22df48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 312));
label_22df4c:
    // 0x22df4c: 0xffb30058  sd          $s3, 0x58($sp)
    ctx->pc = 0x22df4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 19));
label_22df50:
    // 0x22df50: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x22df50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_22df54:
    // 0x22df54: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x22df54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_22df58:
    // 0x22df58: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x22df58u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_22df5c:
    // 0x22df5c: 0x8c8f0140  lw          $t7, 0x140($a0)
    ctx->pc = 0x22df5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 320)));
label_22df60:
    // 0x22df60: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x22df60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_22df64:
    // 0x22df64: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22df68:
    if (ctx->pc == 0x22DF68u) {
        ctx->pc = 0x22DF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DF64u;
        // 0x22df68: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DF6Cu;
        goto label_22df6c;
    }
    ctx->pc = 0x22DF64u;
    {
        const bool branch_taken_0x22df64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22DF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DF64u;
        // 0x22df68: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22df64) {
            ctx->pc = 0x22DF7Cu;
            goto label_22df7c;
        }
    }
    ctx->pc = 0x22DF6Cu;
label_22df6c:
    // 0x22df6c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22df6cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22df70:
    // 0x22df70: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22df70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22df74:
    // 0x22df74: 0x1e0f809  jalr        $t7
label_22df78:
    if (ctx->pc == 0x22DF78u) {
        ctx->pc = 0x22DF7Cu;
        goto label_22df7c;
    }
    ctx->pc = 0x22DF74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22DF7Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22DF74u, 0x22DF7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22DF7Cu;
label_22df7c:
    // 0x22df7c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x22df7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_22df80:
    // 0x22df80: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x22df80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_22df84:
    // 0x22df84: 0xc08eed0  jal         func_23BB40
label_22df88:
    if (ctx->pc == 0x22DF88u) {
        ctx->pc = 0x22DF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DF84u;
        // 0x22df88: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DF8Cu;
        goto label_22df8c;
    }
    ctx->pc = 0x22DF84u;
    SET_GPR_U32(ctx, 31, 0x22DF8Cu);
    ctx->pc = 0x22DF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DF84u;
    // 0x22df88: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22DF84u, 0x22DF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DF8Cu;
label_22df8c:
    // 0x22df8c: 0x8e2f0140  lw          $t7, 0x140($s1)
    ctx->pc = 0x22df8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 320)));
label_22df90:
    // 0x22df90: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x22df90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_22df94:
    // 0x22df94: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22df98:
    if (ctx->pc == 0x22DF98u) {
        ctx->pc = 0x22DF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DF94u;
        // 0x22df98: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DF9Cu;
        goto label_22df9c;
    }
    ctx->pc = 0x22DF94u;
    {
        const bool branch_taken_0x22df94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22DF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DF94u;
        // 0x22df98: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22df94) {
            ctx->pc = 0x22DFACu;
            goto label_22dfac;
        }
    }
    ctx->pc = 0x22DF9Cu;
label_22df9c:
    // 0x22df9c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22df9cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22dfa0:
    // 0x22dfa0: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22dfa0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22dfa4:
    // 0x22dfa4: 0x1e0f809  jalr        $t7
label_22dfa8:
    if (ctx->pc == 0x22DFA8u) {
        ctx->pc = 0x22DFACu;
        goto label_22dfac;
    }
    ctx->pc = 0x22DFA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22DFACu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22DFA4u, 0x22DFACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22DFACu;
label_22dfac:
    // 0x22dfac: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x22dfacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_22dfb0:
    // 0x22dfb0: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x22dfb0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_22dfb4:
    // 0x22dfb4: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x22dfb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_22dfb8:
    // 0x22dfb8: 0xc08eed0  jal         func_23BB40
label_22dfbc:
    if (ctx->pc == 0x22DFBCu) {
        ctx->pc = 0x22DFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DFB8u;
        // 0x22dfbc: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DFC0u;
        goto label_22dfc0;
    }
    ctx->pc = 0x22DFB8u;
    SET_GPR_U32(ctx, 31, 0x22DFC0u);
    ctx->pc = 0x22DFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DFB8u;
    // 0x22dfbc: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22DFB8u, 0x22DFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DFC0u;
label_22dfc0:
    // 0x22dfc0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22dfc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22dfc4:
    // 0x22dfc4: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22dfc8:
    if (ctx->pc == 0x22DFC8u) {
        ctx->pc = 0x22DFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DFC4u;
        // 0x22dfc8: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DFCCu;
        goto label_22dfcc;
    }
    ctx->pc = 0x22DFC4u;
    {
        const bool branch_taken_0x22dfc4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22DFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DFC4u;
        // 0x22dfc8: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22dfc4) {
            ctx->pc = 0x22DFDCu;
            goto label_22dfdc;
        }
    }
    ctx->pc = 0x22DFCCu;
label_22dfcc:
    // 0x22dfcc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22dfccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22dfd0:
    // 0x22dfd0: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22dfd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22dfd4:
    // 0x22dfd4: 0x1e0f809  jalr        $t7
label_22dfd8:
    if (ctx->pc == 0x22DFD8u) {
        ctx->pc = 0x22DFDCu;
        goto label_22dfdc;
    }
    ctx->pc = 0x22DFD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22DFDCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22DFD4u, 0x22DFDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22DFDCu;
label_22dfdc:
    // 0x22dfdc: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22dfdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22dfe0:
    // 0x22dfe0: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x22dfe0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_22dfe4:
    // 0x22dfe4: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22dfe8:
    if (ctx->pc == 0x22DFE8u) {
        ctx->pc = 0x22DFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DFE4u;
        // 0x22dfe8: 0xafa40030  sw          $a0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DFECu;
        goto label_22dfec;
    }
    ctx->pc = 0x22DFE4u;
    {
        const bool branch_taken_0x22dfe4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22DFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DFE4u;
        // 0x22dfe8: 0xafa40030  sw          $a0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22dfe4) {
            ctx->pc = 0x22DFFCu;
            goto label_22dffc;
        }
    }
    ctx->pc = 0x22DFECu;
label_22dfec:
    // 0x22dfec: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22dfecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22dff0:
    // 0x22dff0: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22dff0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22dff4:
    // 0x22dff4: 0x1e0f809  jalr        $t7
label_22dff8:
    if (ctx->pc == 0x22DFF8u) {
        ctx->pc = 0x22DFFCu;
        goto label_22dffc;
    }
    ctx->pc = 0x22DFF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22DFFCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22DFF4u, 0x22DFFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22DFFCu;
label_22dffc:
    // 0x22dffc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x22dffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_22e000:
    // 0x22e000: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x22e000u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_22e004:
    // 0x22e004: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x22e004u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_22e008:
    // 0x22e008: 0xc08d8f8  jal         func_2363E0
label_22e00c:
    if (ctx->pc == 0x22E00Cu) {
        ctx->pc = 0x22E00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E008u;
        // 0x22e00c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E010u;
        goto label_22e010;
    }
    ctx->pc = 0x22E008u;
    SET_GPR_U32(ctx, 31, 0x22E010u);
    ctx->pc = 0x22E00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E008u;
    // 0x22e00c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2363E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2363E0u, 0x22E008u, 0x22E010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E010u;
label_22e010:
    // 0x22e010: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x22e010u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_22e014:
    // 0x22e014: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_22e018:
    if (ctx->pc == 0x22E018u) {
        ctx->pc = 0x22E018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E014u;
        // 0x22e018: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E01Cu;
        goto label_22e01c;
    }
    ctx->pc = 0x22E014u;
    {
        const bool branch_taken_0x22e014 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E014u;
        // 0x22e018: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e014) {
            ctx->pc = 0x22E068u;
            goto label_22e068;
        }
    }
    ctx->pc = 0x22E01Cu;
label_22e01c:
    // 0x22e01c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22e01cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e020:
    // 0x22e020: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22e020u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22e024:
    // 0x22e024: 0x1e0f809  jalr        $t7
label_22e028:
    if (ctx->pc == 0x22E028u) {
        ctx->pc = 0x22E02Cu;
        goto label_22e02c;
    }
    ctx->pc = 0x22E024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22E02Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E024u, 0x22E02Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E02Cu;
label_22e02c:
    // 0x22e02c: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x22e02cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_22e030:
    // 0x22e030: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22e030u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e034:
    // 0x22e034: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22e034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22e038:
    // 0x22e038: 0x40f809  jalr        $v0
label_22e03c:
    if (ctx->pc == 0x22E03Cu) {
        ctx->pc = 0x22E040u;
        goto label_22e040;
    }
    ctx->pc = 0x22E038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22E040u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E038u, 0x22E040u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E040u;
label_22e040:
    // 0x22e040: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22e044:
    if (ctx->pc == 0x22E044u) {
        ctx->pc = 0x22E044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E040u;
        // 0x22e044: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E048u;
        goto label_22e048;
    }
    ctx->pc = 0x22E040u;
    {
        const bool branch_taken_0x22e040 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22e040) {
            ctx->pc = 0x22E044u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22E040u;
            // 0x22e044: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22E068u;
            goto label_22e068;
        }
    }
    ctx->pc = 0x22E048u;
label_22e048:
    // 0x22e048: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x22e048u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_22e04c:
    // 0x22e04c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22e050:
    if (ctx->pc == 0x22E050u) {
        ctx->pc = 0x22E050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E04Cu;
        // 0x22e050: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E054u;
        goto label_22e054;
    }
    ctx->pc = 0x22E04Cu;
    {
        const bool branch_taken_0x22e04c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e04c) {
            ctx->pc = 0x22E050u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22E04Cu;
            // 0x22e050: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22E068u;
            goto label_22e068;
        }
    }
    ctx->pc = 0x22E054u;
label_22e054:
    // 0x22e054: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22e054u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e058:
    // 0x22e058: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22e058u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22e05c:
    // 0x22e05c: 0x1e0f809  jalr        $t7
label_22e060:
    if (ctx->pc == 0x22E060u) {
        ctx->pc = 0x22E064u;
        goto label_22e064;
    }
    ctx->pc = 0x22E05Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22E064u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E05Cu, 0x22E064u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E064u;
label_22e064:
    // 0x22e064: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x22e064u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_22e068:
    // 0x22e068: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22e068u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22e06c:
    // 0x22e06c: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22e070:
    if (ctx->pc == 0x22E070u) {
        ctx->pc = 0x22E070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E06Cu;
        // 0x22e070: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E074u;
        goto label_22e074;
    }
    ctx->pc = 0x22E06Cu;
    {
        const bool branch_taken_0x22e06c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e06c) {
            ctx->pc = 0x22E070u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22E06Cu;
            // 0x22e070: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22E0C4u;
            goto label_22e0c4;
        }
    }
    ctx->pc = 0x22E074u;
label_22e074:
    // 0x22e074: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22e074u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e078:
    // 0x22e078: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22e078u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22e07c:
    // 0x22e07c: 0x1e0f809  jalr        $t7
label_22e080:
    if (ctx->pc == 0x22E080u) {
        ctx->pc = 0x22E084u;
        goto label_22e084;
    }
    ctx->pc = 0x22E07Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22E084u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E07Cu, 0x22E084u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E084u;
label_22e084:
    // 0x22e084: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22e084u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22e088:
    // 0x22e088: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22e088u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e08c:
    // 0x22e08c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22e08cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22e090:
    // 0x22e090: 0x40f809  jalr        $v0
label_22e094:
    if (ctx->pc == 0x22E094u) {
        ctx->pc = 0x22E098u;
        goto label_22e098;
    }
    ctx->pc = 0x22E090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22E098u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E090u, 0x22E098u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E098u;
label_22e098:
    // 0x22e098: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22e09c:
    if (ctx->pc == 0x22E09Cu) {
        ctx->pc = 0x22E09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E098u;
        // 0x22e09c: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E0A0u;
        goto label_22e0a0;
    }
    ctx->pc = 0x22E098u;
    {
        const bool branch_taken_0x22e098 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22e098) {
            ctx->pc = 0x22E09Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22E098u;
            // 0x22e09c: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22E0C0u;
            goto label_22e0c0;
        }
    }
    ctx->pc = 0x22E0A0u;
label_22e0a0:
    // 0x22e0a0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22e0a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22e0a4:
    // 0x22e0a4: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22e0a8:
    if (ctx->pc == 0x22E0A8u) {
        ctx->pc = 0x22E0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E0A4u;
        // 0x22e0a8: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E0ACu;
        goto label_22e0ac;
    }
    ctx->pc = 0x22E0A4u;
    {
        const bool branch_taken_0x22e0a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e0a4) {
            ctx->pc = 0x22E0A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22E0A4u;
            // 0x22e0a8: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22E0C0u;
            goto label_22e0c0;
        }
    }
    ctx->pc = 0x22E0ACu;
label_22e0ac:
    // 0x22e0ac: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22e0acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e0b0:
    // 0x22e0b0: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22e0b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22e0b4:
    // 0x22e0b4: 0x1e0f809  jalr        $t7
label_22e0b8:
    if (ctx->pc == 0x22E0B8u) {
        ctx->pc = 0x22E0BCu;
        goto label_22e0bc;
    }
    ctx->pc = 0x22E0B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22E0BCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E0B4u, 0x22E0BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E0BCu;
label_22e0bc:
    // 0x22e0bc: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x22e0bcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_22e0c0:
    // 0x22e0c0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22e0c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22e0c4:
    // 0x22e0c4: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22e0c8:
    if (ctx->pc == 0x22E0C8u) {
        ctx->pc = 0x22E0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E0C4u;
        // 0x22e0c8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E0CCu;
        goto label_22e0cc;
    }
    ctx->pc = 0x22E0C4u;
    {
        const bool branch_taken_0x22e0c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e0c4) {
            ctx->pc = 0x22E0C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22E0C4u;
            // 0x22e0c8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22E11Cu;
            goto label_22e11c;
        }
    }
    ctx->pc = 0x22E0CCu;
label_22e0cc:
    // 0x22e0cc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22e0ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e0d0:
    // 0x22e0d0: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22e0d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22e0d4:
    // 0x22e0d4: 0x1e0f809  jalr        $t7
label_22e0d8:
    if (ctx->pc == 0x22E0D8u) {
        ctx->pc = 0x22E0DCu;
        goto label_22e0dc;
    }
    ctx->pc = 0x22E0D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22E0DCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E0D4u, 0x22E0DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E0DCu;
label_22e0dc:
    // 0x22e0dc: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22e0dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22e0e0:
    // 0x22e0e0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22e0e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e0e4:
    // 0x22e0e4: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22e0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22e0e8:
    // 0x22e0e8: 0x40f809  jalr        $v0
label_22e0ec:
    if (ctx->pc == 0x22E0ECu) {
        ctx->pc = 0x22E0F0u;
        goto label_22e0f0;
    }
    ctx->pc = 0x22E0E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22E0F0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E0E8u, 0x22E0F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E0F0u;
label_22e0f0:
    // 0x22e0f0: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22e0f4:
    if (ctx->pc == 0x22E0F4u) {
        ctx->pc = 0x22E0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E0F0u;
        // 0x22e0f4: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E0F8u;
        goto label_22e0f8;
    }
    ctx->pc = 0x22E0F0u;
    {
        const bool branch_taken_0x22e0f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22e0f0) {
            ctx->pc = 0x22E0F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22E0F0u;
            // 0x22e0f4: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22E118u;
            goto label_22e118;
        }
    }
    ctx->pc = 0x22E0F8u;
label_22e0f8:
    // 0x22e0f8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22e0f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22e0fc:
    // 0x22e0fc: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22e100:
    if (ctx->pc == 0x22E100u) {
        ctx->pc = 0x22E100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E0FCu;
        // 0x22e100: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E104u;
        goto label_22e104;
    }
    ctx->pc = 0x22E0FCu;
    {
        const bool branch_taken_0x22e0fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e0fc) {
            ctx->pc = 0x22E100u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22E0FCu;
            // 0x22e100: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22E118u;
            goto label_22e118;
        }
    }
    ctx->pc = 0x22E104u;
label_22e104:
    // 0x22e104: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22e104u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e108:
    // 0x22e108: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22e108u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22e10c:
    // 0x22e10c: 0x1e0f809  jalr        $t7
label_22e110:
    if (ctx->pc == 0x22E110u) {
        ctx->pc = 0x22E114u;
        goto label_22e114;
    }
    ctx->pc = 0x22E10Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22E114u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E10Cu, 0x22E114u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E114u;
label_22e114:
    // 0x22e114: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x22e114u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_22e118:
    // 0x22e118: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22e118u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22e11c:
    // 0x22e11c: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_22e120:
    if (ctx->pc == 0x22E120u) {
        ctx->pc = 0x22E120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E11Cu;
        // 0x22e120: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E124u;
        goto label_22e124;
    }
    ctx->pc = 0x22E11Cu;
    {
        const bool branch_taken_0x22e11c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E11Cu;
        // 0x22e120: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e11c) {
            ctx->pc = 0x22E174u;
            goto label_22e174;
        }
    }
    ctx->pc = 0x22E124u;
label_22e124:
    // 0x22e124: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22e124u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e128:
    // 0x22e128: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22e128u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22e12c:
    // 0x22e12c: 0x1e0f809  jalr        $t7
label_22e130:
    if (ctx->pc == 0x22E130u) {
        ctx->pc = 0x22E134u;
        goto label_22e134;
    }
    ctx->pc = 0x22E12Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22E134u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E12Cu, 0x22E134u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E134u;
label_22e134:
    // 0x22e134: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22e134u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22e138:
    // 0x22e138: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22e138u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e13c:
    // 0x22e13c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22e13cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22e140:
    // 0x22e140: 0x40f809  jalr        $v0
label_22e144:
    if (ctx->pc == 0x22E144u) {
        ctx->pc = 0x22E148u;
        goto label_22e148;
    }
    ctx->pc = 0x22E140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22E148u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E140u, 0x22E148u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E148u;
label_22e148:
    // 0x22e148: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22e14c:
    if (ctx->pc == 0x22E14Cu) {
        ctx->pc = 0x22E14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E148u;
        // 0x22e14c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E150u;
        goto label_22e150;
    }
    ctx->pc = 0x22E148u;
    {
        const bool branch_taken_0x22e148 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22e148) {
            ctx->pc = 0x22E14Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22E148u;
            // 0x22e14c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22E170u;
            goto label_22e170;
        }
    }
    ctx->pc = 0x22E150u;
label_22e150:
    // 0x22e150: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22e150u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22e154:
    // 0x22e154: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22e158:
    if (ctx->pc == 0x22E158u) {
        ctx->pc = 0x22E158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E154u;
        // 0x22e158: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E15Cu;
        goto label_22e15c;
    }
    ctx->pc = 0x22E154u;
    {
        const bool branch_taken_0x22e154 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e154) {
            ctx->pc = 0x22E158u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22E154u;
            // 0x22e158: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22E170u;
            goto label_22e170;
        }
    }
    ctx->pc = 0x22E15Cu;
label_22e15c:
    // 0x22e15c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22e15cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e160:
    // 0x22e160: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22e160u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22e164:
    // 0x22e164: 0x1e0f809  jalr        $t7
label_22e168:
    if (ctx->pc == 0x22E168u) {
        ctx->pc = 0x22E16Cu;
        goto label_22e16c;
    }
    ctx->pc = 0x22E164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22E16Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E164u, 0x22E16Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E16Cu;
label_22e16c:
    // 0x22e16c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x22e16cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_22e170:
    // 0x22e170: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x22e170u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_22e174:
    // 0x22e174: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x22e174u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_22e178:
    // 0x22e178: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x22e178u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_22e17c:
    // 0x22e17c: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x22e17cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_22e180:
    // 0x22e180: 0xdfb30058  ld          $s3, 0x58($sp)
    ctx->pc = 0x22e180u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_22e184:
    // 0x22e184: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x22e184u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_22e188:
    // 0x22e188: 0x3e00008  jr          $ra
label_22e18c:
    if (ctx->pc == 0x22E18Cu) {
        ctx->pc = 0x22E18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E188u;
        // 0x22e18c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E190u;
        goto label_fallthrough_0x22e188;
    }
    ctx->pc = 0x22E188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22E18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E188u;
        // 0x22e18c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E188u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x22e188:
    ctx->pc = 0x22E190u;
}
