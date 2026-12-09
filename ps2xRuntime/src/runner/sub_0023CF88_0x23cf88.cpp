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

// Function: sub_0023CF88
// Address: 0x23cf88 - 0x23d230
void sub_0023CF88_0x23cf88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023CF88_0x23cf88");
#endif

    switch (ctx->pc) {
        case 0x23cf88u: goto label_23cf88;
        case 0x23cf8cu: goto label_23cf8c;
        case 0x23cf90u: goto label_23cf90;
        case 0x23cf94u: goto label_23cf94;
        case 0x23cf98u: goto label_23cf98;
        case 0x23cf9cu: goto label_23cf9c;
        case 0x23cfa0u: goto label_23cfa0;
        case 0x23cfa4u: goto label_23cfa4;
        case 0x23cfa8u: goto label_23cfa8;
        case 0x23cfacu: goto label_23cfac;
        case 0x23cfb0u: goto label_23cfb0;
        case 0x23cfb4u: goto label_23cfb4;
        case 0x23cfb8u: goto label_23cfb8;
        case 0x23cfbcu: goto label_23cfbc;
        case 0x23cfc0u: goto label_23cfc0;
        case 0x23cfc4u: goto label_23cfc4;
        case 0x23cfc8u: goto label_23cfc8;
        case 0x23cfccu: goto label_23cfcc;
        case 0x23cfd0u: goto label_23cfd0;
        case 0x23cfd4u: goto label_23cfd4;
        case 0x23cfd8u: goto label_23cfd8;
        case 0x23cfdcu: goto label_23cfdc;
        case 0x23cfe0u: goto label_23cfe0;
        case 0x23cfe4u: goto label_23cfe4;
        case 0x23cfe8u: goto label_23cfe8;
        case 0x23cfecu: goto label_23cfec;
        case 0x23cff0u: goto label_23cff0;
        case 0x23cff4u: goto label_23cff4;
        case 0x23cff8u: goto label_23cff8;
        case 0x23cffcu: goto label_23cffc;
        case 0x23d000u: goto label_23d000;
        case 0x23d004u: goto label_23d004;
        case 0x23d008u: goto label_23d008;
        case 0x23d00cu: goto label_23d00c;
        case 0x23d010u: goto label_23d010;
        case 0x23d014u: goto label_23d014;
        case 0x23d018u: goto label_23d018;
        case 0x23d01cu: goto label_23d01c;
        case 0x23d020u: goto label_23d020;
        case 0x23d024u: goto label_23d024;
        case 0x23d028u: goto label_23d028;
        case 0x23d02cu: goto label_23d02c;
        case 0x23d030u: goto label_23d030;
        case 0x23d034u: goto label_23d034;
        case 0x23d038u: goto label_23d038;
        case 0x23d03cu: goto label_23d03c;
        case 0x23d040u: goto label_23d040;
        case 0x23d044u: goto label_23d044;
        case 0x23d048u: goto label_23d048;
        case 0x23d04cu: goto label_23d04c;
        case 0x23d050u: goto label_23d050;
        case 0x23d054u: goto label_23d054;
        case 0x23d058u: goto label_23d058;
        case 0x23d05cu: goto label_23d05c;
        case 0x23d060u: goto label_23d060;
        case 0x23d064u: goto label_23d064;
        case 0x23d068u: goto label_23d068;
        case 0x23d06cu: goto label_23d06c;
        case 0x23d070u: goto label_23d070;
        case 0x23d074u: goto label_23d074;
        case 0x23d078u: goto label_23d078;
        case 0x23d07cu: goto label_23d07c;
        case 0x23d080u: goto label_23d080;
        case 0x23d084u: goto label_23d084;
        case 0x23d088u: goto label_23d088;
        case 0x23d08cu: goto label_23d08c;
        case 0x23d090u: goto label_23d090;
        case 0x23d094u: goto label_23d094;
        case 0x23d098u: goto label_23d098;
        case 0x23d09cu: goto label_23d09c;
        case 0x23d0a0u: goto label_23d0a0;
        case 0x23d0a4u: goto label_23d0a4;
        case 0x23d0a8u: goto label_23d0a8;
        case 0x23d0acu: goto label_23d0ac;
        case 0x23d0b0u: goto label_23d0b0;
        case 0x23d0b4u: goto label_23d0b4;
        case 0x23d0b8u: goto label_23d0b8;
        case 0x23d0bcu: goto label_23d0bc;
        case 0x23d0c0u: goto label_23d0c0;
        case 0x23d0c4u: goto label_23d0c4;
        case 0x23d0c8u: goto label_23d0c8;
        case 0x23d0ccu: goto label_23d0cc;
        case 0x23d0d0u: goto label_23d0d0;
        case 0x23d0d4u: goto label_23d0d4;
        case 0x23d0d8u: goto label_23d0d8;
        case 0x23d0dcu: goto label_23d0dc;
        case 0x23d0e0u: goto label_23d0e0;
        case 0x23d0e4u: goto label_23d0e4;
        case 0x23d0e8u: goto label_23d0e8;
        case 0x23d0ecu: goto label_23d0ec;
        case 0x23d0f0u: goto label_23d0f0;
        case 0x23d0f4u: goto label_23d0f4;
        case 0x23d0f8u: goto label_23d0f8;
        case 0x23d0fcu: goto label_23d0fc;
        case 0x23d100u: goto label_23d100;
        case 0x23d104u: goto label_23d104;
        case 0x23d108u: goto label_23d108;
        case 0x23d10cu: goto label_23d10c;
        case 0x23d110u: goto label_23d110;
        case 0x23d114u: goto label_23d114;
        case 0x23d118u: goto label_23d118;
        case 0x23d11cu: goto label_23d11c;
        case 0x23d120u: goto label_23d120;
        case 0x23d124u: goto label_23d124;
        case 0x23d128u: goto label_23d128;
        case 0x23d12cu: goto label_23d12c;
        case 0x23d130u: goto label_23d130;
        case 0x23d134u: goto label_23d134;
        case 0x23d138u: goto label_23d138;
        case 0x23d13cu: goto label_23d13c;
        case 0x23d140u: goto label_23d140;
        case 0x23d144u: goto label_23d144;
        case 0x23d148u: goto label_23d148;
        case 0x23d14cu: goto label_23d14c;
        case 0x23d150u: goto label_23d150;
        case 0x23d154u: goto label_23d154;
        case 0x23d158u: goto label_23d158;
        case 0x23d15cu: goto label_23d15c;
        case 0x23d160u: goto label_23d160;
        case 0x23d164u: goto label_23d164;
        case 0x23d168u: goto label_23d168;
        case 0x23d16cu: goto label_23d16c;
        case 0x23d170u: goto label_23d170;
        case 0x23d174u: goto label_23d174;
        case 0x23d178u: goto label_23d178;
        case 0x23d17cu: goto label_23d17c;
        case 0x23d180u: goto label_23d180;
        case 0x23d184u: goto label_23d184;
        case 0x23d188u: goto label_23d188;
        case 0x23d18cu: goto label_23d18c;
        case 0x23d190u: goto label_23d190;
        case 0x23d194u: goto label_23d194;
        case 0x23d198u: goto label_23d198;
        case 0x23d19cu: goto label_23d19c;
        case 0x23d1a0u: goto label_23d1a0;
        case 0x23d1a4u: goto label_23d1a4;
        case 0x23d1a8u: goto label_23d1a8;
        case 0x23d1acu: goto label_23d1ac;
        case 0x23d1b0u: goto label_23d1b0;
        case 0x23d1b4u: goto label_23d1b4;
        case 0x23d1b8u: goto label_23d1b8;
        case 0x23d1bcu: goto label_23d1bc;
        case 0x23d1c0u: goto label_23d1c0;
        case 0x23d1c4u: goto label_23d1c4;
        case 0x23d1c8u: goto label_23d1c8;
        case 0x23d1ccu: goto label_23d1cc;
        case 0x23d1d0u: goto label_23d1d0;
        case 0x23d1d4u: goto label_23d1d4;
        case 0x23d1d8u: goto label_23d1d8;
        case 0x23d1dcu: goto label_23d1dc;
        case 0x23d1e0u: goto label_23d1e0;
        case 0x23d1e4u: goto label_23d1e4;
        case 0x23d1e8u: goto label_23d1e8;
        case 0x23d1ecu: goto label_23d1ec;
        case 0x23d1f0u: goto label_23d1f0;
        case 0x23d1f4u: goto label_23d1f4;
        case 0x23d1f8u: goto label_23d1f8;
        case 0x23d1fcu: goto label_23d1fc;
        case 0x23d200u: goto label_23d200;
        case 0x23d204u: goto label_23d204;
        case 0x23d208u: goto label_23d208;
        case 0x23d20cu: goto label_23d20c;
        case 0x23d210u: goto label_23d210;
        case 0x23d214u: goto label_23d214;
        case 0x23d218u: goto label_23d218;
        case 0x23d21cu: goto label_23d21c;
        case 0x23d220u: goto label_23d220;
        case 0x23d224u: goto label_23d224;
        case 0x23d228u: goto label_23d228;
        case 0x23d22cu: goto label_23d22c;
        default: break;
    }

    ctx->pc = 0x23cf88u;

