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

// Function: sub_001AD968
// Address: 0x1ad968 - 0x1add88
void sub_001AD968_0x1ad968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AD968_0x1ad968");
#endif

    switch (ctx->pc) {
        case 0x1ada14u: goto label_1ada14;
        case 0x1ada5cu: goto label_1ada5c;
        case 0x1ada68u: goto label_1ada68;
        case 0x1ada74u: goto label_1ada74;
        case 0x1adaecu: goto label_1adaec;
        case 0x1adaf4u: goto label_1adaf4;
        case 0x1adb00u: goto label_1adb00;
        case 0x1adb0cu: goto label_1adb0c;
        case 0x1adb5cu: goto label_1adb5c;
        case 0x1adb68u: goto label_1adb68;
        case 0x1adb74u: goto label_1adb74;
        case 0x1adb80u: goto label_1adb80;
        case 0x1adb94u: goto label_1adb94;
        case 0x1adbacu: goto label_1adbac;
        case 0x1adbc4u: goto label_1adbc4;
        case 0x1adbd8u: goto label_1adbd8;
        case 0x1adbe4u: goto label_1adbe4;
        case 0x1adbecu: goto label_1adbec;
        case 0x1adc00u: goto label_1adc00;
        case 0x1adc1cu: goto label_1adc1c;
        case 0x1adc38u: goto label_1adc38;
        case 0x1adc4cu: goto label_1adc4c;
        case 0x1adc60u: goto label_1adc60;
        case 0x1adc74u: goto label_1adc74;
        case 0x1adc88u: goto label_1adc88;
        case 0x1adc9cu: goto label_1adc9c;
        case 0x1adcc8u: goto label_1adcc8;
        case 0x1adcd4u: goto label_1adcd4;
        case 0x1adce0u: goto label_1adce0;
        case 0x1adcecu: goto label_1adcec;
        case 0x1adcf4u: goto label_1adcf4;
        case 0x1adcfcu: goto label_1adcfc;
        case 0x1add0cu: goto label_1add0c;
        case 0x1add18u: goto label_1add18;
        case 0x1add24u: goto label_1add24;
        default: break;
    }

    ctx->pc = 0x1ad968u;

    // 0x1ad968: 0x240f0010  addiu       $t7, $zero, 0x10
    ctx->pc = 0x1ad968u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1ad96c: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x1ad96cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ad970: 0x71e07004  plzcw       $t6, $t7
    ctx->pc = 0x1ad970u;
    { uint64_t v = GPR_U64(ctx, 15); uint32_t lo = (uint32_t)(v & 0xFFFFFFFFu); uint32_t hi = (uint32_t)(v >> 32); uint64_t out = ((uint64_t)ps2_plzcw32(hi) << 32) | (uint64_t)ps2_plzcw32(lo); SET_GPR_U64(ctx, 14, out); }
    // 0x1ad974: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1ad974u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1ad978: 0x240f001e  addiu       $t7, $zero, 0x1E
    ctx->pc = 0x1ad978u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1ad97c: 0xe703e  dsrl32      $t6, $t6, 0
    ctx->pc = 0x1ad97cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) >> (32 + 0));
    // 0x1ad980: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1ad980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1ad984: 0x1ee782f  dsubu       $t7, $t7, $t6
    ctx->pc = 0x1ad984u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) - GPR_U64(ctx, 14));
    // 0x1ad988: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ad988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ad98c: 0xf703c  dsll32      $t6, $t7, 0
    ctx->pc = 0x1ad98cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1ad990: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1ad990u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1ad994: 0xe703f  dsra32      $t6, $t6, 0
    ctx->pc = 0x1ad994u;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 14) >> (32 + 0));
    // 0x1ad998: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x1ad998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x1ad99c: 0x29cf000a  slti        $t7, $t6, 0xA
    ctx->pc = 0x1ad99cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x1ad9a0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1ad9a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1ad9a4: 0x1cf680b  movn        $t5, $t6, $t7
    ctx->pc = 0x1ad9a4u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 14));
    // 0x1ad9a8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1ad9a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1ad9ac: 0x240e000a  addiu       $t6, $zero, 0xA
    ctx->pc = 0x1ad9acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1ad9b0: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1ad9b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1ad9b4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1ad9b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1ad9b8: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1ad9b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x1ad9bc: 0xadeebfec  sw          $t6, -0x4014($t7)
    ctx->pc = 0x1ad9bcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x37BFECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x37BFECu, _value); } while (0);
    // 0x1ad9c0: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x1ad9c0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x1ad9c4: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x1ad9c4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x1ad9c8: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x1ad9c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x1ad9cc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1ad9ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1ad9d0: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x1ad9d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x1ad9d4: 0xadedbff0  sw          $t5, -0x4010($t7)
    ctx->pc = 0x1ad9d4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x37BFF0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x37BFF0u, _value); } while (0);
    // 0x1ad9d8: 0x3c0c002d  lui         $t4, 0x2D
    ctx->pc = 0x1ad9d8u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)45 << 16));
    // 0x1ad9dc: 0x258c7c00  addiu       $t4, $t4, 0x7C00
    ctx->pc = 0x1ad9dcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 31744));
    // 0x1ad9e0: 0xffbe0040  sd          $fp, 0x40($sp)
    ctx->pc = 0x1ad9e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 30));
    // 0x1ad9e4: 0x340fc000  ori         $t7, $zero, 0xC000
    ctx->pc = 0x1ad9e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49152);
    // 0x1ad9e8: 0x3c110038  lui         $s1, 0x38
    ctx->pc = 0x1ad9e8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)56 << 16));
    // 0x1ad9ec: 0xae0fbffc  sw          $t7, -0x4004($s0)
    ctx->pc = 0x1ad9ecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x37BFFCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x37BFFCu, _value); } while (0);
    // 0x1ad9f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ad9f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad9f4: 0xae2cc000  sw          $t4, -0x4000($s1)
    ctx->pc = 0x1ad9f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x37C000u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x37C000u, _value); } while (0);
    // 0x1ad9f8: 0x24060028  addiu       $a2, $zero, 0x28
    ctx->pc = 0x1ad9f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x1ad9fc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1ad9fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1ada00: 0x180202d  daddu       $a0, $t4, $zero
    ctx->pc = 0x1ada00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ada04: 0xadecbff8  sw          $t4, -0x4008($t7)
    ctx->pc = 0x1ada04u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x37BFF8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x37BFF8u, _value); } while (0);
    // 0x1ada08: 0x24120003  addiu       $s2, $zero, 0x3
    ctx->pc = 0x1ada08u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ada0c: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x1ADA0Cu;
    SET_GPR_U32(ctx, 31, 0x1ADA14u);
    ctx->pc = 0x1ADA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADA0Cu;
    // 0x1ada10: 0x2413ffff  addiu       $s3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x1ADA0Cu, 0x1ADA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADA14u;
