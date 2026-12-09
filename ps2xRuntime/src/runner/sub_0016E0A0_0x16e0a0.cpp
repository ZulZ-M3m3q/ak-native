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

// Function: sub_0016E0A0
// Address: 0x16e0a0 - 0x16e228
void sub_0016E0A0_0x16e0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016E0A0_0x16e0a0");
#endif

    switch (ctx->pc) {
        case 0x16e0a0u: goto label_16e0a0;
        case 0x16e0a4u: goto label_16e0a4;
        case 0x16e0a8u: goto label_16e0a8;
        case 0x16e0acu: goto label_16e0ac;
        case 0x16e0b0u: goto label_16e0b0;
        case 0x16e0b4u: goto label_16e0b4;
        case 0x16e0b8u: goto label_16e0b8;
        case 0x16e0bcu: goto label_16e0bc;
        case 0x16e0c0u: goto label_16e0c0;
        case 0x16e0c4u: goto label_16e0c4;
        case 0x16e0c8u: goto label_16e0c8;
        case 0x16e0ccu: goto label_16e0cc;
        case 0x16e0d0u: goto label_16e0d0;
        case 0x16e0d4u: goto label_16e0d4;
        case 0x16e0d8u: goto label_16e0d8;
        case 0x16e0dcu: goto label_16e0dc;
        case 0x16e0e0u: goto label_16e0e0;
        case 0x16e0e4u: goto label_16e0e4;
        case 0x16e0e8u: goto label_16e0e8;
        case 0x16e0ecu: goto label_16e0ec;
        case 0x16e0f0u: goto label_16e0f0;
        case 0x16e0f4u: goto label_16e0f4;
        case 0x16e0f8u: goto label_16e0f8;
        case 0x16e0fcu: goto label_16e0fc;
        case 0x16e100u: goto label_16e100;
        case 0x16e104u: goto label_16e104;
        case 0x16e108u: goto label_16e108;
        case 0x16e10cu: goto label_16e10c;
        case 0x16e110u: goto label_16e110;
        case 0x16e114u: goto label_16e114;
        case 0x16e118u: goto label_16e118;
        case 0x16e11cu: goto label_16e11c;
        case 0x16e120u: goto label_16e120;
        case 0x16e124u: goto label_16e124;
        case 0x16e128u: goto label_16e128;
        case 0x16e12cu: goto label_16e12c;
        case 0x16e130u: goto label_16e130;
        case 0x16e134u: goto label_16e134;
        case 0x16e138u: goto label_16e138;
        case 0x16e13cu: goto label_16e13c;
        case 0x16e140u: goto label_16e140;
        case 0x16e144u: goto label_16e144;
        case 0x16e148u: goto label_16e148;
        case 0x16e14cu: goto label_16e14c;
        case 0x16e150u: goto label_16e150;
        case 0x16e154u: goto label_16e154;
        case 0x16e158u: goto label_16e158;
        case 0x16e15cu: goto label_16e15c;
        case 0x16e160u: goto label_16e160;
        case 0x16e164u: goto label_16e164;
        case 0x16e168u: goto label_16e168;
        case 0x16e16cu: goto label_16e16c;
        case 0x16e170u: goto label_16e170;
        case 0x16e174u: goto label_16e174;
        case 0x16e178u: goto label_16e178;
        case 0x16e17cu: goto label_16e17c;
        case 0x16e180u: goto label_16e180;
        case 0x16e184u: goto label_16e184;
        case 0x16e188u: goto label_16e188;
        case 0x16e18cu: goto label_16e18c;
        case 0x16e190u: goto label_16e190;
        case 0x16e194u: goto label_16e194;
        case 0x16e198u: goto label_16e198;
        case 0x16e19cu: goto label_16e19c;
        case 0x16e1a0u: goto label_16e1a0;
        case 0x16e1a4u: goto label_16e1a4;
        case 0x16e1a8u: goto label_16e1a8;
        case 0x16e1acu: goto label_16e1ac;
        case 0x16e1b0u: goto label_16e1b0;
        case 0x16e1b4u: goto label_16e1b4;
        case 0x16e1b8u: goto label_16e1b8;
        case 0x16e1bcu: goto label_16e1bc;
        case 0x16e1c0u: goto label_16e1c0;
        case 0x16e1c4u: goto label_16e1c4;
        case 0x16e1c8u: goto label_16e1c8;
        case 0x16e1ccu: goto label_16e1cc;
        case 0x16e1d0u: goto label_16e1d0;
        case 0x16e1d4u: goto label_16e1d4;
        case 0x16e1d8u: goto label_16e1d8;
        case 0x16e1dcu: goto label_16e1dc;
        case 0x16e1e0u: goto label_16e1e0;
        case 0x16e1e4u: goto label_16e1e4;
        case 0x16e1e8u: goto label_16e1e8;
        case 0x16e1ecu: goto label_16e1ec;
        case 0x16e1f0u: goto label_16e1f0;
        case 0x16e1f4u: goto label_16e1f4;
        case 0x16e1f8u: goto label_16e1f8;
        case 0x16e1fcu: goto label_16e1fc;
        case 0x16e200u: goto label_16e200;
        case 0x16e204u: goto label_16e204;
        case 0x16e208u: goto label_16e208;
        case 0x16e20cu: goto label_16e20c;
        case 0x16e210u: goto label_16e210;
        case 0x16e214u: goto label_16e214;
        case 0x16e218u: goto label_16e218;
        case 0x16e21cu: goto label_16e21c;
        case 0x16e220u: goto label_16e220;
        case 0x16e224u: goto label_16e224;
        default: break;
    }

    ctx->pc = 0x16e0a0u;