label_23cf88:
    // 0x23cf88: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x23cf88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_23cf8c:
    // 0x23cf8c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x23cf8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_23cf90:
    // 0x23cf90: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x23cf90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_23cf94:
    // 0x23cf94: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x23cf94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_23cf98:
    // 0x23cf98: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x23cf98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_23cf9c:
    // 0x23cf9c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x23cf9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_23cfa0:
    // 0x23cfa0: 0x5a080  sll         $s4, $a1, 2
    ctx->pc = 0x23cfa0u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_23cfa4:
    // 0x23cfa4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x23cfa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_23cfa8:
    // 0x23cfa8: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x23cfa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
label_23cfac:
    // 0x23cfac: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x23cfacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_23cfb0:
    // 0x23cfb0: 0x8c920004  lw          $s2, 0x4($a0)
    ctx->pc = 0x23cfb0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_23cfb4:
    // 0x23cfb4: 0x8e2f000c  lw          $t7, 0xC($s1)
    ctx->pc = 0x23cfb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_23cfb8:
    // 0x23cfb8: 0x1f27823  subu        $t7, $t7, $s2
    ctx->pc = 0x23cfb8u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
label_23cfbc:
    // 0x23cfbc: 0xf7883  sra         $t7, $t7, 2
    ctx->pc = 0x23cfbcu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 2));