label_1ada14:
    // 0x1ada14: 0x8e2ec000  lw          $t6, -0x4000($s1)
    ctx->pc = 0x1ada14u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294950912)));
    // 0x1ada18: 0x240fffc0  addiu       $t7, $zero, -0x40
    ctx->pc = 0x1ada18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x1ada1c: 0x8e0cbffc  lw          $t4, -0x4004($s0)
    ctx->pc = 0x1ada1cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294950908)));
    // 0x1ada20: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x1ada20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x1ada24: 0x25cd0067  addiu       $t5, $t6, 0x67
    ctx->pc = 0x1ada24u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 103));
    // 0x1ada28: 0x24843c00  addiu       $a0, $a0, 0x3C00
    ctx->pc = 0x1ada28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15360));
    // 0x1ada2c: 0x1af6824  and         $t5, $t5, $t7
    ctx->pc = 0x1ada2cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
    // 0x1ada30: 0x1ae7023  subu        $t6, $t5, $t6
    ctx->pc = 0x1ada30u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x1ada34: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1ada34u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1ada38: 0x18e6023  subu        $t4, $t4, $t6
    ctx->pc = 0x1ada38u;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
    // 0x1ada3c: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1ada3cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1ada40: 0xadecbff4  sw          $t4, -0x400C($t7)
    ctx->pc = 0x1ada40u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4294950900), GPR_U32(ctx, 12));
    // 0x1ada44: 0xadcdbfe8  sw          $t5, -0x4018($t6)
    ctx->pc = 0x1ada44u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x37BFE8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x37BFE8u, _value); } while (0);
    // 0x1ada48: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1ada48u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1ada4c: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1ada4cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1ada50: 0xadecbfe0  sw          $t4, -0x4020($t7)
    ctx->pc = 0x1ada50u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x37BFE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x37BFE0u, _value); } while (0);
    // 0x1ada54: 0xc068bba  jal         func_1A2EE8
    ctx->pc = 0x1ADA54u;
    SET_GPR_U32(ctx, 31, 0x1ADA5Cu);
    ctx->pc = 0x1ADA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADA54u;
    // 0x1ada58: 0xadc0bfe4  sw          $zero, -0x401C($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 4294950884), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A2EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2EE8u, 0x1ADA54u, 0x1ADA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADA5Cu;
label_1ada5c:
    // 0x1ada5c: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x1ada5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x1ada60: 0xc068bba  jal         func_1A2EE8
    ctx->pc = 0x1ADA60u;
    SET_GPR_U32(ctx, 31, 0x1ADA68u);
    ctx->pc = 0x1ADA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADA60u;
    // 0x1ada64: 0x24843c10  addiu       $a0, $a0, 0x3C10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A2EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2EE8u, 0x1ADA60u, 0x1ADA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADA68u;
