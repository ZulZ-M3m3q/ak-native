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

// Function: sub_0016CEB8
// Address: 0x16ceb8 - 0x16d0f0
void sub_0016CEB8_0x16ceb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016CEB8_0x16ceb8");
#endif

    switch (ctx->pc) {
        case 0x16ceb8u: goto label_16ceb8;
        case 0x16cebcu: goto label_16cebc;
        case 0x16cec0u: goto label_16cec0;
        case 0x16cec4u: goto label_16cec4;
        case 0x16cec8u: goto label_16cec8;
        case 0x16ceccu: goto label_16cecc;
        case 0x16ced0u: goto label_16ced0;
        case 0x16ced4u: goto label_16ced4;
        case 0x16ced8u: goto label_16ced8;
        case 0x16cedcu: goto label_16cedc;
        case 0x16cee0u: goto label_16cee0;
        case 0x16cee4u: goto label_16cee4;
        case 0x16cee8u: goto label_16cee8;
        case 0x16ceecu: goto label_16ceec;
        case 0x16cef0u: goto label_16cef0;
        case 0x16cef4u: goto label_16cef4;
        case 0x16cef8u: goto label_16cef8;
        case 0x16cefcu: goto label_16cefc;
        case 0x16cf00u: goto label_16cf00;
        case 0x16cf04u: goto label_16cf04;
        case 0x16cf08u: goto label_16cf08;
        case 0x16cf0cu: goto label_16cf0c;
        case 0x16cf10u: goto label_16cf10;
        case 0x16cf14u: goto label_16cf14;
        case 0x16cf18u: goto label_16cf18;
        case 0x16cf1cu: goto label_16cf1c;
        case 0x16cf20u: goto label_16cf20;
        case 0x16cf24u: goto label_16cf24;
        case 0x16cf28u: goto label_16cf28;
        case 0x16cf2cu: goto label_16cf2c;
        case 0x16cf30u: goto label_16cf30;
        case 0x16cf34u: goto label_16cf34;
        case 0x16cf38u: goto label_16cf38;
        case 0x16cf3cu: goto label_16cf3c;
        case 0x16cf40u: goto label_16cf40;
        case 0x16cf44u: goto label_16cf44;
        case 0x16cf48u: goto label_16cf48;
        case 0x16cf4cu: goto label_16cf4c;
        case 0x16cf50u: goto label_16cf50;
        case 0x16cf54u: goto label_16cf54;
        case 0x16cf58u: goto label_16cf58;
        case 0x16cf5cu: goto label_16cf5c;
        case 0x16cf60u: goto label_16cf60;
        case 0x16cf64u: goto label_16cf64;
        case 0x16cf68u: goto label_16cf68;
        case 0x16cf6cu: goto label_16cf6c;
        case 0x16cf70u: goto label_16cf70;
        case 0x16cf74u: goto label_16cf74;
        case 0x16cf78u: goto label_16cf78;
        case 0x16cf7cu: goto label_16cf7c;
        case 0x16cf80u: goto label_16cf80;
        case 0x16cf84u: goto label_16cf84;
        case 0x16cf88u: goto label_16cf88;
        case 0x16cf8cu: goto label_16cf8c;
        case 0x16cf90u: goto label_16cf90;
        case 0x16cf94u: goto label_16cf94;
        case 0x16cf98u: goto label_16cf98;
        case 0x16cf9cu: goto label_16cf9c;
        case 0x16cfa0u: goto label_16cfa0;
        case 0x16cfa4u: goto label_16cfa4;
        case 0x16cfa8u: goto label_16cfa8;
        case 0x16cfacu: goto label_16cfac;
        case 0x16cfb0u: goto label_16cfb0;
        case 0x16cfb4u: goto label_16cfb4;
        case 0x16cfb8u: goto label_16cfb8;
        case 0x16cfbcu: goto label_16cfbc;
        case 0x16cfc0u: goto label_16cfc0;
        case 0x16cfc4u: goto label_16cfc4;
        case 0x16cfc8u: goto label_16cfc8;
        case 0x16cfccu: goto label_16cfcc;
        case 0x16cfd0u: goto label_16cfd0;
        case 0x16cfd4u: goto label_16cfd4;
        case 0x16cfd8u: goto label_16cfd8;
        case 0x16cfdcu: goto label_16cfdc;
        case 0x16cfe0u: goto label_16cfe0;
        case 0x16cfe4u: goto label_16cfe4;
        case 0x16cfe8u: goto label_16cfe8;
        case 0x16cfecu: goto label_16cfec;
        case 0x16cff0u: goto label_16cff0;
        case 0x16cff4u: goto label_16cff4;
        case 0x16cff8u: goto label_16cff8;
        case 0x16cffcu: goto label_16cffc;
        case 0x16d000u: goto label_16d000;
        case 0x16d004u: goto label_16d004;
        case 0x16d008u: goto label_16d008;
        case 0x16d00cu: goto label_16d00c;
        case 0x16d010u: goto label_16d010;
        case 0x16d014u: goto label_16d014;
        case 0x16d018u: goto label_16d018;
        case 0x16d01cu: goto label_16d01c;
        case 0x16d020u: goto label_16d020;
        case 0x16d024u: goto label_16d024;
        case 0x16d028u: goto label_16d028;
        case 0x16d02cu: goto label_16d02c;
        case 0x16d030u: goto label_16d030;
        case 0x16d034u: goto label_16d034;
        case 0x16d038u: goto label_16d038;
        case 0x16d03cu: goto label_16d03c;
        case 0x16d040u: goto label_16d040;
        case 0x16d044u: goto label_16d044;
        case 0x16d048u: goto label_16d048;
        case 0x16d04cu: goto label_16d04c;
        case 0x16d050u: goto label_16d050;
        case 0x16d054u: goto label_16d054;
        case 0x16d058u: goto label_16d058;
        case 0x16d05cu: goto label_16d05c;
        case 0x16d060u: goto label_16d060;
        case 0x16d064u: goto label_16d064;
        case 0x16d068u: goto label_16d068;
        case 0x16d06cu: goto label_16d06c;
        case 0x16d070u: goto label_16d070;
        case 0x16d074u: goto label_16d074;
        case 0x16d078u: goto label_16d078;
        case 0x16d07cu: goto label_16d07c;
        case 0x16d080u: goto label_16d080;
        case 0x16d084u: goto label_16d084;
        case 0x16d088u: goto label_16d088;
        case 0x16d08cu: goto label_16d08c;
        case 0x16d090u: goto label_16d090;
        case 0x16d094u: goto label_16d094;
        case 0x16d098u: goto label_16d098;
        case 0x16d09cu: goto label_16d09c;
        case 0x16d0a0u: goto label_16d0a0;
        case 0x16d0a4u: goto label_16d0a4;
        case 0x16d0a8u: goto label_16d0a8;
        case 0x16d0acu: goto label_16d0ac;
        case 0x16d0b0u: goto label_16d0b0;
        case 0x16d0b4u: goto label_16d0b4;
        case 0x16d0b8u: goto label_16d0b8;
        case 0x16d0bcu: goto label_16d0bc;
        case 0x16d0c0u: goto label_16d0c0;
        case 0x16d0c4u: goto label_16d0c4;
        case 0x16d0c8u: goto label_16d0c8;
        case 0x16d0ccu: goto label_16d0cc;
        case 0x16d0d0u: goto label_16d0d0;
        case 0x16d0d4u: goto label_16d0d4;
        case 0x16d0d8u: goto label_16d0d8;
        case 0x16d0dcu: goto label_16d0dc;
        case 0x16d0e0u: goto label_16d0e0;
        case 0x16d0e4u: goto label_16d0e4;
        case 0x16d0e8u: goto label_16d0e8;
        case 0x16d0ecu: goto label_16d0ec;
        default: break;
    }

    ctx->pc = 0x16ceb8u;

