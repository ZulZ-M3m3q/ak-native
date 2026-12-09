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

// Function: sub_0022CFF8
// Address: 0x22cff8 - 0x22d268
void sub_0022CFF8_0x22cff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022CFF8_0x22cff8");
#endif

    switch (ctx->pc) {
        case 0x22cff8u: goto label_22cff8;
        case 0x22cffcu: goto label_22cffc;
        case 0x22d000u: goto label_22d000;
        case 0x22d004u: goto label_22d004;
        case 0x22d008u: goto label_22d008;
        case 0x22d00cu: goto label_22d00c;
        case 0x22d010u: goto label_22d010;
        case 0x22d014u: goto label_22d014;
        case 0x22d018u: goto label_22d018;
        case 0x22d01cu: goto label_22d01c;
        case 0x22d020u: goto label_22d020;
        case 0x22d024u: goto label_22d024;
        case 0x22d028u: goto label_22d028;
        case 0x22d02cu: goto label_22d02c;
        case 0x22d030u: goto label_22d030;
        case 0x22d034u: goto label_22d034;
        case 0x22d038u: goto label_22d038;
        case 0x22d03cu: goto label_22d03c;
        case 0x22d040u: goto label_22d040;
        case 0x22d044u: goto label_22d044;
        case 0x22d048u: goto label_22d048;
        case 0x22d04cu: goto label_22d04c;
        case 0x22d050u: goto label_22d050;
        case 0x22d054u: goto label_22d054;
        case 0x22d058u: goto label_22d058;
        case 0x22d05cu: goto label_22d05c;
        case 0x22d060u: goto label_22d060;
        case 0x22d064u: goto label_22d064;
        case 0x22d068u: goto label_22d068;
        case 0x22d06cu: goto label_22d06c;
        case 0x22d070u: goto label_22d070;
        case 0x22d074u: goto label_22d074;
        case 0x22d078u: goto label_22d078;
        case 0x22d07cu: goto label_22d07c;
        case 0x22d080u: goto label_22d080;
        case 0x22d084u: goto label_22d084;
        case 0x22d088u: goto label_22d088;
        case 0x22d08cu: goto label_22d08c;
        case 0x22d090u: goto label_22d090;
        case 0x22d094u: goto label_22d094;
        case 0x22d098u: goto label_22d098;
        case 0x22d09cu: goto label_22d09c;
        case 0x22d0a0u: goto label_22d0a0;
        case 0x22d0a4u: goto label_22d0a4;
        case 0x22d0a8u: goto label_22d0a8;
        case 0x22d0acu: goto label_22d0ac;
        case 0x22d0b0u: goto label_22d0b0;
        case 0x22d0b4u: goto label_22d0b4;
        case 0x22d0b8u: goto label_22d0b8;
        case 0x22d0bcu: goto label_22d0bc;
        case 0x22d0c0u: goto label_22d0c0;
        case 0x22d0c4u: goto label_22d0c4;
        case 0x22d0c8u: goto label_22d0c8;
        case 0x22d0ccu: goto label_22d0cc;
        case 0x22d0d0u: goto label_22d0d0;
        case 0x22d0d4u: goto label_22d0d4;
        case 0x22d0d8u: goto label_22d0d8;
        case 0x22d0dcu: goto label_22d0dc;
        case 0x22d0e0u: goto label_22d0e0;
        case 0x22d0e4u: goto label_22d0e4;
        case 0x22d0e8u: goto label_22d0e8;
        case 0x22d0ecu: goto label_22d0ec;
        case 0x22d0f0u: goto label_22d0f0;
        case 0x22d0f4u: goto label_22d0f4;
        case 0x22d0f8u: goto label_22d0f8;
        case 0x22d0fcu: goto label_22d0fc;
        case 0x22d100u: goto label_22d100;
        case 0x22d104u: goto label_22d104;
        case 0x22d108u: goto label_22d108;
        case 0x22d10cu: goto label_22d10c;
        case 0x22d110u: goto label_22d110;
        case 0x22d114u: goto label_22d114;
        case 0x22d118u: goto label_22d118;
        case 0x22d11cu: goto label_22d11c;
        case 0x22d120u: goto label_22d120;
        case 0x22d124u: goto label_22d124;
        case 0x22d128u: goto label_22d128;
        case 0x22d12cu: goto label_22d12c;
        case 0x22d130u: goto label_22d130;
        case 0x22d134u: goto label_22d134;
        case 0x22d138u: goto label_22d138;
        case 0x22d13cu: goto label_22d13c;
        case 0x22d140u: goto label_22d140;
        case 0x22d144u: goto label_22d144;
        case 0x22d148u: goto label_22d148;
        case 0x22d14cu: goto label_22d14c;
        case 0x22d150u: goto label_22d150;
        case 0x22d154u: goto label_22d154;
        case 0x22d158u: goto label_22d158;
        case 0x22d15cu: goto label_22d15c;
        case 0x22d160u: goto label_22d160;
        case 0x22d164u: goto label_22d164;
        case 0x22d168u: goto label_22d168;
        case 0x22d16cu: goto label_22d16c;
        case 0x22d170u: goto label_22d170;
        case 0x22d174u: goto label_22d174;
        case 0x22d178u: goto label_22d178;
        case 0x22d17cu: goto label_22d17c;
        case 0x22d180u: goto label_22d180;
        case 0x22d184u: goto label_22d184;
        case 0x22d188u: goto label_22d188;
        case 0x22d18cu: goto label_22d18c;
        case 0x22d190u: goto label_22d190;
        case 0x22d194u: goto label_22d194;
        case 0x22d198u: goto label_22d198;
        case 0x22d19cu: goto label_22d19c;
        case 0x22d1a0u: goto label_22d1a0;
        case 0x22d1a4u: goto label_22d1a4;
        case 0x22d1a8u: goto label_22d1a8;
        case 0x22d1acu: goto label_22d1ac;
        case 0x22d1b0u: goto label_22d1b0;
        case 0x22d1b4u: goto label_22d1b4;
        case 0x22d1b8u: goto label_22d1b8;
        case 0x22d1bcu: goto label_22d1bc;
        case 0x22d1c0u: goto label_22d1c0;
        case 0x22d1c4u: goto label_22d1c4;
        case 0x22d1c8u: goto label_22d1c8;
        case 0x22d1ccu: goto label_22d1cc;
        case 0x22d1d0u: goto label_22d1d0;
        case 0x22d1d4u: goto label_22d1d4;
        case 0x22d1d8u: goto label_22d1d8;
        case 0x22d1dcu: goto label_22d1dc;
        case 0x22d1e0u: goto label_22d1e0;
        case 0x22d1e4u: goto label_22d1e4;
        case 0x22d1e8u: goto label_22d1e8;
        case 0x22d1ecu: goto label_22d1ec;
        case 0x22d1f0u: goto label_22d1f0;
        case 0x22d1f4u: goto label_22d1f4;
        case 0x22d1f8u: goto label_22d1f8;
        case 0x22d1fcu: goto label_22d1fc;
        case 0x22d200u: goto label_22d200;
        case 0x22d204u: goto label_22d204;
        case 0x22d208u: goto label_22d208;
        case 0x22d20cu: goto label_22d20c;
        case 0x22d210u: goto label_22d210;
        case 0x22d214u: goto label_22d214;
        case 0x22d218u: goto label_22d218;
        case 0x22d21cu: goto label_22d21c;
        case 0x22d220u: goto label_22d220;
        case 0x22d224u: goto label_22d224;
        case 0x22d228u: goto label_22d228;
        case 0x22d22cu: goto label_22d22c;
        case 0x22d230u: goto label_22d230;
        case 0x22d234u: goto label_22d234;
        case 0x22d238u: goto label_22d238;
        case 0x22d23cu: goto label_22d23c;
        case 0x22d240u: goto label_22d240;
        case 0x22d244u: goto label_22d244;
        case 0x22d248u: goto label_22d248;
        case 0x22d24cu: goto label_22d24c;
        case 0x22d250u: goto label_22d250;
        case 0x22d254u: goto label_22d254;
        case 0x22d258u: goto label_22d258;
        case 0x22d25cu: goto label_22d25c;
        case 0x22d260u: goto label_22d260;
        case 0x22d264u: goto label_22d264;
        default: break;
    }

    ctx->pc = 0x22cff8u;