label_1ada68:
    // 0x1ada68: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x1ada68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x1ada6c: 0xc068bba  jal         func_1A2EE8
    ctx->pc = 0x1ADA6Cu;
    SET_GPR_U32(ctx, 31, 0x1ADA74u);
    ctx->pc = 0x1ADA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADA6Cu;
    // 0x1ada70: 0x24843c20  addiu       $a0, $a0, 0x3C20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A2EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2EE8u, 0x1ADA6Cu, 0x1ADA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADA74u;
label_1ada74:
    // 0x1ada74: 0x3c0d0032  lui         $t5, 0x32
    ctx->pc = 0x1ada74u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)50 << 16));
    // 0x1ada78: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ada78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ada7c: 0x25ad3800  addiu       $t5, $t5, 0x3800
    ctx->pc = 0x1ada7cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 14336));
    // 0x1ada80: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1ada80u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ada84: 0xadaf0400  sw          $t7, 0x400($t5)
    ctx->pc = 0x1ada84u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x323C00u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x323C00u, _value); } while (0);
    // 0x1ada88: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1ada88u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1ada8c: 0xada00404  sw          $zero, 0x404($t5)
    ctx->pc = 0x1ada8cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 1028), GPR_U32(ctx, 0));
    // 0x1ada90: 0xe7027  nor         $t6, $zero, $t6
    ctx->pc = 0x1ada90u;
    SET_GPR_U64(ctx, 14, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 14)));
    // 0x1ada94: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ada94u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ada98: 0xada00410  sw          $zero, 0x410($t5)
    ctx->pc = 0x1ada98u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 1040), GPR_U32(ctx, 0));
    // 0x1ada9c: 0xada00408  sw          $zero, 0x408($t5)
    ctx->pc = 0x1ada9cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 1032), GPR_U32(ctx, 0));
    // 0x1adaa0: 0x25ef8f50  addiu       $t7, $t7, -0x70B0
    ctx->pc = 0x1adaa0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938448));
    // 0x1adaa4: 0xadaf0414  sw          $t7, 0x414($t5)
    ctx->pc = 0x1adaa4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 1044), GPR_U32(ctx, 15));
    // 0x1adaa8: 0xddac0408  ld          $t4, 0x408($t5)
    ctx->pc = 0x1adaa8u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 13), 1032)));
    // 0x1adaac: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1adaacu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1adab0: 0xada00418  sw          $zero, 0x418($t5)
    ctx->pc = 0x1adab0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 1048), GPR_U32(ctx, 0));
    // 0x1adab4: 0x18e6024  and         $t4, $t4, $t6
    ctx->pc = 0x1adab4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & GPR_U64(ctx, 14));
    // 0x1adab8: 0xada00428  sw          $zero, 0x428($t5)
    ctx->pc = 0x1adab8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 1064), GPR_U32(ctx, 0));
    // 0x1adabc: 0x25ef8fc8  addiu       $t7, $t7, -0x7038
    ctx->pc = 0x1adabcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938568));
    // 0x1adac0: 0xada00438  sw          $zero, 0x438($t5)
    ctx->pc = 0x1adac0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 1080), GPR_U32(ctx, 0));
    // 0x1adac4: 0xadaf0424  sw          $t7, 0x424($t5)
    ctx->pc = 0x1adac4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 1060), GPR_U32(ctx, 15));
    // 0x1adac8: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1adac8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1adacc: 0xe707c  dsll32      $t6, $t6, 1
    ctx->pc = 0x1adaccu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 1));
    // 0x1adad0: 0xe7027  nor         $t6, $zero, $t6
    ctx->pc = 0x1adad0u;
    SET_GPR_U64(ctx, 14, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 14)));
    // 0x1adad4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1adad4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1adad8: 0x18e6024  and         $t4, $t4, $t6
    ctx->pc = 0x1adad8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & GPR_U64(ctx, 14));
    // 0x1adadc: 0x25ef8fa0  addiu       $t7, $t7, -0x7060
    ctx->pc = 0x1adadcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938528));
    // 0x1adae0: 0xadaf0434  sw          $t7, 0x434($t5)
    ctx->pc = 0x1adae0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 1076), GPR_U32(ctx, 15));
    // 0x1adae4: 0xc06bba2  jal         func_1AEE88
    ctx->pc = 0x1ADAE4u;
    SET_GPR_U32(ctx, 31, 0x1ADAECu);
    ctx->pc = 0x1ADAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADAE4u;
    // 0x1adae8: 0xfdac0408  sd          $t4, 0x408($t5) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 13), 1032), GPR_U64(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AEE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AEE88u, 0x1ADAE4u, 0x1ADAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADAECu;
label_1adaec:
    // 0x1adaec: 0xc06652e  jal         func_1994B8
    ctx->pc = 0x1ADAECu;
    SET_GPR_U32(ctx, 31, 0x1ADAF4u);
    ctx->pc = 0x1994B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1994B8u, 0x1ADAECu, 0x1ADAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADAF4u;