label_16ceb8:
    // 0x16ceb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16ceb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_16cebc:
    // 0x16cebc: 0xac85000c  sw          $a1, 0xC($a0)
    ctx->pc = 0x16cebcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 5));
label_16cec0:
    // 0x16cec0: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x16cec0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_16cec4:
    // 0x16cec4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16cec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_16cec8:
    // 0x16cec8: 0x25ef6930  addiu       $t7, $t7, 0x6930
    ctx->pc = 0x16cec8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 26928));
label_16cecc:
    // 0x16cecc: 0xac860010  sw          $a2, 0x10($a0)
    ctx->pc = 0x16ceccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 6));
label_16ced0:
    // 0x16ced0: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x16ced0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
label_16ced4:
    // 0x16ced4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x16ced4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16ced8:
    // 0x16ced8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16ced8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_16cedc:
    // 0x16cedc: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x16cedcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_16cee0:
    // 0x16cee0: 0xae270014  sw          $a3, 0x14($s1)
    ctx->pc = 0x16cee0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 7));
label_16cee4:
    // 0x16cee4: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x16cee4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_16cee8:
    // 0x16cee8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x16cee8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_16ceec:
    // 0x16ceec: 0x140802d  daddu       $s0, $t2, $zero
    ctx->pc = 0x16ceecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_16cef0:
    // 0x16cef0: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x16cef0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