label_22cff8:
    // 0x22cff8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x22cff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_22cffc:
    // 0x22cffc: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x22cffcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_22d000:
    // 0x22d000: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x22d000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
label_22d004:
    // 0x22d004: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x22d004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
label_22d008:
    // 0x22d008: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x22d008u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_22d00c:
    // 0x22d00c: 0xffb30058  sd          $s3, 0x58($sp)
    ctx->pc = 0x22d00cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 19));
label_22d010:
    // 0x22d010: 0x24910138  addiu       $s1, $a0, 0x138
    ctx->pc = 0x22d010u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 312));
label_22d014:
    // 0x22d014: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x22d014u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_22d018:
    // 0x22d018: 0x8c8f0140  lw          $t7, 0x140($a0)
    ctx->pc = 0x22d018u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 320)));
label_22d01c:
    // 0x22d01c: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x22d01cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_22d020:
    // 0x22d020: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22d024:
    if (ctx->pc == 0x22D024u) {
        ctx->pc = 0x22D024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D020u;
        // 0x22d024: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D028u;
        goto label_22d028;
    }
    ctx->pc = 0x22D020u;
    {
        const bool branch_taken_0x22d020 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D020u;
        // 0x22d024: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d020) {
            ctx->pc = 0x22D038u;
            goto label_22d038;
        }
    }
    ctx->pc = 0x22D028u;