label_1adaf4:
    // 0x1adaf4: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1adaf4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x1adaf8: 0xc06f952  jal         func_1BE548
    ctx->pc = 0x1ADAF8u;
    SET_GPR_U32(ctx, 31, 0x1ADB00u);
    ctx->pc = 0x1ADAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADAF8u;
    // 0x1adafc: 0x24845300  addiu       $a0, $a0, 0x5300 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE548u, 0x1ADAF8u, 0x1ADB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADB00u;
label_1adb00:
    // 0x1adb00: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x1adb00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x1adb04: 0xc06ca2a  jal         func_1B28A8
    ctx->pc = 0x1ADB04u;
    SET_GPR_U32(ctx, 31, 0x1ADB0Cu);
    ctx->pc = 0x1ADB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADB04u;
    // 0x1adb08: 0x24843c40  addiu       $a0, $a0, 0x3C40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B28A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B28A8u, 0x1ADB04u, 0x1ADB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADB0Cu;
label_1adb0c:
    // 0x1adb0c: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x1adb0cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
    // 0x1adb10: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x1adb10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x1adb14: 0xadc03c80  sw          $zero, 0x3C80($t6)
    ctx->pc = 0x1adb14u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2E3C80u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E3C80u, _value); } while (0);
    // 0x1adb18: 0x25cf3c80  addiu       $t7, $t6, 0x3C80
    ctx->pc = 0x1adb18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 15488));
    // 0x1adb1c: 0xade00004  sw          $zero, 0x4($t7)
    ctx->pc = 0x1adb1cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2E3C84u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E3C84u, _value); } while (0);
    // 0x1adb20: 0x24844140  addiu       $a0, $a0, 0x4140
    ctx->pc = 0x1adb20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16704));
    // 0x1adb24: 0xade00040  sw          $zero, 0x40($t7)
    ctx->pc = 0x1adb24u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2E3CC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E3CC0u, _value); } while (0);
    // 0x1adb28: 0xade00010  sw          $zero, 0x10($t7)
    ctx->pc = 0x1adb28u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2E3C90u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E3C90u, _value); } while (0);
    // 0x1adb2c: 0xade00014  sw          $zero, 0x14($t7)
    ctx->pc = 0x1adb2cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2E3C94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E3C94u, _value); } while (0);
    // 0x1adb30: 0xade00018  sw          $zero, 0x18($t7)
    ctx->pc = 0x1adb30u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2E3C98u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E3C98u, _value); } while (0);
    // 0x1adb34: 0xade00008  sw          $zero, 0x8($t7)
    ctx->pc = 0x1adb34u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2E3C88u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E3C88u, _value); } while (0);
    // 0x1adb38: 0xade0000c  sw          $zero, 0xC($t7)
    ctx->pc = 0x1adb38u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2E3C8Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E3C8Cu, _value); } while (0);
    // 0x1adb3c: 0xade00024  sw          $zero, 0x24($t7)
    ctx->pc = 0x1adb3cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2E3CA4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E3CA4u, _value); } while (0);
    // 0x1adb40: 0xade00028  sw          $zero, 0x28($t7)
    ctx->pc = 0x1adb40u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2E3CA8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E3CA8u, _value); } while (0);
    // 0x1adb44: 0xade0002c  sw          $zero, 0x2C($t7)
    ctx->pc = 0x1adb44u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2E3CACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E3CACu, _value); } while (0);
    // 0x1adb48: 0xade00030  sw          $zero, 0x30($t7)
    ctx->pc = 0x1adb48u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2E3CB0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E3CB0u, _value); } while (0);
    // 0x1adb4c: 0xade00034  sw          $zero, 0x34($t7)
    ctx->pc = 0x1adb4cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2E3CB4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E3CB4u, _value); } while (0);
    // 0x1adb50: 0xade00038  sw          $zero, 0x38($t7)
    ctx->pc = 0x1adb50u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2E3CB8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E3CB8u, _value); } while (0);
    // 0x1adb54: 0xc0666ba  jal         func_199AE8
    ctx->pc = 0x1ADB54u;
    SET_GPR_U32(ctx, 31, 0x1ADB5Cu);
    ctx->pc = 0x1ADB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADB54u;
    // 0x1adb58: 0xade0003c  sw          $zero, 0x3C($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 60), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x199AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199AE8u, 0x1ADB54u, 0x1ADB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADB5Cu;
label_1adb5c:
    // 0x1adb5c: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1adb5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x1adb60: 0xc0680b0  jal         func_1A02C0
    ctx->pc = 0x1ADB60u;
    SET_GPR_U32(ctx, 31, 0x1ADB68u);
    ctx->pc = 0x1ADB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADB60u;
    // 0x1adb64: 0x24843780  addiu       $a0, $a0, 0x3780 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A02C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A02C0u, 0x1ADB60u, 0x1ADB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADB68u;