label_16cef4:
    // 0x16cef4: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x16cef4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
label_16cef8:
    // 0x16cef8: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x16cef8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
label_16cefc:
    // 0x16cefc: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x16cefcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
label_16cf00:
    // 0x16cf00: 0xc05d104  jal         func_174410
label_16cf04:
    if (ctx->pc == 0x16CF04u) {
        ctx->pc = 0x16CF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CF00u;
        // 0x16cf04: 0xae20001c  sw          $zero, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CF08u;
        goto label_16cf08;
    }
    ctx->pc = 0x16CF00u;
    SET_GPR_U32(ctx, 31, 0x16CF08u);
    ctx->pc = 0x16CF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CF00u;
    // 0x16cf04: 0xae20001c  sw          $zero, 0x1C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174410u, 0x16CF00u, 0x16CF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CF08u;
label_16cf08:
    // 0x16cf08: 0x3c0c002c  lui         $t4, 0x2C
    ctx->pc = 0x16cf08u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)44 << 16));
label_16cf0c:
    // 0x16cf0c: 0x262d0040  addiu       $t5, $s1, 0x40
    ctx->pc = 0x16cf0cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
label_16cf10:
    // 0x16cf10: 0x798f31f0  lq          $t7, 0x31F0($t4)
    ctx->pc = 0x16cf10u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 12), 12784)));
label_16cf14:
    // 0x16cf14: 0x3c0a002c  lui         $t2, 0x2C
    ctx->pc = 0x16cf14u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)44 << 16));
label_16cf18:
    // 0x16cf18: 0x25493230  addiu       $t1, $t2, 0x3230
    ctx->pc = 0x16cf18u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), 12848));
label_16cf1c:
    // 0x16cf1c: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x16cf1cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_16cf20:
    // 0x16cf20: 0x7daf0010  sq          $t7, 0x10($t5)
    ctx->pc = 0x16cf20u;
    WRITE128(ADD32(GPR_U32(ctx, 13), 16), GPR_VEC(ctx, 15));
label_16cf24:
    // 0x16cf24: 0x258c31f0  addiu       $t4, $t4, 0x31F0
    ctx->pc = 0x16cf24u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12784));
label_16cf28:
    // 0x16cf28: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x16cf28u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16cf2c:
    // 0x16cf2c: 0x26270180  addiu       $a3, $s1, 0x180
    ctx->pc = 0x16cf2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 384));
label_16cf30:
    // 0x16cf30: 0x798e0010  lq          $t6, 0x10($t4)
    ctx->pc = 0x16cf30u;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 12), 16)));