label_22d028:
    // 0x22d028: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22d028u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22d02c:
    // 0x22d02c: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22d02cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22d030:
    // 0x22d030: 0x1e0f809  jalr        $t7
label_22d034:
    if (ctx->pc == 0x22D034u) {
        ctx->pc = 0x22D038u;
        goto label_22d038;
    }
    ctx->pc = 0x22D030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22D038u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D030u, 0x22D038u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22D038u;
label_22d038:
    // 0x22d038: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x22d038u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_22d03c:
    // 0x22d03c: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x22d03cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_22d040:
    // 0x22d040: 0xc08eed0  jal         func_23BB40
label_22d044:
    if (ctx->pc == 0x22D044u) {
        ctx->pc = 0x22D044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D040u;
        // 0x22d044: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D048u;
        goto label_22d048;
    }
    ctx->pc = 0x22D040u;
    SET_GPR_U32(ctx, 31, 0x22D048u);
    ctx->pc = 0x22D044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D040u;
    // 0x22d044: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22D040u, 0x22D048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D048u;
label_22d048:
    // 0x22d048: 0x8e0f0140  lw          $t7, 0x140($s0)
    ctx->pc = 0x22d048u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 320)));
label_22d04c:
    // 0x22d04c: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x22d04cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_22d050:
    // 0x22d050: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22d054:
    if (ctx->pc == 0x22D054u) {
        ctx->pc = 0x22D054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D050u;
        // 0x22d054: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D058u;
        goto label_22d058;
    }
    ctx->pc = 0x22D050u;
    {
        const bool branch_taken_0x22d050 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D050u;
        // 0x22d054: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d050) {
            ctx->pc = 0x22D068u;
            goto label_22d068;
        }
    }
    ctx->pc = 0x22D058u;
label_22d058:
    // 0x22d058: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22d058u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22d05c:
    // 0x22d05c: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22d05cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22d060:
    // 0x22d060: 0x1e0f809  jalr        $t7
label_22d064:
    if (ctx->pc == 0x22D064u) {
        ctx->pc = 0x22D068u;
        goto label_22d068;
    }
    ctx->pc = 0x22D060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22D068u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D060u, 0x22D068u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22D068u;