label_16e0a0:
    // 0x16e0a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x16e0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_16e0a4:
    // 0x16e0a4: 0x3c0d0fff  lui         $t5, 0xFFF
    ctx->pc = 0x16e0a4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)4095 << 16));
label_16e0a8:
    // 0x16e0a8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16e0a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_16e0ac:
    // 0x16e0ac: 0x35adffff  ori         $t5, $t5, 0xFFFF
    ctx->pc = 0x16e0acu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)65535);
label_16e0b0:
    // 0x16e0b0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16e0b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_16e0b4:
    // 0x16e0b4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16e0b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_16e0b8:
    // 0x16e0b8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x16e0b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16e0bc:
    // 0x16e0bc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x16e0bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_16e0c0:
    // 0x16e0c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x16e0c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16e0c4:
    // 0x16e0c4: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x16e0c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_16e0c8:
    // 0x16e0c8: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x16e0c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
label_16e0cc:
    // 0x16e0cc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x16e0ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_16e0d0:
    // 0x16e0d0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x16e0d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_16e0d4:
    // 0x16e0d4: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x16e0d4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_16e0d8:
    // 0x16e0d8: 0x8c890020  lw          $t1, 0x20($a0)
    ctx->pc = 0x16e0d8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_16e0dc:
    // 0x16e0dc: 0x8ccf0008  lw          $t7, 0x8($a2)
    ctx->pc = 0x16e0dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_16e0e0:
    // 0x16e0e0: 0x8ccc0000  lw          $t4, 0x0($a2)
    ctx->pc = 0x16e0e0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_16e0e4:
    // 0x16e0e4: 0x8c840010  lw          $a0, 0x10($a0)
    ctx->pc = 0x16e0e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_16e0e8:
    // 0x16e0e8: 0xf78c0  sll         $t7, $t7, 3
    ctx->pc = 0x16e0e8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
label_16e0ec:
    // 0x16e0ec: 0x8d2e0038  lw          $t6, 0x38($t1)
    ctx->pc = 0x16e0ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 56)));
label_16e0f0:
    // 0x16e0f0: 0xc9102  srl         $s2, $t4, 4
    ctx->pc = 0x16e0f0u;
    SET_GPR_S32(ctx, 18, (int32_t)SRL32(GPR_U32(ctx, 12), 4));
label_16e0f4:
    // 0x16e0f4: 0x8c8b0000  lw          $t3, 0x0($a0)
    ctx->pc = 0x16e0f4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16e0f8:
    // 0x16e0f8: 0x24d6826  xor         $t5, $s2, $t5
    ctx->pc = 0x16e0f8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 18) ^ GPR_U64(ctx, 13));
label_16e0fc:
    // 0x16e0fc: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x16e0fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_16e100:
    // 0x16e100: 0x8d2c0000  lw          $t4, 0x0($t1)
    ctx->pc = 0x16e100u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
label_16e104:
    // 0x16e104: 0x8dca0004  lw          $t2, 0x4($t6)
    ctx->pc = 0x16e104u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_16e108:
    // 0x16e108: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x16e108u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_16e10c:
    // 0x16e10c: 0x8d620010  lw          $v0, 0x10($t3)
    ctx->pc = 0x16e10cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 16)));
label_16e110:
    // 0x16e110: 0x1ed900a  movz        $s2, $t7, $t5
    ctx->pc = 0x16e110u;
    if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 15));