label_16cf34:
    // 0x16cf34: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x16cf34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_16cf38:
    // 0x16cf38: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x16cf38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_16cf3c:
    // 0x16cf3c: 0x7dae0020  sq          $t6, 0x20($t5)
    ctx->pc = 0x16cf3cu;
    WRITE128(ADD32(GPR_U32(ctx, 13), 32), GPR_VEC(ctx, 14));
label_16cf40:
    // 0x16cf40: 0x798f0020  lq          $t7, 0x20($t4)
    ctx->pc = 0x16cf40u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 12), 32)));
label_16cf44:
    // 0x16cf44: 0x7daf0030  sq          $t7, 0x30($t5)
    ctx->pc = 0x16cf44u;
    WRITE128(ADD32(GPR_U32(ctx, 13), 48), GPR_VEC(ctx, 15));
label_16cf48:
    // 0x16cf48: 0x798e0030  lq          $t6, 0x30($t4)
    ctx->pc = 0x16cf48u;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 12), 48)));
label_16cf4c:
    // 0x16cf4c: 0x7dae0040  sq          $t6, 0x40($t5)
    ctx->pc = 0x16cf4cu;
    WRITE128(ADD32(GPR_U32(ctx, 13), 64), GPR_VEC(ctx, 14));
label_16cf50:
    // 0x16cf50: 0x794f3230  lq          $t7, 0x3230($t2)
    ctx->pc = 0x16cf50u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 10), 12848)));
label_16cf54:
    // 0x16cf54: 0x7daf0060  sq          $t7, 0x60($t5)
    ctx->pc = 0x16cf54u;
    WRITE128(ADD32(GPR_U32(ctx, 13), 96), GPR_VEC(ctx, 15));
label_16cf58:
    // 0x16cf58: 0x792e0010  lq          $t6, 0x10($t1)
    ctx->pc = 0x16cf58u;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 9), 16)));
label_16cf5c:
    // 0x16cf5c: 0xada00080  sw          $zero, 0x80($t5)
    ctx->pc = 0x16cf5cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 128), GPR_U32(ctx, 0));
label_16cf60:
    // 0x16cf60: 0x7dae0070  sq          $t6, 0x70($t5)
    ctx->pc = 0x16cf60u;
    WRITE128(ADD32(GPR_U32(ctx, 13), 112), GPR_VEC(ctx, 14));
label_16cf64:
    // 0x16cf64: 0xae3000d0  sw          $s0, 0xD0($s1)
    ctx->pc = 0x16cf64u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 208), GPR_U32(ctx, 16));
label_16cf68:
    // 0x16cf68: 0xa22800d7  sb          $t0, 0xD7($s1)
    ctx->pc = 0x16cf68u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 215), (uint8_t)GPR_U32(ctx, 8));
label_16cf6c:
    // 0x16cf6c: 0xae2b00e4  sw          $t3, 0xE4($s1)
    ctx->pc = 0x16cf6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 228), GPR_U32(ctx, 11));
label_16cf70:
    // 0x16cf70: 0xae2c0100  sw          $t4, 0x100($s1)
    ctx->pc = 0x16cf70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 256), GPR_U32(ctx, 12));
label_16cf74:
    // 0x16cf74: 0xa22000d4  sb          $zero, 0xD4($s1)
    ctx->pc = 0x16cf74u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 212), (uint8_t)GPR_U32(ctx, 0));
label_16cf78:
    // 0x16cf78: 0xa22800d5  sb          $t0, 0xD5($s1)
    ctx->pc = 0x16cf78u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 213), (uint8_t)GPR_U32(ctx, 8));
label_16cf7c:
    // 0x16cf7c: 0xa22000d6  sb          $zero, 0xD6($s1)
    ctx->pc = 0x16cf7cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 214), (uint8_t)GPR_U32(ctx, 0));
label_16cf80:
    // 0x16cf80: 0xae2b00d8  sw          $t3, 0xD8($s1)
    ctx->pc = 0x16cf80u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 216), GPR_U32(ctx, 11));
label_16cf84:
    // 0x16cf84: 0xae2b00dc  sw          $t3, 0xDC($s1)
    ctx->pc = 0x16cf84u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 220), GPR_U32(ctx, 11));