label_22d068:
    // 0x22d068: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x22d068u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_22d06c:
    // 0x22d06c: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x22d06cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_22d070:
    // 0x22d070: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x22d070u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_22d074:
    // 0x22d074: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x22d074u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_22d078:
    // 0x22d078: 0xc08eed0  jal         func_23BB40
label_22d07c:
    if (ctx->pc == 0x22D07Cu) {
        ctx->pc = 0x22D07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D078u;
        // 0x22d07c: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D080u;
        goto label_22d080;
    }
    ctx->pc = 0x22D078u;
    SET_GPR_U32(ctx, 31, 0x22D080u);
    ctx->pc = 0x22D07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D078u;
    // 0x22d07c: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22D078u, 0x22D080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D080u;
label_22d080:
    // 0x22d080: 0xc089a4c  jal         func_226930
label_22d084:
    if (ctx->pc == 0x22D084u) {
        ctx->pc = 0x22D084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D080u;
        // 0x22d084: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D088u;
        goto label_22d088;
    }
    ctx->pc = 0x22D080u;
    SET_GPR_U32(ctx, 31, 0x22D088u);
    ctx->pc = 0x22D084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D080u;
    // 0x22d084: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x22D080u, 0x22D088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D088u;
label_22d088:
    // 0x22d088: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x22d088u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_22d08c:
    // 0x22d08c: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x22d08cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_22d090:
    // 0x22d090: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x22d090u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_22d094:
    // 0x22d094: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22d094u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22d098:
    // 0x22d098: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22d098u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22d09c:
    // 0x22d09c: 0x8de20068  lw          $v0, 0x68($t7)
    ctx->pc = 0x22d09cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 104)));
label_22d0a0:
    // 0x22d0a0: 0x40f809  jalr        $v0
label_22d0a4:
    if (ctx->pc == 0x22D0A4u) {
        ctx->pc = 0x22D0A8u;
        goto label_22d0a8;
    }
    ctx->pc = 0x22D0A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22D0A8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D0A0u, 0x22D0A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22D0A8u;
label_22d0a8:
    // 0x22d0a8: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22d0ac:
    if (ctx->pc == 0x22D0ACu) {
        ctx->pc = 0x22D0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D0A8u;
        // 0x22d0ac: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D0B0u;
        goto label_22d0b0;
    }
    ctx->pc = 0x22D0A8u;
    {
        const bool branch_taken_0x22d0a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22d0a8) {
            ctx->pc = 0x22D0ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D0A8u;
            // 0x22d0ac: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D0D0u;
            goto label_22d0d0;
        }
    }
    ctx->pc = 0x22D0B0u;
label_22d0b0:
    // 0x22d0b0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22d0b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22d0b4:
    // 0x22d0b4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22d0b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22d0b8:
    // 0x22d0b8: 0x8de20068  lw          $v0, 0x68($t7)
    ctx->pc = 0x22d0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 104)));
label_22d0bc:
    // 0x22d0bc: 0x40f809  jalr        $v0
label_22d0c0:
    if (ctx->pc == 0x22D0C0u) {
        ctx->pc = 0x22D0C4u;
        goto label_22d0c4;
    }
    ctx->pc = 0x22D0BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22D0C4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D0BCu, 0x22D0C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22D0C4u;
label_22d0c4:
    // 0x22d0c4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_22d0c8:
    if (ctx->pc == 0x22D0C8u) {
        ctx->pc = 0x22D0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D0C4u;
        // 0x22d0c8: 0x3c0f0034  lui         $t7, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D0CCu;
        goto label_22d0cc;
    }
    ctx->pc = 0x22D0C4u;
    {
        const bool branch_taken_0x22d0c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D0C4u;
        // 0x22d0c8: 0x3c0f0034  lui         $t7, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d0c4) {
            ctx->pc = 0x22D0D4u;
            goto label_22d0d4;
        }
    }
    ctx->pc = 0x22D0CCu;