label_16e114:
    // 0x16e114: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x16e114u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_16e118:
    // 0x16e118: 0x40f809  jalr        $v0
label_16e11c:
    if (ctx->pc == 0x16E11Cu) {
        ctx->pc = 0x16E11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E118u;
        // 0x16e11c: 0x18aa021  addu        $s4, $t4, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E120u;
        goto label_16e120;
    }
    ctx->pc = 0x16E118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16E120u);
        ctx->pc = 0x16E11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E118u;
        // 0x16e11c: 0x18aa021  addu        $s4, $t4, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E118u, 0x16E120u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16E120u;
label_16e120:
    // 0x16e120: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_16e124:
    if (ctx->pc == 0x16E124u) {
        ctx->pc = 0x16E124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E120u;
        // 0x16e124: 0x3c050038  lui         $a1, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E128u;
        goto label_16e128;
    }
    ctx->pc = 0x16E120u;
    {
        const bool branch_taken_0x16e120 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E120u;
        // 0x16e124: 0x3c050038  lui         $a1, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e120) {
            ctx->pc = 0x16E144u;
            goto label_16e144;
        }
    }
    ctx->pc = 0x16E128u;
label_16e128:
    // 0x16e128: 0x3c060034  lui         $a2, 0x34
    ctx->pc = 0x16e128u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)52 << 16));
label_16e12c:
    // 0x16e12c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16e12cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_16e130:
    // 0x16e130: 0x24a5bd78  addiu       $a1, $a1, -0x4288
    ctx->pc = 0x16e130u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950264));
label_16e134:
    // 0x16e134: 0x24c66948  addiu       $a2, $a2, 0x6948
    ctx->pc = 0x16e134u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 26952));
label_16e138:
    // 0x16e138: 0xc07b2c6  jal         func_1ECB18
label_16e13c:
    if (ctx->pc == 0x16E13Cu) {
        ctx->pc = 0x16E13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E138u;
        // 0x16e13c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E140u;
        goto label_16e140;
    }
    ctx->pc = 0x16E138u;
    SET_GPR_U32(ctx, 31, 0x16E140u);
    ctx->pc = 0x16E13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E138u;
    // 0x16e13c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x16E138u, 0x16E140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E140u;
label_16e140:
    // 0x16e140: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x16e140u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_16e144:
    // 0x16e144: 0x52000015  beql        $s0, $zero, . + 4 + (0x15 << 2)
label_16e148:
    if (ctx->pc == 0x16E148u) {
        ctx->pc = 0x16E148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E144u;
        // 0x16e148: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E14Cu;
        goto label_16e14c;
    }
    ctx->pc = 0x16E144u;
    {
        const bool branch_taken_0x16e144 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x16e144) {
            ctx->pc = 0x16E148u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16E144u;
            // 0x16e148: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16E19Cu;
            goto label_16e19c;
        }
    }
    ctx->pc = 0x16E14Cu;
label_16e14c:
    // 0x16e14c: 0x8e0f0024  lw          $t7, 0x24($s0)
    ctx->pc = 0x16e14cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_16e150:
    // 0x16e150: 0x55f4000f  bnel        $t7, $s4, . + 4 + (0xF << 2)
label_16e154:
    if (ctx->pc == 0x16E154u) {
        ctx->pc = 0x16E154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E150u;
        // 0x16e154: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E158u;
        goto label_16e158;
    }
    ctx->pc = 0x16E150u;
    {
        const bool branch_taken_0x16e150 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 20));
        if (branch_taken_0x16e150) {
            ctx->pc = 0x16E154u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16E150u;
            // 0x16e154: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16E190u;
            goto label_16e190;
        }
    }
    ctx->pc = 0x16E158u;
label_16e158:
    // 0x16e158: 0x8e0f00d0  lw          $t7, 0xD0($s0)
    ctx->pc = 0x16e158u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
label_16e15c:
    // 0x16e15c: 0x55f2000c  bnel        $t7, $s2, . + 4 + (0xC << 2)
label_16e160:
    if (ctx->pc == 0x16E160u) {
        ctx->pc = 0x16E160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E15Cu;
        // 0x16e160: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E164u;
        goto label_16e164;
    }
    ctx->pc = 0x16E15Cu;
    {
        const bool branch_taken_0x16e15c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 18));
        if (branch_taken_0x16e15c) {
            ctx->pc = 0x16E160u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16E15Cu;
            // 0x16e160: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16E190u;
            goto label_16e190;
        }
    }
    ctx->pc = 0x16E164u;