label_16cf88:
    // 0x16cf88: 0xae2b00e0  sw          $t3, 0xE0($s1)
    ctx->pc = 0x16cf88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 224), GPR_U32(ctx, 11));
label_16cf8c:
    // 0x16cf8c: 0xae2000e8  sw          $zero, 0xE8($s1)
    ctx->pc = 0x16cf8cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 232), GPR_U32(ctx, 0));
label_16cf90:
    // 0x16cf90: 0xae2000ec  sw          $zero, 0xEC($s1)
    ctx->pc = 0x16cf90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 236), GPR_U32(ctx, 0));
label_16cf94:
    // 0x16cf94: 0xae2000f0  sw          $zero, 0xF0($s1)
    ctx->pc = 0x16cf94u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 240), GPR_U32(ctx, 0));
label_16cf98:
    // 0x16cf98: 0xae2000f4  sw          $zero, 0xF4($s1)
    ctx->pc = 0x16cf98u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 244), GPR_U32(ctx, 0));
label_16cf9c:
    // 0x16cf9c: 0xae200170  sw          $zero, 0x170($s1)
    ctx->pc = 0x16cf9cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 368), GPR_U32(ctx, 0));
label_16cfa0:
    // 0x16cfa0: 0xa0e00000  sb          $zero, 0x0($a3)
    ctx->pc = 0x16cfa0u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 0));
label_16cfa4:
    // 0x16cfa4: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x16cfa4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
label_16cfa8:
    // 0x16cfa8: 0xace50004  sw          $a1, 0x4($a3)
    ctx->pc = 0x16cfa8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 5));
label_16cfac:
    // 0x16cfac: 0x0  nop
    ctx->pc = 0x16cfacu;
    // NOP
label_16cfb0:
    // 0x16cfb0: 0x0  nop
    ctx->pc = 0x16cfb0u;
    // NOP
label_16cfb4:
    // 0x16cfb4: 0x14c5fffa  bne         $a2, $a1, . + 4 + (-0x6 << 2)
label_16cfb8:
    if (ctx->pc == 0x16CFB8u) {
        ctx->pc = 0x16CFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CFB4u;
        // 0x16cfb8: 0x24e70008  addiu       $a3, $a3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CFBCu;
        goto label_16cfbc;
    }
    ctx->pc = 0x16CFB4u;
    {
        const bool branch_taken_0x16cfb4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 5));
        ctx->pc = 0x16CFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CFB4u;
        // 0x16cfb8: 0x24e70008  addiu       $a3, $a3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cfb4) {
            ctx->pc = 0x16CFA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16cfa0;
        }
    }
    ctx->pc = 0x16CFBCu;
label_16cfbc:
    // 0x16cfbc: 0xa22001b4  sb          $zero, 0x1B4($s1)
    ctx->pc = 0x16cfbcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 436), (uint8_t)GPR_U32(ctx, 0));
label_16cfc0:
    // 0x16cfc0: 0xae2001a8  sw          $zero, 0x1A8($s1)
    ctx->pc = 0x16cfc0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 424), GPR_U32(ctx, 0));
label_16cfc4:
    // 0x16cfc4: 0xae2001ac  sw          $zero, 0x1AC($s1)
    ctx->pc = 0x16cfc4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 428), GPR_U32(ctx, 0));
label_16cfc8:
    // 0x16cfc8: 0xae2001b0  sw          $zero, 0x1B0($s1)
    ctx->pc = 0x16cfc8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 432), GPR_U32(ctx, 0));
label_16cfcc:
    // 0x16cfcc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16cfccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16cfd0:
    // 0x16cfd0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16cfd0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16cfd4:
    // 0x16cfd4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16cfd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16cfd8:
    // 0x16cfd8: 0x3e00008  jr          $ra