label_1adb68:
    // 0x1adb68: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1adb68u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
    // 0x1adb6c: 0x25f131c0  addiu       $s1, $t7, 0x31C0
    ctx->pc = 0x1adb6cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 12736));
    // 0x1adb70: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x1adb70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1adb74:
    // 0x1adb74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1adb74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1adb78: 0xc0681d0  jal         func_1A0740
    ctx->pc = 0x1ADB78u;
    SET_GPR_U32(ctx, 31, 0x1ADB80u);
    ctx->pc = 0x1ADB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADB78u;
    // 0x1adb7c: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0740u, 0x1ADB78u, 0x1ADB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADB80u;
label_1adb80:
    // 0x1adb80: 0x1653fffc  bne         $s2, $s3, . + 4 + (-0x4 << 2)
    ctx->pc = 0x1ADB80u;
    {
        const bool branch_taken_0x1adb80 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 19));
        ctx->pc = 0x1ADB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADB80u;
        // 0x1adb84: 0x26100100  addiu       $s0, $s0, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1adb80) {
            ctx->pc = 0x1ADB74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1adb74;
        }
    }
    ctx->pc = 0x1ADB88u;
    // 0x1adb88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1adb88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1adb8c: 0xc0681b6  jal         func_1A06D8
    ctx->pc = 0x1ADB8Cu;
    SET_GPR_U32(ctx, 31, 0x1ADB94u);
    ctx->pc = 0x1ADB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADB8Cu;
    // 0x1adb90: 0x3c100032  lui         $s0, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)50 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A06D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A06D8u, 0x1ADB8Cu, 0x1ADB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADB94u;
label_1adb94:
    // 0x1adb94: 0x3c110032  lui         $s1, 0x32
    ctx->pc = 0x1adb94u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)50 << 16));
    // 0x1adb98: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1adb98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x1adb9c: 0x3c120032  lui         $s2, 0x32
    ctx->pc = 0x1adb9cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)50 << 16));
    // 0x1adba0: 0x24843c80  addiu       $a0, $a0, 0x3C80
    ctx->pc = 0x1adba0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15488));
    // 0x1adba4: 0xc063fba  jal         func_18FEE8
    ctx->pc = 0x1ADBA4u;
    SET_GPR_U32(ctx, 31, 0x1ADBACu);
    ctx->pc = 0x1ADBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADBA4u;
    // 0x1adba8: 0x3c130032  lui         $s3, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)50 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18FEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FEE8u, 0x1ADBA4u, 0x1ADBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADBACu;
label_1adbac:
    // 0x1adbac: 0x3c140032  lui         $s4, 0x32
    ctx->pc = 0x1adbacu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)50 << 16));
    // 0x1adbb0: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1adbb0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x1adbb4: 0x3c150032  lui         $s5, 0x32
    ctx->pc = 0x1adbb4u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)50 << 16));
    // 0x1adbb8: 0x24840b00  addiu       $a0, $a0, 0xB00
    ctx->pc = 0x1adbb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2816));
    // 0x1adbbc: 0xc065162  jal         func_194588
    ctx->pc = 0x1ADBBCu;
    SET_GPR_U32(ctx, 31, 0x1ADBC4u);
    ctx->pc = 0x1ADBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADBBCu;
    // 0x1adbc0: 0x3c160032  lui         $s6, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)50 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x194588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x194588u, 0x1ADBBCu, 0x1ADBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADBC4u;
label_1adbc4:
    // 0x1adbc4: 0x3c170032  lui         $s7, 0x32
    ctx->pc = 0x1adbc4u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)50 << 16));
    // 0x1adbc8: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x1adbc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x1adbcc: 0x3c1e0032  lui         $fp, 0x32
    ctx->pc = 0x1adbccu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)50 << 16));
    // 0x1adbd0: 0xc06590a  jal         func_196428
    ctx->pc = 0x1ADBD0u;
    SET_GPR_U32(ctx, 31, 0x1ADBD8u);
    ctx->pc = 0x1ADBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADBD0u;
    // 0x1adbd4: 0x24844a00  addiu       $a0, $a0, 0x4A00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196428u, 0x1ADBD0u, 0x1ADBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADBD8u;
label_1adbd8:
    // 0x1adbd8: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1adbd8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x1adbdc: 0xc063f36  jal         func_18FCD8
    ctx->pc = 0x1ADBDCu;
    SET_GPR_U32(ctx, 31, 0x1ADBE4u);
    ctx->pc = 0x1ADBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADBDCu;
    // 0x1adbe0: 0x24843cc0  addiu       $a0, $a0, 0x3CC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18FCD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FCD8u, 0x1ADBDCu, 0x1ADBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADBE4u;
label_1adbe4:
    // 0x1adbe4: 0xc06f0e4  jal         func_1BC390
    ctx->pc = 0x1ADBE4u;
    SET_GPR_U32(ctx, 31, 0x1ADBECu);
    ctx->pc = 0x1ADBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADBE4u;
    // 0x1adbe8: 0x260429c0  addiu       $a0, $s0, 0x29C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 10688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC390u, 0x1ADBE4u, 0x1ADBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADBECu;