label_23cfc0:
    // 0x23cfc0: 0x1e5782b  sltu        $t7, $t7, $a1
    ctx->pc = 0x23cfc0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_23cfc4:
    // 0x23cfc4: 0x11e0001a  beqz        $t7, . + 4 + (0x1A << 2)
label_23cfc8:
    if (ctx->pc == 0x23CFC8u) {
        ctx->pc = 0x23CFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CFC4u;
        // 0x23cfc8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23CFCCu;
        goto label_23cfcc;
    }
    ctx->pc = 0x23CFC4u;
    {
        const bool branch_taken_0x23cfc4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CFC4u;
        // 0x23cfc8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cfc4) {
            ctx->pc = 0x23D030u;
            goto label_23d030;
        }
    }
    ctx->pc = 0x23CFCCu;
label_23cfcc:
    // 0x23cfcc: 0x8e300008  lw          $s0, 0x8($s1)
    ctx->pc = 0x23cfccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_23cfd0:
    // 0x23cfd0: 0x2127823  subu        $t7, $s0, $s2
    ctx->pc = 0x23cfd0u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
label_23cfd4:
    // 0x23cfd4: 0xc089a4c  jal         func_226930
label_23cfd8:
    if (ctx->pc == 0x23CFD8u) {
        ctx->pc = 0x23CFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CFD4u;
        // 0x23cfd8: 0xfa883  sra         $s5, $t7, 2 (Delay Slot)
        SET_GPR_S32(ctx, 21, SRA32(GPR_S32(ctx, 15), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23CFDCu;
        goto label_23cfdc;
    }
    ctx->pc = 0x23CFD4u;
    SET_GPR_U32(ctx, 31, 0x23CFDCu);
    ctx->pc = 0x23CFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CFD4u;
    // 0x23cfd8: 0xfa883  sra         $s5, $t7, 2 (Delay Slot)
    SET_GPR_S32(ctx, 21, SRA32(GPR_S32(ctx, 15), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x23CFD4u, 0x23CFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CFDCu;
label_23cfdc:
    // 0x23cfdc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x23cfdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_23cfe0:
    // 0x23cfe0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x23cfe0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_23cfe4:
    // 0x23cfe4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x23cfe4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_23cfe8:
    // 0x23cfe8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x23cfe8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23cfec:
    // 0x23cfec: 0xc08e05e  jal         func_238178
label_23cff0:
    if (ctx->pc == 0x23CFF0u) {
        ctx->pc = 0x23CFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CFECu;
        // 0x23cff0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23CFF4u;
        goto label_23cff4;
    }
    ctx->pc = 0x23CFECu;
    SET_GPR_U32(ctx, 31, 0x23CFF4u);
    ctx->pc = 0x23CFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CFECu;
    // 0x23cff0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238178u, 0x23CFECu, 0x23CFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CFF4u;
label_23cff4:
    // 0x23cff4: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x23cff4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_23cff8:
    // 0x23cff8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23cff8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23cffc:
    // 0x23cffc: 0xc08eef8  jal         func_23BBE0
label_23d000:
    if (ctx->pc == 0x23D000u) {
        ctx->pc = 0x23D000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CFFCu;
        // 0x23d000: 0x8e250008  lw          $a1, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D004u;
        goto label_23d004;
    }
    ctx->pc = 0x23CFFCu;
    SET_GPR_U32(ctx, 31, 0x23D004u);
    ctx->pc = 0x23D000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CFFCu;
    // 0x23d000: 0x8e250008  lw          $a1, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BBE0u, 0x23CFFCu, 0x23D004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D004u;
label_23d004:
    // 0x23d004: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x23d004u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_23d008:
    // 0x23d008: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_23d00c:
    if (ctx->pc == 0x23D00Cu) {
        ctx->pc = 0x23D00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D008u;
        // 0x23d00c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D010u;
        goto label_23d010;
    }
    ctx->pc = 0x23D008u;
    {
        const bool branch_taken_0x23d008 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D008u;
        // 0x23d00c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d008) {
            ctx->pc = 0x23D018u;
            goto label_23d018;
        }
    }
    ctx->pc = 0x23D010u;
label_23d010:
    // 0x23d010: 0xc089c6e  jal         func_2271B8
label_23d014:
    if (ctx->pc == 0x23D014u) {
        ctx->pc = 0x23D018u;
        goto label_23d018;
    }
    ctx->pc = 0x23D010u;
    SET_GPR_U32(ctx, 31, 0x23D018u);
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x23D010u, 0x23D018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D018u;
label_23d018:
    // 0x23d018: 0x157880  sll         $t7, $s5, 2
    ctx->pc = 0x23d018u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
label_23d01c:
    // 0x23d01c: 0xae330004  sw          $s3, 0x4($s1)
    ctx->pc = 0x23d01cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 19));
label_23d020:
    // 0x23d020: 0x2747021  addu        $t6, $s3, $s4
    ctx->pc = 0x23d020u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 20)));