label_16cfdc:
    if (ctx->pc == 0x16CFDCu) {
        ctx->pc = 0x16CFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CFD8u;
        // 0x16cfdc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CFE0u;
        goto label_16cfe0;
    }
    ctx->pc = 0x16CFD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16CFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CFD8u;
        // 0x16cfdc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16CFD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16CFE0u;
label_16cfe0:
    // 0x16cfe0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16cfe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_16cfe4:
    // 0x16cfe4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x16cfe4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_16cfe8:
    // 0x16cfe8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16cfe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_16cfec:
    // 0x16cfec: 0x25ef6930  addiu       $t7, $t7, 0x6930
    ctx->pc = 0x16cfecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 26928));
label_16cff0:
    // 0x16cff0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16cff0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_16cff4:
    // 0x16cff4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x16cff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_16cff8:
    // 0x16cff8: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x16cff8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
label_16cffc:
    // 0x16cffc: 0x8c9000e8  lw          $s0, 0xE8($a0)
    ctx->pc = 0x16cffcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 232)));
label_16d000:
    // 0x16d000: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
label_16d004:
    if (ctx->pc == 0x16D004u) {
        ctx->pc = 0x16D004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D000u;
        // 0x16d004: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D008u;
        goto label_16d008;
    }
    ctx->pc = 0x16D000u;
    {
        const bool branch_taken_0x16d000 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D000u;
        // 0x16d004: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d000) {
            ctx->pc = 0x16D028u;
            goto label_16d028;
        }
    }
    ctx->pc = 0x16D008u;
label_16d008:
    // 0x16d008: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x16d008u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_16d00c:
    // 0x16d00c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x16d00cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16d010:
    // 0x16d010: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x16d010u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16d014:
    // 0x16d014: 0x8dcf001c  lw          $t7, 0x1C($t6)
    ctx->pc = 0x16d014u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 28)));
label_16d018:
    // 0x16d018: 0x1e0f809  jalr        $t7
label_16d01c:
    if (ctx->pc == 0x16D01Cu) {
        ctx->pc = 0x16D01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D018u;
        // 0x16d01c: 0x8e100018  lw          $s0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D020u;
        goto label_16d020;
    }
    ctx->pc = 0x16D018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x16D020u);
        ctx->pc = 0x16D01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D018u;
        // 0x16d01c: 0x8e100018  lw          $s0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D018u, 0x16D020u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16D020u;
label_16d020:
    // 0x16d020: 0x5600fffa  bnel        $s0, $zero, . + 4 + (-0x6 << 2)
label_16d024:
    if (ctx->pc == 0x16D024u) {
        ctx->pc = 0x16D024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D020u;
        // 0x16d024: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D028u;
        goto label_16d028;
    }
    ctx->pc = 0x16D020u;
    {
        const bool branch_taken_0x16d020 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d020) {
            ctx->pc = 0x16D024u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D020u;
            // 0x16d024: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D00Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16d00c;
        }
    }
    ctx->pc = 0x16D028u;
label_16d028:
    // 0x16d028: 0x8e2401a8  lw          $a0, 0x1A8($s1)
    ctx->pc = 0x16d028u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 424)));
label_16d02c:
    // 0x16d02c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_16d030:
    if (ctx->pc == 0x16D030u) {
        ctx->pc = 0x16D030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D02Cu;
        // 0x16d030: 0x8e2501ac  lw          $a1, 0x1AC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 428)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D034u;
        goto label_16d034;
    }
    ctx->pc = 0x16D02Cu;
    {
        const bool branch_taken_0x16d02c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d02c) {
            ctx->pc = 0x16D030u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D02Cu;
            // 0x16d030: 0x8e2501ac  lw          $a1, 0x1AC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 428)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D048u;
            goto label_16d048;
        }
    }
    ctx->pc = 0x16D034u;
label_16d034:
    // 0x16d034: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x16d034u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16d038:
    // 0x16d038: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x16d038u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_16d03c:
    // 0x16d03c: 0x1e0f809  jalr        $t7
label_16d040:
    if (ctx->pc == 0x16D040u) {
        ctx->pc = 0x16D044u;
        goto label_16d044;
    }
    ctx->pc = 0x16D03Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x16D044u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D03Cu, 0x16D044u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16D044u;