label_1adbec:
    // 0x1adbec: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1adbecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1adbf0: 0x26242a00  addiu       $a0, $s1, 0x2A00
    ctx->pc = 0x1adbf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 10752));
    // 0x1adbf4: 0x25ef9630  addiu       $t7, $t7, -0x69D0
    ctx->pc = 0x1adbf4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294940208));
    // 0x1adbf8: 0xc06f0e4  jal         func_1BC390
    ctx->pc = 0x1ADBF8u;
    SET_GPR_U32(ctx, 31, 0x1ADC00u);
    ctx->pc = 0x1ADBFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADBF8u;
    // 0x1adbfc: 0xae0f29c0  sw          $t7, 0x29C0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 10688), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC390u, 0x1ADBF8u, 0x1ADC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADC00u;
label_1adc00:
    // 0x1adc00: 0x3c10002e  lui         $s0, 0x2E
    ctx->pc = 0x1adc00u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)46 << 16));
    // 0x1adc04: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1adc04u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1adc08: 0x26442a40  addiu       $a0, $s2, 0x2A40
    ctx->pc = 0x1adc08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 10816));
    // 0x1adc0c: 0x25ef9610  addiu       $t7, $t7, -0x69F0
    ctx->pc = 0x1adc0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294940176));
    // 0x1adc10: 0x26103d00  addiu       $s0, $s0, 0x3D00
    ctx->pc = 0x1adc10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 15616));
    // 0x1adc14: 0xc06f0e4  jal         func_1BC390
    ctx->pc = 0x1ADC14u;
    SET_GPR_U32(ctx, 31, 0x1ADC1Cu);
    ctx->pc = 0x1ADC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADC14u;
    // 0x1adc18: 0xae2f2a00  sw          $t7, 0x2A00($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 10752), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC390u, 0x1ADC14u, 0x1ADC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADC1Cu;
label_1adc1c:
    // 0x1adc1c: 0x3c11002e  lui         $s1, 0x2E
    ctx->pc = 0x1adc1cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)46 << 16));
    // 0x1adc20: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1adc20u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1adc24: 0x26642a80  addiu       $a0, $s3, 0x2A80
    ctx->pc = 0x1adc24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 10880));
    // 0x1adc28: 0x25ef95f0  addiu       $t7, $t7, -0x6A10
    ctx->pc = 0x1adc28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294940144));
    // 0x1adc2c: 0x26314580  addiu       $s1, $s1, 0x4580
    ctx->pc = 0x1adc2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 17792));
    // 0x1adc30: 0xc06f0e4  jal         func_1BC390
    ctx->pc = 0x1ADC30u;
    SET_GPR_U32(ctx, 31, 0x1ADC38u);
    ctx->pc = 0x1ADC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADC30u;
    // 0x1adc34: 0xae4f2a40  sw          $t7, 0x2A40($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 10816), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC390u, 0x1ADC30u, 0x1ADC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADC38u;
label_1adc38:
    // 0x1adc38: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1adc38u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1adc3c: 0x26842ac0  addiu       $a0, $s4, 0x2AC0
    ctx->pc = 0x1adc3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 10944));
    // 0x1adc40: 0x25ef95d0  addiu       $t7, $t7, -0x6A30
    ctx->pc = 0x1adc40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294940112));
    // 0x1adc44: 0xc06f0e4  jal         func_1BC390
    ctx->pc = 0x1ADC44u;
    SET_GPR_U32(ctx, 31, 0x1ADC4Cu);
    ctx->pc = 0x1ADC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADC44u;
    // 0x1adc48: 0xae6f2a80  sw          $t7, 0x2A80($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 10880), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC390u, 0x1ADC44u, 0x1ADC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADC4Cu;
label_1adc4c:
    // 0x1adc4c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1adc4cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1adc50: 0x26a42b00  addiu       $a0, $s5, 0x2B00
    ctx->pc = 0x1adc50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 11008));
    // 0x1adc54: 0x25ef9650  addiu       $t7, $t7, -0x69B0
    ctx->pc = 0x1adc54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294940240));
    // 0x1adc58: 0xc06f0e4  jal         func_1BC390
    ctx->pc = 0x1ADC58u;
    SET_GPR_U32(ctx, 31, 0x1ADC60u);
    ctx->pc = 0x1ADC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADC58u;
    // 0x1adc5c: 0xae8f2ac0  sw          $t7, 0x2AC0($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 10944), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC390u, 0x1ADC58u, 0x1ADC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADC60u;
label_1adc60:
    // 0x1adc60: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1adc60u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1adc64: 0x26c42b40  addiu       $a0, $s6, 0x2B40
    ctx->pc = 0x1adc64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 11072));
    // 0x1adc68: 0x25ef9670  addiu       $t7, $t7, -0x6990
    ctx->pc = 0x1adc68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294940272));
    // 0x1adc6c: 0xc06f0e4  jal         func_1BC390
    ctx->pc = 0x1ADC6Cu;
    SET_GPR_U32(ctx, 31, 0x1ADC74u);
    ctx->pc = 0x1ADC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADC6Cu;
    // 0x1adc70: 0xaeaf2b00  sw          $t7, 0x2B00($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 11008), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC390u, 0x1ADC6Cu, 0x1ADC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADC74u;