label_23d024:
    // 0x23d024: 0x26f7821  addu        $t7, $s3, $t7
    ctx->pc = 0x23d024u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 15)));
label_23d028:
    // 0x23d028: 0xae2e000c  sw          $t6, 0xC($s1)
    ctx->pc = 0x23d028u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 14));
label_23d02c:
    // 0x23d02c: 0xae2f0008  sw          $t7, 0x8($s1)
    ctx->pc = 0x23d02cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 15));
label_23d030:
    // 0x23d030: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x23d030u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_23d034:
    // 0x23d034: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x23d034u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_23d038:
    // 0x23d038: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x23d038u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_23d03c:
    // 0x23d03c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x23d03cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_23d040:
    // 0x23d040: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x23d040u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_23d044:
    // 0x23d044: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x23d044u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_23d048:
    // 0x23d048: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x23d048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_23d04c:
    // 0x23d04c: 0x3e00008  jr          $ra
label_23d050:
    if (ctx->pc == 0x23D050u) {
        ctx->pc = 0x23D050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D04Cu;
        // 0x23d050: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D054u;
        goto label_23d054;
    }
    ctx->pc = 0x23D04Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23D050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D04Cu;
        // 0x23d050: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D04Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23D054u;
label_23d054:
    // 0x23d054: 0x0  nop
    ctx->pc = 0x23d054u;
    // NOP
label_23d058:
    // 0x23d058: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x23d058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_23d05c:
    // 0x23d05c: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x23d05cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_23d060:
    // 0x23d060: 0xffb10068  sd          $s1, 0x68($sp)
    ctx->pc = 0x23d060u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 17));
label_23d064:
    // 0x23d064: 0xffb30078  sd          $s3, 0x78($sp)
    ctx->pc = 0x23d064u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 19));
label_23d068:
    // 0x23d068: 0xffb60090  sd          $s6, 0x90($sp)
    ctx->pc = 0x23d068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 22));
label_23d06c:
    // 0x23d06c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x23d06cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_23d070:
    // 0x23d070: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x23d070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
label_23d074:
    // 0x23d074: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x23d074u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_23d078:
    // 0x23d078: 0xffb20070  sd          $s2, 0x70($sp)
    ctx->pc = 0x23d078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 18));
label_23d07c:
    // 0x23d07c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x23d07cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_23d080:
    // 0x23d080: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x23d080u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
label_23d084:
    // 0x23d084: 0xffb50088  sd          $s5, 0x88($sp)
    ctx->pc = 0x23d084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 21));