label_16e164:
    // 0x16e164: 0x8e0d001c  lw          $t5, 0x1C($s0)
    ctx->pc = 0x16e164u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_16e168:
    // 0x16e168: 0x51a00004  beql        $t5, $zero, . + 4 + (0x4 << 2)
label_16e16c:
    if (ctx->pc == 0x16E16Cu) {
        ctx->pc = 0x16E16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E168u;
        // 0x16e16c: 0x8e0e0018  lw          $t6, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E170u;
        goto label_16e170;
    }
    ctx->pc = 0x16E168u;
    {
        const bool branch_taken_0x16e168 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x16e168) {
            ctx->pc = 0x16E16Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16E168u;
            // 0x16e16c: 0x8e0e0018  lw          $t6, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16E17Cu;
            goto label_16e17c;
        }
    }
    ctx->pc = 0x16E170u;
label_16e170:
    // 0x16e170: 0x8e0f0018  lw          $t7, 0x18($s0)
    ctx->pc = 0x16e170u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_16e174:
    // 0x16e174: 0xadaf0018  sw          $t7, 0x18($t5)
    ctx->pc = 0x16e174u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 24), GPR_U32(ctx, 15));
label_16e178:
    // 0x16e178: 0x8e0e0018  lw          $t6, 0x18($s0)
    ctx->pc = 0x16e178u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_16e17c:
    // 0x16e17c: 0x55c00001  bnel        $t6, $zero, . + 4 + (0x1 << 2)
label_16e180:
    if (ctx->pc == 0x16E180u) {
        ctx->pc = 0x16E180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E17Cu;
        // 0x16e180: 0xadcd001c  sw          $t5, 0x1C($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 28), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E184u;
        goto label_16e184;
    }
    ctx->pc = 0x16E17Cu;
    {
        const bool branch_taken_0x16e17c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x16e17c) {
            ctx->pc = 0x16E180u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16E17Cu;
            // 0x16e180: 0xadcd001c  sw          $t5, 0x1C($t6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 14), 28), GPR_U32(ctx, 13));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16E184u;
            goto label_16e184;
        }
    }
    ctx->pc = 0x16E184u;
label_16e184:
    // 0x16e184: 0x8e2f00f8  lw          $t7, 0xF8($s1)
    ctx->pc = 0x16e184u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 248)));
label_16e188:
    // 0x16e188: 0x520f0001  beql        $s0, $t7, . + 4 + (0x1 << 2)
label_16e18c:
    if (ctx->pc == 0x16E18Cu) {
        ctx->pc = 0x16E18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E188u;
        // 0x16e18c: 0xae2e00f8  sw          $t6, 0xF8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 248), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E190u;
        goto label_16e190;
    }
    ctx->pc = 0x16E188u;
    {
        const bool branch_taken_0x16e188 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 15));
        if (branch_taken_0x16e188) {
            ctx->pc = 0x16E18Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16E188u;
            // 0x16e18c: 0xae2e00f8  sw          $t6, 0xF8($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 248), GPR_U32(ctx, 14));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16E190u;
            goto label_16e190;
        }
    }
    ctx->pc = 0x16E190u;
label_16e190:
    // 0x16e190: 0x5600000c  bnel        $s0, $zero, . + 4 + (0xC << 2)
label_16e194:
    if (ctx->pc == 0x16E194u) {
        ctx->pc = 0x16E194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E190u;
        // 0x16e194: 0xae150008  sw          $s5, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E198u;
        goto label_16e198;
    }
    ctx->pc = 0x16E190u;
    {
        const bool branch_taken_0x16e190 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x16e190) {
            ctx->pc = 0x16E194u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16E190u;
            // 0x16e194: 0xae150008  sw          $s5, 0x8($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 21));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16E1C4u;
            goto label_16e1c4;
        }
    }
    ctx->pc = 0x16E198u;
label_16e198:
    // 0x16e198: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x16e198u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_16e19c:
    // 0x16e19c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x16e19cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_16e1a0:
    // 0x16e1a0: 0x8e260020  lw          $a2, 0x20($s1)
    ctx->pc = 0x16e1a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_16e1a4:
    // 0x16e1a4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x16e1a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_16e1a8:
    // 0x16e1a8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x16e1a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16e1ac:
    // 0x16e1ac: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x16e1acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_16e1b0:
    // 0x16e1b0: 0x8de20018  lw          $v0, 0x18($t7)
    ctx->pc = 0x16e1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_16e1b4:
    // 0x16e1b4: 0x40f809  jalr        $v0