label_1adc74:
    // 0x1adc74: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1adc74u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1adc78: 0x26e42b80  addiu       $a0, $s7, 0x2B80
    ctx->pc = 0x1adc78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 11136));
    // 0x1adc7c: 0x25ef8eb0  addiu       $t7, $t7, -0x7150
    ctx->pc = 0x1adc7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938288));
    // 0x1adc80: 0xc06f0e4  jal         func_1BC390
    ctx->pc = 0x1ADC80u;
    SET_GPR_U32(ctx, 31, 0x1ADC88u);
    ctx->pc = 0x1ADC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADC80u;
    // 0x1adc84: 0xaecf2b40  sw          $t7, 0x2B40($s6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 22), 11072), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC390u, 0x1ADC80u, 0x1ADC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADC88u;
label_1adc88:
    // 0x1adc88: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1adc88u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1adc8c: 0x27c42bc0  addiu       $a0, $fp, 0x2BC0
    ctx->pc = 0x1adc8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 11200));
    // 0x1adc90: 0x25ef8e98  addiu       $t7, $t7, -0x7168
    ctx->pc = 0x1adc90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938264));
    // 0x1adc94: 0xc06f0e4  jal         func_1BC390
    ctx->pc = 0x1ADC94u;
    SET_GPR_U32(ctx, 31, 0x1ADC9Cu);
    ctx->pc = 0x1ADC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADC94u;
    // 0x1adc98: 0xaeef2b80  sw          $t7, 0x2B80($s7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 23), 11136), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC390u, 0x1ADC94u, 0x1ADC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADC9Cu;
label_1adc9c:
    // 0x1adc9c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1adc9cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1adca0: 0x3c0e0032  lui         $t6, 0x32
    ctx->pc = 0x1adca0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)50 << 16));
    // 0x1adca4: 0x25ef8e80  addiu       $t7, $t7, -0x7180
    ctx->pc = 0x1adca4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938240));
    // 0x1adca8: 0x25ce3d00  addiu       $t6, $t6, 0x3D00
    ctx->pc = 0x1adca8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 15616));
    // 0x1adcac: 0xafcf2bc0  sw          $t7, 0x2BC0($fp)
    ctx->pc = 0x1adcacu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 11200), GPR_U32(ctx, 15));
    // 0x1adcb0: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x1adcb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1adcb4: 0xadc000a0  sw          $zero, 0xA0($t6)
    ctx->pc = 0x1adcb4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x323DA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x323DA0u, _value); } while (0);
    // 0x1adcb8: 0xadc00124  sw          $zero, 0x124($t6)
    ctx->pc = 0x1adcb8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x323E24u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x323E24u, _value); } while (0);
    // 0x1adcbc: 0xadc001a8  sw          $zero, 0x1A8($t6)
    ctx->pc = 0x1adcbcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x323EA8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x323EA8u, _value); } while (0);
    // 0x1adcc0: 0xc06436e  jal         func_190DB8
    ctx->pc = 0x1ADCC0u;
    SET_GPR_U32(ctx, 31, 0x1ADCC8u);
    ctx->pc = 0x1ADCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADCC0u;
    // 0x1adcc4: 0xadc0022c  sw          $zero, 0x22C($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 556), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190DB8u, 0x1ADCC0u, 0x1ADCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADCC8u;
label_1adcc8:
    // 0x1adcc8: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1adcc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1adccc: 0xc0640d8  jal         func_190360
    ctx->pc = 0x1ADCCCu;
    SET_GPR_U32(ctx, 31, 0x1ADCD4u);
    ctx->pc = 0x1ADCD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADCCCu;
    // 0x1adcd0: 0x2484bb40  addiu       $a0, $a0, -0x44C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190360u, 0x1ADCCCu, 0x1ADCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADCD4u;
label_1adcd4:
    // 0x1adcd4: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1adcd4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x1adcd8: 0xc065bc8  jal         func_196F20
    ctx->pc = 0x1ADCD8u;
    SET_GPR_U32(ctx, 31, 0x1ADCE0u);
    ctx->pc = 0x1ADCDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADCD8u;
    // 0x1adcdc: 0x24840f40  addiu       $a0, $a0, 0xF40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196F20u, 0x1ADCD8u, 0x1ADCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADCE0u;
label_1adce0:
    // 0x1adce0: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1adce0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x1adce4: 0xc06c492  jal         func_1B1248
    ctx->pc = 0x1ADCE4u;
    SET_GPR_U32(ctx, 31, 0x1ADCECu);
    ctx->pc = 0x1ADCE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADCE4u;
    // 0x1adce8: 0x24842580  addiu       $a0, $a0, 0x2580 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B1248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1248u, 0x1ADCE4u, 0x1ADCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADCECu;