label_23d088:
    // 0x23d088: 0xffb70098  sd          $s7, 0x98($sp)
    ctx->pc = 0x23d088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 23));
label_23d08c:
    // 0x23d08c: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x23d08cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
label_23d090:
    // 0x23d090: 0x8c8e0168  lw          $t6, 0x168($a0)
    ctx->pc = 0x23d090u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 360)));
label_23d094:
    // 0x23d094: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x23d094u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_23d098:
    // 0x23d098: 0xafae0010  sw          $t6, 0x10($sp)
    ctx->pc = 0x23d098u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
label_23d09c:
    // 0x23d09c: 0x10c00060  beqz        $a2, . + 4 + (0x60 << 2)
label_23d0a0:
    if (ctx->pc == 0x23D0A0u) {
        ctx->pc = 0x23D0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D09Cu;
        // 0x23d0a0: 0xafaf0000  sw          $t7, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D0A4u;
        goto label_23d0a4;
    }
    ctx->pc = 0x23D09Cu;
    {
        const bool branch_taken_0x23d09c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D09Cu;
        // 0x23d0a0: 0xafaf0000  sw          $t7, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d09c) {
            ctx->pc = 0x23D220u;
            goto label_23d220;
        }
    }
    ctx->pc = 0x23D0A4u;
label_23d0a4:
    // 0x23d0a4: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x23d0a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
label_23d0a8:
    // 0x23d0a8: 0x25e6aea0  addiu       $a2, $t7, -0x5160
    ctx->pc = 0x23d0a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946464));
label_23d0ac:
    // 0x23d0ac: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x23d0acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_23d0b0:
    // 0x23d0b0: 0xc08f19e  jal         func_23C678
label_23d0b4:
    if (ctx->pc == 0x23D0B4u) {
        ctx->pc = 0x23D0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D0B0u;
        // 0x23d0b4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D0B8u;
        goto label_23d0b8;
    }
    ctx->pc = 0x23D0B0u;
    SET_GPR_U32(ctx, 31, 0x23D0B8u);
    ctx->pc = 0x23D0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D0B0u;
    // 0x23d0b4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C678u, 0x23D0B0u, 0x23D0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D0B8u;
label_23d0b8:
    // 0x23d0b8: 0x8fad0000  lw          $t5, 0x0($sp)
    ctx->pc = 0x23d0b8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23d0bc:
    // 0x23d0bc: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x23d0bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_23d0c0:
    // 0x23d0c0: 0x11af003c  beq         $t5, $t7, . + 4 + (0x3C << 2)
label_23d0c4:
    if (ctx->pc == 0x23D0C4u) {
        ctx->pc = 0x23D0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D0C0u;
        // 0x23d0c4: 0x27b20030  addiu       $s2, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D0C8u;
        goto label_23d0c8;
    }
    ctx->pc = 0x23D0C0u;
    {
        const bool branch_taken_0x23d0c0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        ctx->pc = 0x23D0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D0C0u;
        // 0x23d0c4: 0x27b20030  addiu       $s2, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d0c0) {
            ctx->pc = 0x23D1B4u;
            goto label_23d1b4;
        }
    }
    ctx->pc = 0x23D0C8u;
label_23d0c8:
    // 0x23d0c8: 0x2637014c  addiu       $s7, $s1, 0x14C
    ctx->pc = 0x23d0c8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 17), 332));
label_23d0cc:
    // 0x23d0cc: 0x3c150035  lui         $s5, 0x35
    ctx->pc = 0x23d0ccu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)53 << 16));
label_23d0d0:
    // 0x23d0d0: 0x3c140035  lui         $s4, 0x35
    ctx->pc = 0x23d0d0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)53 << 16));
label_23d0d4:
    // 0x23d0d4: 0x8da50008  lw          $a1, 0x8($t5)
    ctx->pc = 0x23d0d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
label_23d0d8:
    // 0x23d0d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x23d0d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_23d0dc:
    // 0x23d0dc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x23d0dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_23d0e0:
    // 0x23d0e0: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x23d0e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_23d0e4:
    // 0x23d0e4: 0x8dcf0044  lw          $t7, 0x44($t6)
    ctx->pc = 0x23d0e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 68)));
label_23d0e8:
    // 0x23d0e8: 0x1e0f809  jalr        $t7