label_22d0cc:
    // 0x22d0cc: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x22d0ccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_22d0d0:
    // 0x22d0d0: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x22d0d0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_22d0d4:
    // 0x22d0d4: 0xa212000c  sb          $s2, 0xC($s0)
    ctx->pc = 0x22d0d4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 18));
label_22d0d8:
    // 0x22d0d8: 0x25ef7760  addiu       $t7, $t7, 0x7760
    ctx->pc = 0x22d0d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30560));
label_22d0dc:
    // 0x22d0dc: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x22d0dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_22d0e0:
    // 0x22d0e0: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x22d0e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_22d0e4:
    // 0x22d0e4: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x22d0e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_22d0e8:
    // 0x22d0e8: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_22d0ec:
    if (ctx->pc == 0x22D0ECu) {
        ctx->pc = 0x22D0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D0E8u;
        // 0x22d0ec: 0xae700000  sw          $s0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D0F0u;
        goto label_22d0f0;
    }
    ctx->pc = 0x22D0E8u;
    {
        const bool branch_taken_0x22d0e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D0E8u;
        // 0x22d0ec: 0xae700000  sw          $s0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d0e8) {
            ctx->pc = 0x22D100u;
            goto label_22d100;
        }
    }
    ctx->pc = 0x22D0F0u;
label_22d0f0:
    // 0x22d0f0: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x22d0f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_22d0f4:
    // 0x22d0f4: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22d0f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22d0f8:
    // 0x22d0f8: 0x1e0f809  jalr        $t7
label_22d0fc:
    if (ctx->pc == 0x22D0FCu) {
        ctx->pc = 0x22D0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D0F8u;
        // 0x22d0fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D100u;
        goto label_22d100;
    }
    ctx->pc = 0x22D0F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22D100u);
        ctx->pc = 0x22D0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D0F8u;
        // 0x22d0fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D0F8u, 0x22D100u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22D100u;
label_22d100:
    // 0x22d100: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x22d100u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_22d104:
    // 0x22d104: 0x8e2f000c  lw          $t7, 0xC($s1)
    ctx->pc = 0x22d104u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_22d108:
    // 0x22d108: 0x10af0051  beq         $a1, $t7, . + 4 + (0x51 << 2)
label_22d10c:
    if (ctx->pc == 0x22D10Cu) {
        ctx->pc = 0x22D10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D108u;
        // 0x22d10c: 0xa0702d  daddu       $t6, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D110u;
        goto label_22d110;
    }
    ctx->pc = 0x22D108u;
    {
        const bool branch_taken_0x22d108 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        ctx->pc = 0x22D10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D108u;
        // 0x22d10c: 0xa0702d  daddu       $t6, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d108) {
            ctx->pc = 0x22D250u;
            goto label_22d250;
        }
    }
    ctx->pc = 0x22D110u;
label_22d110:
    // 0x22d110: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
label_22d114:
    if (ctx->pc == 0x22D114u) {
        ctx->pc = 0x22D114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D110u;
        // 0x22d114: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D118u;
        goto label_22d118;
    }
    ctx->pc = 0x22D110u;
    {
        const bool branch_taken_0x22d110 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D110u;
        // 0x22d114: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d110) {
            ctx->pc = 0x22D124u;
            goto label_22d124;
        }
    }
    ctx->pc = 0x22D118u;
label_22d118:
    // 0x22d118: 0xc089e34  jal         func_2278D0
label_22d11c:
    if (ctx->pc == 0x22D11Cu) {
        ctx->pc = 0x22D11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D118u;
        // 0x22d11c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D120u;
        goto label_22d120;
    }
    ctx->pc = 0x22D118u;
    SET_GPR_U32(ctx, 31, 0x22D120u);
    ctx->pc = 0x22D11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D118u;
    // 0x22d11c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22D118u, 0x22D120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D120u;
label_22d120:
    // 0x22d120: 0x8e2e0008  lw          $t6, 0x8($s1)
    ctx->pc = 0x22d120u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_22d124:
    // 0x22d124: 0x25cf0004  addiu       $t7, $t6, 0x4
    ctx->pc = 0x22d124u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