label_16d044:
    // 0x16d044: 0x8e2501ac  lw          $a1, 0x1AC($s1)
    ctx->pc = 0x16d044u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 428)));
label_16d048:
    // 0x16d048: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_16d04c:
    if (ctx->pc == 0x16D04Cu) {
        ctx->pc = 0x16D04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D048u;
        // 0x16d04c: 0x8e2501b0  lw          $a1, 0x1B0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D050u;
        goto label_16d050;
    }
    ctx->pc = 0x16D048u;
    {
        const bool branch_taken_0x16d048 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d048) {
            ctx->pc = 0x16D04Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D048u;
            // 0x16d04c: 0x8e2501b0  lw          $a1, 0x1B0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 432)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D06Cu;
            goto label_16d06c;
        }
    }
    ctx->pc = 0x16D050u;
label_16d050:
    // 0x16d050: 0x8e2f000c  lw          $t7, 0xC($s1)
    ctx->pc = 0x16d050u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_16d054:
    // 0x16d054: 0x8de400ec  lw          $a0, 0xEC($t7)
    ctx->pc = 0x16d054u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 236)));
label_16d058:
    // 0x16d058: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x16d058u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16d05c:
    // 0x16d05c: 0x8dcf0030  lw          $t7, 0x30($t6)
    ctx->pc = 0x16d05cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 48)));
label_16d060:
    // 0x16d060: 0x1e0f809  jalr        $t7
label_16d064:
    if (ctx->pc == 0x16D064u) {
        ctx->pc = 0x16D068u;
        goto label_16d068;
    }
    ctx->pc = 0x16D060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x16D068u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D060u, 0x16D068u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16D068u;
label_16d068:
    // 0x16d068: 0x8e2501b0  lw          $a1, 0x1B0($s1)
    ctx->pc = 0x16d068u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 432)));
label_16d06c:
    // 0x16d06c: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
label_16d070:
    if (ctx->pc == 0x16D070u) {
        ctx->pc = 0x16D070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D06Cu;
        // 0x16d070: 0x26240034  addiu       $a0, $s1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D074u;
        goto label_16d074;
    }
    ctx->pc = 0x16D06Cu;
    {
        const bool branch_taken_0x16d06c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D06Cu;
        // 0x16d070: 0x26240034  addiu       $a0, $s1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d06c) {
            ctx->pc = 0x16D090u;
            goto label_16d090;
        }
    }
    ctx->pc = 0x16D074u;
label_16d074:
    // 0x16d074: 0x8e2f000c  lw          $t7, 0xC($s1)
    ctx->pc = 0x16d074u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_16d078:
    // 0x16d078: 0x8de400ec  lw          $a0, 0xEC($t7)
    ctx->pc = 0x16d078u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 236)));
label_16d07c:
    // 0x16d07c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x16d07cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16d080:
    // 0x16d080: 0x8dcf0038  lw          $t7, 0x38($t6)
    ctx->pc = 0x16d080u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 56)));
label_16d084:
    // 0x16d084: 0x1e0f809  jalr        $t7
label_16d088:
    if (ctx->pc == 0x16D088u) {
        ctx->pc = 0x16D08Cu;
        goto label_16d08c;
    }
    ctx->pc = 0x16D084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x16D08Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D084u, 0x16D08Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16D08Cu;
label_16d08c:
    // 0x16d08c: 0x26240034  addiu       $a0, $s1, 0x34
    ctx->pc = 0x16d08cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
label_16d090:
    // 0x16d090: 0x8e250034  lw          $a1, 0x34($s1)
    ctx->pc = 0x16d090u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_16d094:
    // 0x16d094: 0xc08986e  jal         func_2261B8