label_23d0ec:
    if (ctx->pc == 0x23D0ECu) {
        ctx->pc = 0x23D0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D0E8u;
        // 0x23d0ec: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D0F0u;
        goto label_23d0f0;
    }
    ctx->pc = 0x23D0E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23D0F0u);
        ctx->pc = 0x23D0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D0E8u;
        // 0x23d0ec: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D0E8u, 0x23D0F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23D0F0u;
label_23d0f0:
    // 0x23d0f0: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x23d0f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_23d0f4:
    // 0x23d0f4: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_23d0f8:
    if (ctx->pc == 0x23D0F8u) {
        ctx->pc = 0x23D0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D0F4u;
        // 0x23d0f8: 0x26a581f0  addiu       $a1, $s5, -0x7E10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294935024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D0FCu;
        goto label_23d0fc;
    }
    ctx->pc = 0x23D0F4u;
    {
        const bool branch_taken_0x23d0f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D0F4u;
        // 0x23d0f8: 0x26a581f0  addiu       $a1, $s5, -0x7E10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294935024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d0f4) {
            ctx->pc = 0x23D10Cu;
            goto label_23d10c;
        }
    }
    ctx->pc = 0x23D0FCu;
label_23d0fc:
    // 0x23d0fc: 0x26868130  addiu       $a2, $s4, -0x7ED0
    ctx->pc = 0x23d0fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 4294934832));
label_23d100:
    // 0x23d100: 0xc07b2c6  jal         func_1ECB18
label_23d104:
    if (ctx->pc == 0x23D104u) {
        ctx->pc = 0x23D104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D100u;
        // 0x23d104: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D108u;
        goto label_23d108;
    }
    ctx->pc = 0x23D100u;
    SET_GPR_U32(ctx, 31, 0x23D108u);
    ctx->pc = 0x23D104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D100u;
    // 0x23d104: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x23D100u, 0x23D108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D108u;
label_23d108:
    // 0x23d108: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x23d108u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_23d10c:
    // 0x23d10c: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
label_23d110:
    if (ctx->pc == 0x23D110u) {
        ctx->pc = 0x23D110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D10Cu;
        // 0x23d110: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D114u;
        goto label_23d114;
    }
    ctx->pc = 0x23D10Cu;
    {
        const bool branch_taken_0x23d10c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D10Cu;
        // 0x23d110: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d10c) {
            ctx->pc = 0x23D144u;
            goto label_23d144;
        }
    }
    ctx->pc = 0x23D114u;
label_23d114:
    // 0x23d114: 0x8de40008  lw          $a0, 0x8($t7)
    ctx->pc = 0x23d114u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_23d118:
    // 0x23d118: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23d118u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23d11c:
    // 0x23d11c: 0x8dc20034  lw          $v0, 0x34($t6)
    ctx->pc = 0x23d11cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 52)));
label_23d120:
    // 0x23d120: 0x40f809  jalr        $v0
label_23d124:
    if (ctx->pc == 0x23D124u) {
        ctx->pc = 0x23D128u;
        goto label_23d128;
    }
    ctx->pc = 0x23D120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23D128u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D120u, 0x23D128u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23D128u;
label_23d128:
    // 0x23d128: 0x5040002d  beql        $v0, $zero, . + 4 + (0x2D << 2)
label_23d12c:
    if (ctx->pc == 0x23D12Cu) {
        ctx->pc = 0x23D12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D128u;
        // 0x23d12c: 0x8eef0004  lw          $t7, 0x4($s7) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D130u;
        goto label_23d130;
    }
    ctx->pc = 0x23D128u;
    {
        const bool branch_taken_0x23d128 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d128) {
            ctx->pc = 0x23D12Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23D128u;
            // 0x23d12c: 0x8eef0004  lw          $t7, 0x4($s7) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23D1E0u;
            goto label_23d1e0;
        }
    }
    ctx->pc = 0x23D130u;
label_23d130:
    // 0x23d130: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x23d130u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_23d134:
    // 0x23d134: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x23d134u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_23d138:
    // 0x23d138: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x23d138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_23d13c:
    // 0x23d13c: 0xc05c188  jal         func_170620
label_23d140:
    if (ctx->pc == 0x23D140u) {
        ctx->pc = 0x23D144u;
        goto label_23d144;
    }
    ctx->pc = 0x23D13Cu;
    SET_GPR_U32(ctx, 31, 0x23D144u);
    ctx->pc = 0x170620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170620u, 0x23D13Cu, 0x23D144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D144u;