label_22d128:
    // 0x22d128: 0xae2f0008  sw          $t7, 0x8($s1)
    ctx->pc = 0x22d128u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 15));
label_22d12c:
    // 0x22d12c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22d12cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22d130:
    // 0x22d130: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22d134:
    if (ctx->pc == 0x22D134u) {
        ctx->pc = 0x22D134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D130u;
        // 0x22d134: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D138u;
        goto label_22d138;
    }
    ctx->pc = 0x22D130u;
    {
        const bool branch_taken_0x22d130 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d130) {
            ctx->pc = 0x22D134u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D130u;
            // 0x22d134: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D188u;
            goto label_22d188;
        }
    }
    ctx->pc = 0x22D138u;
label_22d138:
    // 0x22d138: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22d138u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22d13c:
    // 0x22d13c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22d13cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22d140:
    // 0x22d140: 0x1e0f809  jalr        $t7
label_22d144:
    if (ctx->pc == 0x22D144u) {
        ctx->pc = 0x22D148u;
        goto label_22d148;
    }
    ctx->pc = 0x22D140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22D148u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D140u, 0x22D148u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22D148u;
label_22d148:
    // 0x22d148: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22d148u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22d14c:
    // 0x22d14c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22d14cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22d150:
    // 0x22d150: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22d150u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22d154:
    // 0x22d154: 0x40f809  jalr        $v0
label_22d158:
    if (ctx->pc == 0x22D158u) {
        ctx->pc = 0x22D15Cu;
        goto label_22d15c;
    }
    ctx->pc = 0x22D154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22D15Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D154u, 0x22D15Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22D15Cu;
label_22d15c:
    // 0x22d15c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22d160:
    if (ctx->pc == 0x22D160u) {
        ctx->pc = 0x22D160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D15Cu;
        // 0x22d160: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D164u;
        goto label_22d164;
    }
    ctx->pc = 0x22D15Cu;
    {
        const bool branch_taken_0x22d15c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22d15c) {
            ctx->pc = 0x22D160u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D15Cu;
            // 0x22d160: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D184u;
            goto label_22d184;
        }
    }
    ctx->pc = 0x22D164u;
label_22d164:
    // 0x22d164: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22d164u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22d168:
    // 0x22d168: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22d16c:
    if (ctx->pc == 0x22D16Cu) {
        ctx->pc = 0x22D16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D168u;
        // 0x22d16c: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D170u;
        goto label_22d170;
    }
    ctx->pc = 0x22D168u;
    {
        const bool branch_taken_0x22d168 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d168) {
            ctx->pc = 0x22D16Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D168u;
            // 0x22d16c: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D184u;
            goto label_22d184;
        }
    }
    ctx->pc = 0x22D170u;
label_22d170:
    // 0x22d170: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22d170u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22d174:
    // 0x22d174: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22d174u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22d178:
    // 0x22d178: 0x1e0f809  jalr        $t7
label_22d17c:
    if (ctx->pc == 0x22D17Cu) {
        ctx->pc = 0x22D180u;
        goto label_22d180;
    }
    ctx->pc = 0x22D178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22D180u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D178u, 0x22D180u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22D180u;
label_22d180:
    // 0x22d180: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x22d180u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_22d184:
    // 0x22d184: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22d184u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22d188:
    // 0x22d188: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22d18c:
    if (ctx->pc == 0x22D18Cu) {
        ctx->pc = 0x22D18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D188u;
        // 0x22d18c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D190u;
        goto label_22d190;
    }
    ctx->pc = 0x22D188u;
    {
        const bool branch_taken_0x22d188 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d188) {
            ctx->pc = 0x22D18Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D188u;
            // 0x22d18c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D1E0u;
            goto label_22d1e0;
        }
    }
    ctx->pc = 0x22D190u;
label_22d190:
    // 0x22d190: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22d190u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22d194:
    // 0x22d194: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22d194u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22d198:
    // 0x22d198: 0x1e0f809  jalr        $t7