label_16d098:
    if (ctx->pc == 0x16D098u) {
        ctx->pc = 0x16D098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D094u;
        // 0x16d098: 0x8c860004  lw          $a2, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D09Cu;
        goto label_16d09c;
    }
    ctx->pc = 0x16D094u;
    SET_GPR_U32(ctx, 31, 0x16D09Cu);
    ctx->pc = 0x16D098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D094u;
    // 0x16d098: 0x8c860004  lw          $a2, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2261B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2261B8u, 0x16D094u, 0x16D09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D09Cu;
label_16d09c:
    // 0x16d09c: 0x8e2e002c  lw          $t6, 0x2C($s1)
    ctx->pc = 0x16d09cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_16d0a0:
    // 0x16d0a0: 0x8e2f0028  lw          $t7, 0x28($s1)
    ctx->pc = 0x16d0a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_16d0a4:
    // 0x16d0a4: 0x51ee000a  beql        $t7, $t6, . + 4 + (0xA << 2)
label_16d0a8:
    if (ctx->pc == 0x16D0A8u) {
        ctx->pc = 0x16D0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D0A4u;
        // 0x16d0a8: 0x3c0f0034  lui         $t7, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D0ACu;
        goto label_16d0ac;
    }
    ctx->pc = 0x16D0A4u;
    {
        const bool branch_taken_0x16d0a4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        if (branch_taken_0x16d0a4) {
            ctx->pc = 0x16D0A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D0A4u;
            // 0x16d0a8: 0x3c0f0034  lui         $t7, 0x34 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D0D0u;
            goto label_16d0d0;
        }
    }
    ctx->pc = 0x16D0ACu;
label_16d0ac:
    // 0x16d0ac: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x16d0acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_16d0b0:
    // 0x16d0b0: 0x0  nop
    ctx->pc = 0x16d0b0u;
    // NOP
label_16d0b4:
    // 0x16d0b4: 0x0  nop
    ctx->pc = 0x16d0b4u;
    // NOP
label_16d0b8:
    // 0x16d0b8: 0x0  nop
    ctx->pc = 0x16d0b8u;
    // NOP
label_16d0bc:
    // 0x16d0bc: 0x0  nop
    ctx->pc = 0x16d0bcu;
    // NOP
label_16d0c0:
    // 0x16d0c0: 0x0  nop
    ctx->pc = 0x16d0c0u;
    // NOP
label_16d0c4:
    // 0x16d0c4: 0x15eefffa  bne         $t7, $t6, . + 4 + (-0x6 << 2)
label_16d0c8:
    if (ctx->pc == 0x16D0C8u) {
        ctx->pc = 0x16D0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D0C4u;
        // 0x16d0c8: 0x25ef0008  addiu       $t7, $t7, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D0CCu;
        goto label_16d0cc;
    }
    ctx->pc = 0x16D0C4u;
    {
        const bool branch_taken_0x16d0c4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x16D0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D0C4u;
        // 0x16d0c8: 0x25ef0008  addiu       $t7, $t7, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d0c4) {
            ctx->pc = 0x16D0B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16d0b0;
        }
    }
    ctx->pc = 0x16D0CCu;
label_16d0cc:
    // 0x16d0cc: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x16d0ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_16d0d0:
    // 0x16d0d0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16d0d0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16d0d4:
    // 0x16d0d4: 0x25ef6940  addiu       $t7, $t7, 0x6940
    ctx->pc = 0x16d0d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 26944));
label_16d0d8:
    // 0x16d0d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16d0d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16d0dc:
    // 0x16d0dc: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x16d0dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
label_16d0e0:
    // 0x16d0e0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16d0e0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16d0e4:
    // 0x16d0e4: 0x3e00008  jr          $ra
label_16d0e8:
    if (ctx->pc == 0x16D0E8u) {
        ctx->pc = 0x16D0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D0E4u;
        // 0x16d0e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D0ECu;
        goto label_16d0ec;
    }
    ctx->pc = 0x16D0E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16D0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D0E4u;
        // 0x16d0e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D0E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16D0ECu;
label_16d0ec:
    // 0x16d0ec: 0x0  nop
    ctx->pc = 0x16d0ecu;
    // NOP
    ctx->pc = 0x16d0f0u;
}