label_23d144:
    // 0x23d144: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x23d144u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_23d148:
    // 0x23d148: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_23d14c:
    if (ctx->pc == 0x23D14Cu) {
        ctx->pc = 0x23D14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D148u;
        // 0x23d14c: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D150u;
        goto label_23d150;
    }
    ctx->pc = 0x23D148u;
    {
        const bool branch_taken_0x23d148 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D148u;
        // 0x23d14c: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d148) {
            ctx->pc = 0x23D1A0u;
            goto label_23d1a0;
        }
    }
    ctx->pc = 0x23D150u;
label_23d150:
    // 0x23d150: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23d150u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23d154:
    // 0x23d154: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x23d154u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_23d158:
    // 0x23d158: 0x1e0f809  jalr        $t7
label_23d15c:
    if (ctx->pc == 0x23D15Cu) {
        ctx->pc = 0x23D160u;
        goto label_23d160;
    }
    ctx->pc = 0x23D158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23D160u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D158u, 0x23D160u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23D160u;
label_23d160:
    // 0x23d160: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x23d160u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_23d164:
    // 0x23d164: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23d164u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23d168:
    // 0x23d168: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23d168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23d16c:
    // 0x23d16c: 0x40f809  jalr        $v0
label_23d170:
    if (ctx->pc == 0x23D170u) {
        ctx->pc = 0x23D174u;
        goto label_23d174;
    }
    ctx->pc = 0x23D16Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23D174u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D16Cu, 0x23D174u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23D174u;
label_23d174:
    // 0x23d174: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23d178:
    if (ctx->pc == 0x23D178u) {
        ctx->pc = 0x23D178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D174u;
        // 0x23d178: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D17Cu;
        goto label_23d17c;
    }
    ctx->pc = 0x23D174u;
    {
        const bool branch_taken_0x23d174 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23d174) {
            ctx->pc = 0x23D178u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23D174u;
            // 0x23d178: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23D19Cu;
            goto label_23d19c;
        }
    }
    ctx->pc = 0x23D17Cu;
label_23d17c:
    // 0x23d17c: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x23d17cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_23d180:
    // 0x23d180: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_23d184:
    if (ctx->pc == 0x23D184u) {
        ctx->pc = 0x23D184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D180u;
        // 0x23d184: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D188u;
        goto label_23d188;
    }
    ctx->pc = 0x23D180u;
    {
        const bool branch_taken_0x23d180 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d180) {
            ctx->pc = 0x23D184u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23D180u;
            // 0x23d184: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23D19Cu;
            goto label_23d19c;
        }
    }
    ctx->pc = 0x23D188u;
label_23d188:
    // 0x23d188: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23d188u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23d18c:
    // 0x23d18c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23d18cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_23d190:
    // 0x23d190: 0x1e0f809  jalr        $t7
label_23d194:
    if (ctx->pc == 0x23D194u) {
        ctx->pc = 0x23D198u;
        goto label_23d198;
    }
    ctx->pc = 0x23D190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23D198u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D190u, 0x23D198u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23D198u;
label_23d198:
    // 0x23d198: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x23d198u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_23d19c:
    // 0x23d19c: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x23d19cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23d1a0:
    // 0x23d1a0: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x23d1a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_23d1a4:
    // 0x23d1a4: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x23d1a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_23d1a8:
    // 0x23d1a8: 0x1c0682d  daddu       $t5, $t6, $zero
    ctx->pc = 0x23d1a8u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_23d1ac:
    // 0x23d1ac: 0x15cfffc9  bne         $t6, $t7, . + 4 + (-0x37 << 2)
label_23d1b0:
    if (ctx->pc == 0x23D1B0u) {
        ctx->pc = 0x23D1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D1ACu;
        // 0x23d1b0: 0xafae0000  sw          $t6, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D1B4u;
        goto label_23d1b4;
    }
    ctx->pc = 0x23D1ACu;
    {
        const bool branch_taken_0x23d1ac = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x23D1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D1ACu;
        // 0x23d1b0: 0xafae0000  sw          $t6, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d1ac) {
            ctx->pc = 0x23D0D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23d0d4;
        }
    }
    ctx->pc = 0x23D1B4u;
label_23d1b4:
    // 0x23d1b4: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x23d1b4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_23d1b8:
    // 0x23d1b8: 0xdfb10068  ld          $s1, 0x68($sp)
    ctx->pc = 0x23d1b8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_23d1bc:
    // 0x23d1bc: 0xdfb20070  ld          $s2, 0x70($sp)
    ctx->pc = 0x23d1bcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_23d1c0:
    // 0x23d1c0: 0xdfb30078  ld          $s3, 0x78($sp)
    ctx->pc = 0x23d1c0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 120)));