label_22d19c:
    if (ctx->pc == 0x22D19Cu) {
        ctx->pc = 0x22D1A0u;
        goto label_22d1a0;
    }
    ctx->pc = 0x22D198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22D1A0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D198u, 0x22D1A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22D1A0u;
label_22d1a0:
    // 0x22d1a0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22d1a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22d1a4:
    // 0x22d1a4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22d1a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22d1a8:
    // 0x22d1a8: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22d1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22d1ac:
    // 0x22d1ac: 0x40f809  jalr        $v0
label_22d1b0:
    if (ctx->pc == 0x22D1B0u) {
        ctx->pc = 0x22D1B4u;
        goto label_22d1b4;
    }
    ctx->pc = 0x22D1ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22D1B4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D1ACu, 0x22D1B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22D1B4u;
label_22d1b4:
    // 0x22d1b4: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22d1b8:
    if (ctx->pc == 0x22D1B8u) {
        ctx->pc = 0x22D1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D1B4u;
        // 0x22d1b8: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D1BCu;
        goto label_22d1bc;
    }
    ctx->pc = 0x22D1B4u;
    {
        const bool branch_taken_0x22d1b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22d1b4) {
            ctx->pc = 0x22D1B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D1B4u;
            // 0x22d1b8: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D1DCu;
            goto label_22d1dc;
        }
    }
    ctx->pc = 0x22D1BCu;
label_22d1bc:
    // 0x22d1bc: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22d1bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22d1c0:
    // 0x22d1c0: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22d1c4:
    if (ctx->pc == 0x22D1C4u) {
        ctx->pc = 0x22D1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D1C0u;
        // 0x22d1c4: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D1C8u;
        goto label_22d1c8;
    }
    ctx->pc = 0x22D1C0u;
    {
        const bool branch_taken_0x22d1c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d1c0) {
            ctx->pc = 0x22D1C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D1C0u;
            // 0x22d1c4: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D1DCu;
            goto label_22d1dc;
        }
    }
    ctx->pc = 0x22D1C8u;
label_22d1c8:
    // 0x22d1c8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22d1c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22d1cc:
    // 0x22d1cc: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22d1ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22d1d0:
    // 0x22d1d0: 0x1e0f809  jalr        $t7
label_22d1d4:
    if (ctx->pc == 0x22D1D4u) {
        ctx->pc = 0x22D1D8u;
        goto label_22d1d8;
    }
    ctx->pc = 0x22D1D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22D1D8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D1D0u, 0x22D1D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22D1D8u;
label_22d1d8:
    // 0x22d1d8: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x22d1d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_22d1dc:
    // 0x22d1dc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22d1dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22d1e0:
    // 0x22d1e0: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22d1e4:
    if (ctx->pc == 0x22D1E4u) {
        ctx->pc = 0x22D1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D1E0u;
        // 0x22d1e4: 0xdfb00040  ld          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D1E8u;
        goto label_22d1e8;
    }
    ctx->pc = 0x22D1E0u;
    {
        const bool branch_taken_0x22d1e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d1e0) {
            ctx->pc = 0x22D1E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D1E0u;
            // 0x22d1e4: 0xdfb00040  ld          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D238u;
            goto label_22d238;
        }
    }
    ctx->pc = 0x22D1E8u;
label_22d1e8:
    // 0x22d1e8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22d1e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22d1ec:
    // 0x22d1ec: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22d1ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22d1f0:
    // 0x22d1f0: 0x1e0f809  jalr        $t7
label_22d1f4:
    if (ctx->pc == 0x22D1F4u) {
        ctx->pc = 0x22D1F8u;
        goto label_22d1f8;
    }
    ctx->pc = 0x22D1F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22D1F8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D1F0u, 0x22D1F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22D1F8u;
label_22d1f8:
    // 0x22d1f8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22d1f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22d1fc:
    // 0x22d1fc: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22d1fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22d200:
    // 0x22d200: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22d200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22d204:
    // 0x22d204: 0x40f809  jalr        $v0