label_1adcec:
    // 0x1adcec: 0xc06e418  jal         func_1B9060
    ctx->pc = 0x1ADCECu;
    SET_GPR_U32(ctx, 31, 0x1ADCF4u);
    ctx->pc = 0x1ADCF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADCECu;
    // 0x1adcf0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9060u, 0x1ADCECu, 0x1ADCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADCF4u;
label_1adcf4:
    // 0x1adcf4: 0xc092ef2  jal         func_24BBC8
    ctx->pc = 0x1ADCF4u;
    SET_GPR_U32(ctx, 31, 0x1ADCFCu);
    ctx->pc = 0x1ADCF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADCF4u;
    // 0x1adcf8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24BBC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BBC8u, 0x1ADCF4u, 0x1ADCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADCFCu;
label_1adcfc:
    // 0x1adcfc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1adcfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1add00: 0x26250068  addiu       $a1, $s1, 0x68
    ctx->pc = 0x1add00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 104));
    // 0x1add04: 0xc06ca66  jal         func_1B2998
    ctx->pc = 0x1ADD04u;
    SET_GPR_U32(ctx, 31, 0x1ADD0Cu);
    ctx->pc = 0x1ADD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADD04u;
    // 0x1add08: 0x3c100032  lui         $s0, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)50 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B2998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2998u, 0x1ADD04u, 0x1ADD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADD0Cu;
label_1add0c:
    // 0x1add0c: 0x26102c00  addiu       $s0, $s0, 0x2C00
    ctx->pc = 0x1add0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 11264));
    // 0x1add10: 0xc092fae  jal         func_24BEB8
    ctx->pc = 0x1ADD10u;
    SET_GPR_U32(ctx, 31, 0x1ADD18u);
    ctx->pc = 0x1ADD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADD10u;
    // 0x1add14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24BEB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BEB8u, 0x1ADD10u, 0x1ADD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADD18u;
label_1add18:
    // 0x1add18: 0x26250040  addiu       $a1, $s1, 0x40
    ctx->pc = 0x1add18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    // 0x1add1c: 0xc0675f4  jal         func_19D7D0
    ctx->pc = 0x1ADD1Cu;
    SET_GPR_U32(ctx, 31, 0x1ADD24u);
    ctx->pc = 0x1ADD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADD1Cu;
    // 0x1add20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D7D0u, 0x1ADD1Cu, 0x1ADD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADD24u;
label_1add24:
    // 0x1add24: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1add24u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1add28: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1add28u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1add2c: 0x3c0e0032  lui         $t6, 0x32
    ctx->pc = 0x1add2cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)50 << 16));
    // 0x1add30: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1add30u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1add34: 0x25ef8e70  addiu       $t7, $t7, -0x7190
    ctx->pc = 0x1add34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938224));
    // 0x1add38: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1add38u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1add3c: 0xadcf3f80  sw          $t7, 0x3F80($t6)
    ctx->pc = 0x1add3cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x323F80u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x323F80u, _value); } while (0);
    // 0x1add40: 0x262500c8  addiu       $a1, $s1, 0xC8
    ctx->pc = 0x1add40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 200));
    // 0x1add44: 0x263100d4  addiu       $s1, $s1, 0xD4
    ctx->pc = 0x1add44u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 212));
    // 0x1add48: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1add48u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1add4c: 0x25c43f80  addiu       $a0, $t6, 0x3F80
    ctx->pc = 0x1add4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 16256));
    // 0x1add50: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1add50u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1add54: 0x70007ca9  por         $t7, $zero, $zero
    ctx->pc = 0x1add54u;
    SET_GPR_VEC(ctx, 15, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1add58: 0xac800030  sw          $zero, 0x30($a0)
    ctx->pc = 0x1add58u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 0));
    // 0x1add5c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1add5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1add60: 0xac800034  sw          $zero, 0x34($a0)
    ctx->pc = 0x1add60u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 0));
    // 0x1add64: 0x7c8f0010  sq          $t7, 0x10($a0)
    ctx->pc = 0x1add64u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), GPR_VEC(ctx, 15));
    // 0x1add68: 0x7c8f0020  sq          $t7, 0x20($a0)
    ctx->pc = 0x1add68u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), GPR_VEC(ctx, 15));
    // 0x1add6c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1add6cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1add70: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x1add70u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1add74: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x1add74u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1add78: 0xdfbe0040  ld          $fp, 0x40($sp)
    ctx->pc = 0x1add78u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1add7c: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x1add7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1add80: 0x8068044  j           func_1A0110
    ctx->pc = 0x1ADD80u;
    ctx->pc = 0x1ADD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADD80u;
    // 0x1add84: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0110u, 0x1ADD80u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1ADD88u;
}