label_23d1c4:
    // 0x23d1c4: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x23d1c4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_23d1c8:
    // 0x23d1c8: 0xdfb50088  ld          $s5, 0x88($sp)
    ctx->pc = 0x23d1c8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 136)));
label_23d1cc:
    // 0x23d1cc: 0xdfb60090  ld          $s6, 0x90($sp)
    ctx->pc = 0x23d1ccu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_23d1d0:
    // 0x23d1d0: 0xdfb70098  ld          $s7, 0x98($sp)
    ctx->pc = 0x23d1d0u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 152)));
label_23d1d4:
    // 0x23d1d4: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x23d1d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_23d1d8:
    // 0x23d1d8: 0x3e00008  jr          $ra
label_23d1dc:
    if (ctx->pc == 0x23D1DCu) {
        ctx->pc = 0x23D1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D1D8u;
        // 0x23d1dc: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D1E0u;
        goto label_23d1e0;
    }
    ctx->pc = 0x23D1D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23D1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D1D8u;
        // 0x23d1dc: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D1D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23D1E0u;
label_23d1e0:
    // 0x23d1e0: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x23d1e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_23d1e4:
    // 0x23d1e4: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x23d1e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23d1e8:
    // 0x23d1e8: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x23d1e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_23d1ec:
    // 0x23d1ec: 0xafaf0050  sw          $t7, 0x50($sp)
    ctx->pc = 0x23d1ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 15));
label_23d1f0:
    // 0x23d1f0: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x23d1f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_23d1f4:
    // 0x23d1f4: 0xc08f2e6  jal         func_23CB98
label_23d1f8:
    if (ctx->pc == 0x23D1F8u) {
        ctx->pc = 0x23D1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D1F4u;
        // 0x23d1f8: 0x24e70008  addiu       $a3, $a3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D1FCu;
        goto label_23d1fc;
    }
    ctx->pc = 0x23D1F4u;
    SET_GPR_U32(ctx, 31, 0x23D1FCu);
    ctx->pc = 0x23D1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D1F4u;
    // 0x23d1f8: 0x24e70008  addiu       $a3, $a3, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CB98u, 0x23D1F4u, 0x23D1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D1FCu;
label_23d1fc:
    // 0x23d1fc: 0x8e240120  lw          $a0, 0x120($s1)
    ctx->pc = 0x23d1fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 288)));
label_23d200:
    // 0x23d200: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23d200u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23d204:
    // 0x23d204: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x23d204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_23d208:
    // 0x23d208: 0x40f809  jalr        $v0
label_23d20c:
    if (ctx->pc == 0x23D20Cu) {
        ctx->pc = 0x23D20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D208u;
        // 0x23d20c: 0x8e100024  lw          $s0, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D210u;
        goto label_23d210;
    }
    ctx->pc = 0x23D208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23D210u);
        ctx->pc = 0x23D20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D208u;
        // 0x23d20c: 0x8e100024  lw          $s0, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D208u, 0x23D210u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23D210u;
label_23d210:
    // 0x23d210: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x23d210u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_23d214:
    // 0x23d214: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x23d214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_23d218:
    // 0x23d218: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
label_23d21c:
    if (ctx->pc == 0x23D21Cu) {
        ctx->pc = 0x23D21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D218u;
        // 0x23d21c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D220u;
        goto label_23d220;
    }
    ctx->pc = 0x23D218u;
    {
        const bool branch_taken_0x23d218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D218u;
        // 0x23d21c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d218) {
            ctx->pc = 0x23D13Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23d13c;
        }
    }
    ctx->pc = 0x23D220u;
label_23d220:
    // 0x23d220: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x23d220u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
label_23d224:
    // 0x23d224: 0x1000ffa1  b           . + 4 + (-0x5F << 2)
label_23d228:
    if (ctx->pc == 0x23D228u) {
        ctx->pc = 0x23D228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D224u;
        // 0x23d228: 0x25e6b028  addiu       $a2, $t7, -0x4FD8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946856));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D22Cu;
        goto label_23d22c;
    }
    ctx->pc = 0x23D224u;
    {
        const bool branch_taken_0x23d224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D224u;
        // 0x23d228: 0x25e6b028  addiu       $a2, $t7, -0x4FD8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946856));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d224) {
            ctx->pc = 0x23D0ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23d0ac;
        }
    }
    ctx->pc = 0x23D22Cu;
label_23d22c:
    // 0x23d22c: 0x0  nop
    ctx->pc = 0x23d22cu;
    // NOP
    ctx->pc = 0x23d230u;
}