label_22d208:
    if (ctx->pc == 0x22D208u) {
        ctx->pc = 0x22D20Cu;
        goto label_22d20c;
    }
    ctx->pc = 0x22D204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22D20Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D204u, 0x22D20Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22D20Cu;
label_22d20c:
    // 0x22d20c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22d210:
    if (ctx->pc == 0x22D210u) {
        ctx->pc = 0x22D210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D20Cu;
        // 0x22d210: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D214u;
        goto label_22d214;
    }
    ctx->pc = 0x22D20Cu;
    {
        const bool branch_taken_0x22d20c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22d20c) {
            ctx->pc = 0x22D210u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D20Cu;
            // 0x22d210: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D234u;
            goto label_22d234;
        }
    }
    ctx->pc = 0x22D214u;
label_22d214:
    // 0x22d214: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22d214u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22d218:
    // 0x22d218: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22d21c:
    if (ctx->pc == 0x22D21Cu) {
        ctx->pc = 0x22D21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D218u;
        // 0x22d21c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D220u;
        goto label_22d220;
    }
    ctx->pc = 0x22D218u;
    {
        const bool branch_taken_0x22d218 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d218) {
            ctx->pc = 0x22D21Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D218u;
            // 0x22d21c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D234u;
            goto label_22d234;
        }
    }
    ctx->pc = 0x22D220u;
label_22d220:
    // 0x22d220: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22d220u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22d224:
    // 0x22d224: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22d224u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22d228:
    // 0x22d228: 0x1e0f809  jalr        $t7
label_22d22c:
    if (ctx->pc == 0x22D22Cu) {
        ctx->pc = 0x22D230u;
        goto label_22d230;
    }
    ctx->pc = 0x22D228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22D230u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D228u, 0x22D230u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22D230u;
label_22d230:
    // 0x22d230: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x22d230u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_22d234:
    // 0x22d234: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x22d234u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_22d238:
    // 0x22d238: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x22d238u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_22d23c:
    // 0x22d23c: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x22d23cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_22d240:
    // 0x22d240: 0xdfb30058  ld          $s3, 0x58($sp)
    ctx->pc = 0x22d240u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_22d244:
    // 0x22d244: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x22d244u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_22d248:
    // 0x22d248: 0x3e00008  jr          $ra
label_22d24c:
    if (ctx->pc == 0x22D24Cu) {
        ctx->pc = 0x22D24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D248u;
        // 0x22d24c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D250u;
        goto label_22d250;
    }
    ctx->pc = 0x22D248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22D24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D248u;
        // 0x22d24c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22D250u;
label_22d250:
    // 0x22d250: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x22d250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_22d254:
    // 0x22d254: 0xc08d52c  jal         func_2354B0
label_22d258:
    if (ctx->pc == 0x22D258u) {
        ctx->pc = 0x22D258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D254u;
        // 0x22d258: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D25Cu;
        goto label_22d25c;
    }
    ctx->pc = 0x22D254u;
    SET_GPR_U32(ctx, 31, 0x22D25Cu);
    ctx->pc = 0x22D258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D254u;
    // 0x22d258: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2354B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354B0u, 0x22D254u, 0x22D25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D25Cu;
label_22d25c:
    // 0x22d25c: 0x1000ffb4  b           . + 4 + (-0x4C << 2)
label_22d260:
    if (ctx->pc == 0x22D260u) {
        ctx->pc = 0x22D260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D25Cu;
        // 0x22d260: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D264u;
        goto label_22d264;
    }
    ctx->pc = 0x22D25Cu;
    {
        const bool branch_taken_0x22d25c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D25Cu;
        // 0x22d260: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d25c) {
            ctx->pc = 0x22D130u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22d130;
        }
    }
    ctx->pc = 0x22D264u;
label_22d264:
    // 0x22d264: 0x0  nop
    ctx->pc = 0x22d264u;
    // NOP
    ctx->pc = 0x22d268u;
}