label_16e1b8:
    if (ctx->pc == 0x16E1B8u) {
        ctx->pc = 0x16E1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E1B4u;
        // 0x16e1b8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E1BCu;
        goto label_16e1bc;
    }
    ctx->pc = 0x16E1B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16E1BCu);
        ctx->pc = 0x16E1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E1B4u;
        // 0x16e1b8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E1B4u, 0x16E1BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16E1BCu;
label_16e1bc:
    // 0x16e1bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x16e1bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_16e1c0:
    // 0x16e1c0: 0xae150008  sw          $s5, 0x8($s0)
    ctx->pc = 0x16e1c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 21));
label_16e1c4:
    // 0x16e1c4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x16e1c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16e1c8:
    // 0x16e1c8: 0xae130004  sw          $s3, 0x4($s0)
    ctx->pc = 0x16e1c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 19));
label_16e1cc:
    // 0x16e1cc: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x16e1ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_16e1d0:
    // 0x16e1d0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x16e1d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16e1d4:
    // 0x16e1d4: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x16e1d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_16e1d8:
    // 0x16e1d8: 0x1e0f809  jalr        $t7
label_16e1dc:
    if (ctx->pc == 0x16E1DCu) {
        ctx->pc = 0x16E1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E1D8u;
        // 0x16e1dc: 0x8e650004  lw          $a1, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E1E0u;
        goto label_16e1e0;
    }
    ctx->pc = 0x16E1D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x16E1E0u);
        ctx->pc = 0x16E1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E1D8u;
        // 0x16e1dc: 0x8e650004  lw          $a1, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E1D8u, 0x16E1E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16E1E0u;
label_16e1e0:
    // 0x16e1e0: 0x8e2f00ec  lw          $t7, 0xEC($s1)
    ctx->pc = 0x16e1e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 236)));
label_16e1e4:
    // 0x16e1e4: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x16e1e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_16e1e8:
    // 0x16e1e8: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
label_16e1ec:
    if (ctx->pc == 0x16E1ECu) {
        ctx->pc = 0x16E1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E1E8u;
        // 0x16e1ec: 0xae0f001c  sw          $t7, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E1F0u;
        goto label_16e1f0;
    }
    ctx->pc = 0x16E1E8u;
    {
        const bool branch_taken_0x16e1e8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E1E8u;
        // 0x16e1ec: 0xae0f001c  sw          $t7, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e1e8) {
            ctx->pc = 0x16E1F4u;
            goto label_16e1f4;
        }
    }
    ctx->pc = 0x16E1F0u;
label_16e1f0:
    // 0x16e1f0: 0xadf00018  sw          $s0, 0x18($t7)
    ctx->pc = 0x16e1f0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 24), GPR_U32(ctx, 16));
label_16e1f4:
    // 0x16e1f4: 0xae3000ec  sw          $s0, 0xEC($s1)
    ctx->pc = 0x16e1f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 236), GPR_U32(ctx, 16));
label_16e1f8:
    // 0x16e1f8: 0x8e2f00e8  lw          $t7, 0xE8($s1)
    ctx->pc = 0x16e1f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 232)));
label_16e1fc:
    // 0x16e1fc: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
label_16e200:
    if (ctx->pc == 0x16E200u) {
        ctx->pc = 0x16E200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E1FCu;
        // 0x16e200: 0xae3000e8  sw          $s0, 0xE8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 232), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E204u;
        goto label_16e204;
    }
    ctx->pc = 0x16E1FCu;
    {
        const bool branch_taken_0x16e1fc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x16e1fc) {
            ctx->pc = 0x16E200u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16E1FCu;
            // 0x16e200: 0xae3000e8  sw          $s0, 0xE8($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 232), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16E204u;
            goto label_16e204;
        }
    }
    ctx->pc = 0x16E204u;
label_16e204:
    // 0x16e204: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16e204u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16e208:
    // 0x16e208: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16e208u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16e20c:
    // 0x16e20c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16e20cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16e210:
    // 0x16e210: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x16e210u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_16e214:
    // 0x16e214: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x16e214u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_16e218:
    // 0x16e218: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x16e218u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_16e21c:
    // 0x16e21c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x16e21cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_16e220:
    // 0x16e220: 0x3e00008  jr          $ra
label_16e224:
    if (ctx->pc == 0x16E224u) {
        ctx->pc = 0x16E224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E220u;
        // 0x16e224: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E228u;
        goto label_fallthrough_0x16e220;
    }
    ctx->pc = 0x16E220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16E224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E220u;
        // 0x16e224: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x16e220:
    ctx->pc = 0x16E228u;
}
