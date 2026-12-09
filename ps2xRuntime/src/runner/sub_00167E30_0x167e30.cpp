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

// Function: sub_00167E30
// Address: 0x167e30 - 0x168420
void sub_00167E30_0x167e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00167E30_0x167e30");
#endif

    switch (ctx->pc) {
        case 0x167e58u: goto label_167e58;
        case 0x167e60u: goto label_167e60;
        case 0x167e6cu: goto label_167e6c;
        case 0x167e7cu: goto label_167e7c;
        case 0x167e84u: goto label_167e84;
        case 0x167e8cu: goto label_167e8c;
        case 0x167e98u: goto label_167e98;
        case 0x167ea8u: goto label_167ea8;
        case 0x167eb0u: goto label_167eb0;
        case 0x167ebcu: goto label_167ebc;
        case 0x167eccu: goto label_167ecc;
        case 0x167ed4u: goto label_167ed4;
        case 0x167edcu: goto label_167edc;
        case 0x167ee8u: goto label_167ee8;
        case 0x167ef8u: goto label_167ef8;
        case 0x167f00u: goto label_167f00;
        case 0x167f0cu: goto label_167f0c;
        case 0x167f1cu: goto label_167f1c;
        case 0x167f24u: goto label_167f24;
        case 0x167f2cu: goto label_167f2c;
        case 0x167f38u: goto label_167f38;
        case 0x167f80u: goto label_167f80;
        case 0x167f88u: goto label_167f88;
        case 0x167f94u: goto label_167f94;
        case 0x167fa4u: goto label_167fa4;
        case 0x167facu: goto label_167fac;
        case 0x167fb8u: goto label_167fb8;
        case 0x167fc8u: goto label_167fc8;
        case 0x167fd0u: goto label_167fd0;
        case 0x167fdcu: goto label_167fdc;
        case 0x167fecu: goto label_167fec;
        case 0x167ff4u: goto label_167ff4;
        case 0x168000u: goto label_168000;
        case 0x168010u: goto label_168010;
        case 0x168018u: goto label_168018;
        case 0x168024u: goto label_168024;
        case 0x168034u: goto label_168034;
        case 0x16803cu: goto label_16803c;
        case 0x168048u: goto label_168048;
        case 0x168058u: goto label_168058;
        case 0x168060u: goto label_168060;
        case 0x16806cu: goto label_16806c;
        case 0x16807cu: goto label_16807c;
        case 0x168084u: goto label_168084;
        case 0x168090u: goto label_168090;
        case 0x1680f0u: goto label_1680f0;
        case 0x1680f8u: goto label_1680f8;
        case 0x168104u: goto label_168104;
        case 0x168198u: goto label_168198;
        case 0x1681a0u: goto label_1681a0;
        case 0x1681c4u: goto label_1681c4;
        case 0x168220u: goto label_168220;
        case 0x168228u: goto label_168228;
        case 0x168234u: goto label_168234;
        case 0x168240u: goto label_168240;
        case 0x1682f8u: goto label_1682f8;
        case 0x168348u: goto label_168348;
        case 0x168350u: goto label_168350;
        case 0x16835cu: goto label_16835c;
        case 0x168368u: goto label_168368;
        default: break;
    }

    ctx->pc = 0x167e30u;

    // 0x167e30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x167e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x167e34: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x167e34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x167e38: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x167e38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x167e3c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x167e3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x167e40: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x167e40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x167e44: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x167e44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167e48: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x167e48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167e4c: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x167e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x167e50: 0xc059508  jal         func_165420
    ctx->pc = 0x167E50u;
    SET_GPR_U32(ctx, 31, 0x167E58u);
    ctx->pc = 0x167E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167E50u;
    // 0x167e54: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165420u, 0x167E50u, 0x167E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167E58u;
label_167e58:
    // 0x167e58: 0xc05950e  jal         func_165438
    ctx->pc = 0x167E58u;
    SET_GPR_U32(ctx, 31, 0x167E60u);
    ctx->pc = 0x167E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167E58u;
    // 0x167e5c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165438u, 0x167E58u, 0x167E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167E60u;
label_167e60:
    // 0x167e60: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x167e60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x167e64: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x167E64u;
    SET_GPR_U32(ctx, 31, 0x167E6Cu);
    ctx->pc = 0x167E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167E64u;
    // 0x167e68: 0x2484af70  addiu       $a0, $a0, -0x5090 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x167E64u, 0x167E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167E6Cu;
label_167e6c:
    // 0x167e6c: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x167e6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x167e70: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x167e70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x167e74: 0xc059508  jal         func_165420
    ctx->pc = 0x167E74u;
    SET_GPR_U32(ctx, 31, 0x167E7Cu);
    ctx->pc = 0x167E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167E74u;
    // 0x167e78: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165420u, 0x167E74u, 0x167E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167E7Cu;
label_167e7c:
    // 0x167e7c: 0xc05950e  jal         func_165438
    ctx->pc = 0x167E7Cu;
    SET_GPR_U32(ctx, 31, 0x167E84u);
    ctx->pc = 0x167E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167E7Cu;
    // 0x167e80: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165438u, 0x167E7Cu, 0x167E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167E84u;
label_167e84:
    // 0x167e84: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x167E84u;
    SET_GPR_U32(ctx, 31, 0x167E8Cu);
    ctx->pc = 0x167E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167E84u;
    // 0x167e88: 0xc60c0000  lwc1        $f12, 0x0($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x167E84u, 0x167E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167E8Cu;
label_167e8c:
    // 0x167e8c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x167e8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167e90: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x167E90u;
    SET_GPR_U32(ctx, 31, 0x167E98u);
    ctx->pc = 0x167E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167E90u;
    // 0x167e94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x167E90u, 0x167E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167E98u;
label_167e98:
    // 0x167e98: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x167e98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x167e9c: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x167e9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x167ea0: 0xc059508  jal         func_165420
    ctx->pc = 0x167EA0u;
    SET_GPR_U32(ctx, 31, 0x167EA8u);
    ctx->pc = 0x167EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167EA0u;
    // 0x167ea4: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165420u, 0x167EA0u, 0x167EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167EA8u;
label_167ea8:
    // 0x167ea8: 0xc05950e  jal         func_165438
    ctx->pc = 0x167EA8u;
    SET_GPR_U32(ctx, 31, 0x167EB0u);
    ctx->pc = 0x167EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167EA8u;
    // 0x167eac: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165438u, 0x167EA8u, 0x167EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167EB0u;
label_167eb0:
    // 0x167eb0: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x167eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x167eb4: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x167EB4u;
    SET_GPR_U32(ctx, 31, 0x167EBCu);
    ctx->pc = 0x167EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167EB4u;
    // 0x167eb8: 0x2484af78  addiu       $a0, $a0, -0x5088 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x167EB4u, 0x167EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167EBCu;
label_167ebc:
    // 0x167ebc: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x167ebcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x167ec0: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x167ec0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x167ec4: 0xc059508  jal         func_165420
    ctx->pc = 0x167EC4u;
    SET_GPR_U32(ctx, 31, 0x167ECCu);
    ctx->pc = 0x167EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167EC4u;
    // 0x167ec8: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165420u, 0x167EC4u, 0x167ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167ECCu;
label_167ecc:
    // 0x167ecc: 0xc05950e  jal         func_165438
    ctx->pc = 0x167ECCu;
    SET_GPR_U32(ctx, 31, 0x167ED4u);
    ctx->pc = 0x167ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167ECCu;
    // 0x167ed0: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165438u, 0x167ECCu, 0x167ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167ED4u;
label_167ed4:
    // 0x167ed4: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x167ED4u;
    SET_GPR_U32(ctx, 31, 0x167EDCu);
    ctx->pc = 0x167ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167ED4u;
    // 0x167ed8: 0xc60c0004  lwc1        $f12, 0x4($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x167ED4u, 0x167EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167EDCu;
label_167edc:
    // 0x167edc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x167edcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167ee0: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x167EE0u;
    SET_GPR_U32(ctx, 31, 0x167EE8u);
    ctx->pc = 0x167EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167EE0u;
    // 0x167ee4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x167EE0u, 0x167EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167EE8u;
label_167ee8:
    // 0x167ee8: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x167ee8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x167eec: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x167eecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x167ef0: 0xc059508  jal         func_165420
    ctx->pc = 0x167EF0u;
    SET_GPR_U32(ctx, 31, 0x167EF8u);
    ctx->pc = 0x167EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167EF0u;
    // 0x167ef4: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165420u, 0x167EF0u, 0x167EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167EF8u;
label_167ef8:
    // 0x167ef8: 0xc05950e  jal         func_165438
    ctx->pc = 0x167EF8u;
    SET_GPR_U32(ctx, 31, 0x167F00u);
    ctx->pc = 0x167EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167EF8u;
    // 0x167efc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165438u, 0x167EF8u, 0x167F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167F00u;
label_167f00:
    // 0x167f00: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x167f00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x167f04: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x167F04u;
    SET_GPR_U32(ctx, 31, 0x167F0Cu);
    ctx->pc = 0x167F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167F04u;
    // 0x167f08: 0x2484af80  addiu       $a0, $a0, -0x5080 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x167F04u, 0x167F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167F0Cu;
label_167f0c:
    // 0x167f0c: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x167f0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x167f10: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x167f10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x167f14: 0xc059508  jal         func_165420
    ctx->pc = 0x167F14u;
    SET_GPR_U32(ctx, 31, 0x167F1Cu);
    ctx->pc = 0x167F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167F14u;
    // 0x167f18: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165420u, 0x167F14u, 0x167F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167F1Cu;
label_167f1c:
    // 0x167f1c: 0xc05950e  jal         func_165438
    ctx->pc = 0x167F1Cu;
    SET_GPR_U32(ctx, 31, 0x167F24u);
    ctx->pc = 0x167F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167F1Cu;
    // 0x167f20: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165438u, 0x167F1Cu, 0x167F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167F24u;
label_167f24:
    // 0x167f24: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x167F24u;
    SET_GPR_U32(ctx, 31, 0x167F2Cu);
    ctx->pc = 0x167F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167F24u;
    // 0x167f28: 0xc60c0008  lwc1        $f12, 0x8($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x167F24u, 0x167F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167F2Cu;
label_167f2c:
    // 0x167f2c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x167f2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167f30: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x167F30u;
    SET_GPR_U32(ctx, 31, 0x167F38u);
    ctx->pc = 0x167F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167F30u;
    // 0x167f34: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x167F30u, 0x167F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167F38u;
label_167f38:
    // 0x167f38: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x167f38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x167f3c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x167f3cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x167f40: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x167f40u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x167f44: 0x2484af88  addiu       $a0, $a0, -0x5078
    ctx->pc = 0x167f44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946696));
    // 0x167f48: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x167f48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x167f4c: 0x80594e8  j           func_1653A0
    ctx->pc = 0x167F4Cu;
    ctx->pc = 0x167F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167F4Cu;
    // 0x167f50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    sub_001653A0_0x1653a0(rdram, ctx, runtime); return;
    ctx->pc = 0x167F54u;
    // 0x167f54: 0x0  nop
    ctx->pc = 0x167f54u;
    // NOP
    // 0x167f58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x167f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x167f5c: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x167f5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x167f60: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x167f60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x167f64: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x167f64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x167f68: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x167f68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x167f6c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x167f6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167f70: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x167f70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167f74: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x167f74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x167f78: 0xc059508  jal         func_165420
    ctx->pc = 0x167F78u;
    SET_GPR_U32(ctx, 31, 0x167F80u);
    ctx->pc = 0x167F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167F78u;
    // 0x167f7c: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165420u, 0x167F78u, 0x167F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167F80u;
label_167f80:
    // 0x167f80: 0xc05950e  jal         func_165438
    ctx->pc = 0x167F80u;
    SET_GPR_U32(ctx, 31, 0x167F88u);
    ctx->pc = 0x167F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167F80u;
    // 0x167f84: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165438u, 0x167F80u, 0x167F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167F88u;
label_167f88:
    // 0x167f88: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x167f88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x167f8c: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x167F8Cu;
    SET_GPR_U32(ctx, 31, 0x167F94u);
    ctx->pc = 0x167F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167F8Cu;
    // 0x167f90: 0x2484af70  addiu       $a0, $a0, -0x5090 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x167F8Cu, 0x167F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167F94u;
label_167f94:
    // 0x167f94: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x167f94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x167f98: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x167f98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x167f9c: 0xc059508  jal         func_165420
    ctx->pc = 0x167F9Cu;
    SET_GPR_U32(ctx, 31, 0x167FA4u);
    ctx->pc = 0x167FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167F9Cu;
    // 0x167fa0: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165420u, 0x167F9Cu, 0x167FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167FA4u;
label_167fa4:
    // 0x167fa4: 0xc05950e  jal         func_165438
    ctx->pc = 0x167FA4u;
    SET_GPR_U32(ctx, 31, 0x167FACu);
    ctx->pc = 0x167FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167FA4u;
    // 0x167fa8: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165438u, 0x167FA4u, 0x167FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167FACu;
label_167fac:
    // 0x167fac: 0x92050000  lbu         $a1, 0x0($s0)
    ctx->pc = 0x167facu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x167fb0: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x167FB0u;
    SET_GPR_U32(ctx, 31, 0x167FB8u);
    ctx->pc = 0x167FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167FB0u;
    // 0x167fb4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x167FB0u, 0x167FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167FB8u;
label_167fb8:
    // 0x167fb8: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x167fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x167fbc: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x167fbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x167fc0: 0xc059508  jal         func_165420
    ctx->pc = 0x167FC0u;
    SET_GPR_U32(ctx, 31, 0x167FC8u);
    ctx->pc = 0x167FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167FC0u;
    // 0x167fc4: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165420u, 0x167FC0u, 0x167FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167FC8u;
label_167fc8:
    // 0x167fc8: 0xc05950e  jal         func_165438
    ctx->pc = 0x167FC8u;
    SET_GPR_U32(ctx, 31, 0x167FD0u);
    ctx->pc = 0x167FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167FC8u;
    // 0x167fcc: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165438u, 0x167FC8u, 0x167FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167FD0u;
label_167fd0:
    // 0x167fd0: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x167fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x167fd4: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x167FD4u;
    SET_GPR_U32(ctx, 31, 0x167FDCu);
    ctx->pc = 0x167FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167FD4u;
    // 0x167fd8: 0x2484af78  addiu       $a0, $a0, -0x5088 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x167FD4u, 0x167FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167FDCu;
label_167fdc:
    // 0x167fdc: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x167fdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x167fe0: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x167fe0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x167fe4: 0xc059508  jal         func_165420
    ctx->pc = 0x167FE4u;
    SET_GPR_U32(ctx, 31, 0x167FECu);
    ctx->pc = 0x167FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167FE4u;
    // 0x167fe8: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165420u, 0x167FE4u, 0x167FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167FECu;
label_167fec:
    // 0x167fec: 0xc05950e  jal         func_165438
    ctx->pc = 0x167FECu;
    SET_GPR_U32(ctx, 31, 0x167FF4u);
    ctx->pc = 0x167FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167FECu;
    // 0x167ff0: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165438u, 0x167FECu, 0x167FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167FF4u;
label_167ff4:
    // 0x167ff4: 0x92050001  lbu         $a1, 0x1($s0)
    ctx->pc = 0x167ff4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x167ff8: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x167FF8u;
    SET_GPR_U32(ctx, 31, 0x168000u);
    ctx->pc = 0x167FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167FF8u;
    // 0x167ffc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x167FF8u, 0x168000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168000u;
label_168000:
    // 0x168000: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x168000u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x168004: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x168004u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x168008: 0xc059508  jal         func_165420
    ctx->pc = 0x168008u;
    SET_GPR_U32(ctx, 31, 0x168010u);
    ctx->pc = 0x16800Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168008u;
    // 0x16800c: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165420u, 0x168008u, 0x168010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168010u;
label_168010:
    // 0x168010: 0xc05950e  jal         func_165438
    ctx->pc = 0x168010u;
    SET_GPR_U32(ctx, 31, 0x168018u);
    ctx->pc = 0x168014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168010u;
    // 0x168014: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165438u, 0x168010u, 0x168018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168018u;
label_168018:
    // 0x168018: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x168018u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x16801c: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x16801Cu;
    SET_GPR_U32(ctx, 31, 0x168024u);
    ctx->pc = 0x168020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16801Cu;
    // 0x168020: 0x2484af80  addiu       $a0, $a0, -0x5080 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x16801Cu, 0x168024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168024u;
label_168024:
    // 0x168024: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x168024u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x168028: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x168028u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16802c: 0xc059508  jal         func_165420
    ctx->pc = 0x16802Cu;
    SET_GPR_U32(ctx, 31, 0x168034u);
    ctx->pc = 0x168030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16802Cu;
    // 0x168030: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165420u, 0x16802Cu, 0x168034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168034u;
label_168034:
    // 0x168034: 0xc05950e  jal         func_165438
    ctx->pc = 0x168034u;
    SET_GPR_U32(ctx, 31, 0x16803Cu);
    ctx->pc = 0x168038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168034u;
    // 0x168038: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165438u, 0x168034u, 0x16803Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16803Cu;
label_16803c:
    // 0x16803c: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x16803cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x168040: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x168040u;
    SET_GPR_U32(ctx, 31, 0x168048u);
    ctx->pc = 0x168044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168040u;
    // 0x168044: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x168040u, 0x168048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168048u;
label_168048:
    // 0x168048: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x168048u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x16804c: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x16804cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x168050: 0xc059508  jal         func_165420
    ctx->pc = 0x168050u;
    SET_GPR_U32(ctx, 31, 0x168058u);
    ctx->pc = 0x168054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168050u;
    // 0x168054: 0x24040080  addiu       $a0, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165420u, 0x168050u, 0x168058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168058u;
label_168058:
    // 0x168058: 0xc05950e  jal         func_165438
    ctx->pc = 0x168058u;
    SET_GPR_U32(ctx, 31, 0x168060u);
    ctx->pc = 0x16805Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168058u;
    // 0x16805c: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165438u, 0x168058u, 0x168060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168060u;
label_168060:
    // 0x168060: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x168060u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x168064: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x168064u;
    SET_GPR_U32(ctx, 31, 0x16806Cu);
    ctx->pc = 0x168068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168064u;
    // 0x168068: 0x2484af90  addiu       $a0, $a0, -0x5070 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x168064u, 0x16806Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16806Cu;
label_16806c:
    // 0x16806c: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x16806cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x168070: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x168070u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x168074: 0xc059508  jal         func_165420
    ctx->pc = 0x168074u;
    SET_GPR_U32(ctx, 31, 0x16807Cu);
    ctx->pc = 0x168078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168074u;
    // 0x168078: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165420u, 0x168074u, 0x16807Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16807Cu;
label_16807c:
    // 0x16807c: 0xc05950e  jal         func_165438
    ctx->pc = 0x16807Cu;
    SET_GPR_U32(ctx, 31, 0x168084u);
    ctx->pc = 0x168080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16807Cu;
    // 0x168080: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165438u, 0x16807Cu, 0x168084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168084u;
label_168084:
    // 0x168084: 0x92050003  lbu         $a1, 0x3($s0)
    ctx->pc = 0x168084u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x168088: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x168088u;
    SET_GPR_U32(ctx, 31, 0x168090u);
    ctx->pc = 0x16808Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168088u;
    // 0x16808c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x168088u, 0x168090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168090u;
label_168090:
    // 0x168090: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x168090u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x168094: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x168094u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x168098: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x168098u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16809c: 0x2484af88  addiu       $a0, $a0, -0x5078
    ctx->pc = 0x16809cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946696));
    // 0x1680a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1680a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1680a4: 0x80594e8  j           func_1653A0
    ctx->pc = 0x1680A4u;
    ctx->pc = 0x1680A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1680A4u;
    // 0x1680a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    sub_001653A0_0x1653a0(rdram, ctx, runtime); return;
    ctx->pc = 0x1680ACu;
    // 0x1680ac: 0x0  nop
    ctx->pc = 0x1680acu;
    // NOP
    // 0x1680b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1680b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1680b4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1680b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1680b8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1680b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1680bc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1680bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1680c0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1680c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1680c4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1680c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1680c8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1680c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1680cc: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1680ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1680d0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1680d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1680d4: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1680d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1680d8: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x1680d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1680dc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1680dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1680e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1680e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1680e4: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x1680e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1680e8: 0xc059508  jal         func_165420
    ctx->pc = 0x1680E8u;
    SET_GPR_U32(ctx, 31, 0x1680F0u);
    ctx->pc = 0x1680ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1680E8u;
    // 0x1680ec: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165420u, 0x1680E8u, 0x1680F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1680F0u;
label_1680f0:
    // 0x1680f0: 0xc05950e  jal         func_165438
    ctx->pc = 0x1680F0u;
    SET_GPR_U32(ctx, 31, 0x1680F8u);
    ctx->pc = 0x1680F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1680F0u;
    // 0x1680f4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165438u, 0x1680F0u, 0x1680F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1680F8u;
label_1680f8:
    // 0x1680f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1680f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1680fc: 0xc05951e  jal         func_165478
    ctx->pc = 0x1680FCu;
    SET_GPR_U32(ctx, 31, 0x168104u);
    ctx->pc = 0x168100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1680FCu;
    // 0x168100: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165478u, 0x1680FCu, 0x168104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168104u;
label_168104:
    // 0x168104: 0x3c0e0028  lui         $t6, 0x28
    ctx->pc = 0x168104u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)40 << 16));
    // 0x168108: 0x25ce7988  addiu       $t6, $t6, 0x7988
    ctx->pc = 0x168108u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 31112));
    // 0x16810c: 0x8dcf00c0  lw          $t7, 0xC0($t6)
    ctx->pc = 0x16810cu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x287A48u));
    // 0x168110: 0x31ef0010  andi        $t7, $t7, 0x10
    ctx->pc = 0x168110u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16);
    // 0x168114: 0x51e0001c  beql        $t7, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x168114u;
    {
        const bool branch_taken_0x168114 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x168114) {
            ctx->pc = 0x168118u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x168114u;
            // 0x168118: 0x8e4f0000  lw          $t7, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x168188u;
            goto label_168188;
        }
    }
    ctx->pc = 0x16811Cu;
    // 0x16811c: 0x8dcd00c8  lw          $t5, 0xC8($t6)
    ctx->pc = 0x16811cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 200)));
    // 0x168120: 0x31af2000  andi        $t7, $t5, 0x2000
    ctx->pc = 0x168120u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)8192);
    // 0x168124: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x168124u;
    {
        const bool branch_taken_0x168124 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x168128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168124u;
        // 0x168128: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168124) {
            ctx->pc = 0x168138u;
            goto label_168138;
        }
    }
    ctx->pc = 0x16812Cu;
    // 0x16812c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x16812cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x168130: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x168130u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
    // 0x168134: 0x8dcd00c8  lw          $t5, 0xC8($t6)
    ctx->pc = 0x168134u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 200)));
label_168138:
    // 0x168138: 0x31af8000  andi        $t7, $t5, 0x8000
    ctx->pc = 0x168138u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x16813c: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x16813Cu;
    {
        const bool branch_taken_0x16813c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x168140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16813Cu;
        // 0x168140: 0x31af4000  andi        $t7, $t5, 0x4000 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16813c) {
            ctx->pc = 0x168154u;
            goto label_168154;
        }
    }
    ctx->pc = 0x168144u;
    // 0x168144: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x168144u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x168148: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x168148u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16814c: 0x8dcd00c8  lw          $t5, 0xC8($t6)
    ctx->pc = 0x16814cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 200)));
    // 0x168150: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x168150u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
label_168154:
    // 0x168154: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x168154u;
    {
        const bool branch_taken_0x168154 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x168158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168154u;
        // 0x168158: 0x31af1000  andi        $t7, $t5, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)4096);
        ctx->in_delay_slot = false;
        if (branch_taken_0x168154) {
            ctx->pc = 0x168170u;
            goto label_168170;
        }
    }
    ctx->pc = 0x16815Cu;
    // 0x16815c: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x16815cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x168160: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x168160u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x168164: 0xae6f0000  sw          $t7, 0x0($s3)
    ctx->pc = 0x168164u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 15));
    // 0x168168: 0x8dcd00c8  lw          $t5, 0xC8($t6)
    ctx->pc = 0x168168u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 200)));
    // 0x16816c: 0x31af1000  andi        $t7, $t5, 0x1000
    ctx->pc = 0x16816cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)4096);
label_168170:
    // 0x168170: 0x51e00005  beql        $t7, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x168170u;
    {
        const bool branch_taken_0x168170 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x168170) {
            ctx->pc = 0x168174u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x168170u;
            // 0x168174: 0x8e4f0000  lw          $t7, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x168188u;
            goto label_168188;
        }
    }
    ctx->pc = 0x168178u;
    // 0x168178: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x168178u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x16817c: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x16817cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x168180: 0xae6f0000  sw          $t7, 0x0($s3)
    ctx->pc = 0x168180u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 15));
    // 0x168184: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x168184u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_168188:
    // 0x168188: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x168188u;
    {
        const bool branch_taken_0x168188 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16818Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168188u;
        // 0x16818c: 0x3c040038  lui         $a0, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168188) {
            ctx->pc = 0x1681C4u;
            goto label_1681c4;
        }
    }
    ctx->pc = 0x168190u;
    // 0x168190: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x168190u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x168194: 0x2484afa0  addiu       $a0, $a0, -0x5060
    ctx->pc = 0x168194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946720));
label_168198:
    // 0x168198: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x168198u;
    SET_GPR_U32(ctx, 31, 0x1681A0u);
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x168198u, 0x1681A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1681A0u;
label_1681a0:
    // 0x1681a0: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x1681a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1681a4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1681a4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1681a8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1681a8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1681ac: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1681acu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1681b0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1681b0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1681b4: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1681b4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1681b8: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1681b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1681bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1681BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1681C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1681BCu;
        // 0x1681c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1681BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1681C4u;
label_1681c4:
    // 0x1681c4: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1681C4u;
    {
        const bool branch_taken_0x1681c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1681C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1681C4u;
        // 0x1681c8: 0x2484af98  addiu       $a0, $a0, -0x5068 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946712));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1681c4) {
            ctx->pc = 0x168198u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_168198;
        }
    }
    ctx->pc = 0x1681CCu;
    // 0x1681cc: 0x0  nop
    ctx->pc = 0x1681ccu;
    // NOP
    // 0x1681d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1681d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1681d4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1681d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1681d8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1681d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1681dc: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1681dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1681e0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1681e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1681e4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1681e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1681e8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1681e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1681ec: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1681ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1681f0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1681f0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1681f4: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x1681f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x1681f8: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x1681f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1681fc: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1681fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x168200: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x168200u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168204: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x168204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x168208: 0x313600ff  andi        $s6, $t1, 0xFF
    ctx->pc = 0x168208u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x16820c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x16820cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168210: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x168210u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168214: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x168214u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x168218: 0xc059508  jal         func_165420
    ctx->pc = 0x168218u;
    SET_GPR_U32(ctx, 31, 0x168220u);
    ctx->pc = 0x16821Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168218u;
    // 0x16821c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165420u, 0x168218u, 0x168220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168220u;
label_168220:
    // 0x168220: 0xc05950e  jal         func_165438
    ctx->pc = 0x168220u;
    SET_GPR_U32(ctx, 31, 0x168228u);
    ctx->pc = 0x168224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168220u;
    // 0x168224: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165438u, 0x168220u, 0x168228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168228u;
label_168228:
    // 0x168228: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x168228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16822c: 0xc05951e  jal         func_165478
    ctx->pc = 0x16822Cu;
    SET_GPR_U32(ctx, 31, 0x168234u);
    ctx->pc = 0x168230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16822Cu;
    // 0x168230: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165478u, 0x16822Cu, 0x168234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168234u;
label_168234:
    // 0x168234: 0x92650000  lbu         $a1, 0x0($s3)
    ctx->pc = 0x168234u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x168238: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x168238u;
    SET_GPR_U32(ctx, 31, 0x168240u);
    ctx->pc = 0x16823Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168238u;
    // 0x16823c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x168238u, 0x168240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168240u;
label_168240:
    // 0x168240: 0x3c0e0028  lui         $t6, 0x28
    ctx->pc = 0x168240u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)40 << 16));
    // 0x168244: 0x25ce7988  addiu       $t6, $t6, 0x7988
    ctx->pc = 0x168244u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 31112));
    // 0x168248: 0x8dcf00c0  lw          $t7, 0xC0($t6)
    ctx->pc = 0x168248u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x287A48u));
    // 0x16824c: 0x31ef0010  andi        $t7, $t7, 0x10
    ctx->pc = 0x16824cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16);
    // 0x168250: 0x11e0001f  beqz        $t7, . + 4 + (0x1F << 2)
    ctx->pc = 0x168250u;
    {
        const bool branch_taken_0x168250 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x168254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168250u;
        // 0x168254: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168250) {
            ctx->pc = 0x1682D0u;
            goto label_1682d0;
        }
    }
    ctx->pc = 0x168258u;
    // 0x168258: 0x8dcd00c8  lw          $t5, 0xC8($t6)
    ctx->pc = 0x168258u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 200)));
    // 0x16825c: 0x31af2000  andi        $t7, $t5, 0x2000
    ctx->pc = 0x16825cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)8192);
    // 0x168260: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x168260u;
    {
        const bool branch_taken_0x168260 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x168264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168260u;
        // 0x168264: 0x31af8000  andi        $t7, $t5, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x168260) {
            ctx->pc = 0x168280u;
            goto label_168280;
        }
    }
    ctx->pc = 0x168268u;
    // 0x168268: 0x926f0000  lbu         $t7, 0x0($s3)
    ctx->pc = 0x168268u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x16826c: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x16826cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x168270: 0x2cf7821  addu        $t7, $s6, $t7
    ctx->pc = 0x168270u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 15)));
    // 0x168274: 0xa26f0000  sb          $t7, 0x0($s3)
    ctx->pc = 0x168274u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x168278: 0x8dcd00c8  lw          $t5, 0xC8($t6)
    ctx->pc = 0x168278u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 200)));
    // 0x16827c: 0x31af8000  andi        $t7, $t5, 0x8000
    ctx->pc = 0x16827cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
label_168280:
    // 0x168280: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x168280u;
    {
        const bool branch_taken_0x168280 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x168284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168280u;
        // 0x168284: 0x31af4000  andi        $t7, $t5, 0x4000 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
        ctx->in_delay_slot = false;
        if (branch_taken_0x168280) {
            ctx->pc = 0x1682A0u;
            goto label_1682a0;
        }
    }
    ctx->pc = 0x168288u;
    // 0x168288: 0x926f0000  lbu         $t7, 0x0($s3)
    ctx->pc = 0x168288u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x16828c: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x16828cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x168290: 0x1f67823  subu        $t7, $t7, $s6
    ctx->pc = 0x168290u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 22)));
    // 0x168294: 0xa26f0000  sb          $t7, 0x0($s3)
    ctx->pc = 0x168294u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x168298: 0x8dcd00c8  lw          $t5, 0xC8($t6)
    ctx->pc = 0x168298u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 200)));
    // 0x16829c: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x16829cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
label_1682a0:
    // 0x1682a0: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1682A0u;
    {
        const bool branch_taken_0x1682a0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1682A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1682A0u;
        // 0x1682a4: 0x31af1000  andi        $t7, $t5, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)4096);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1682a0) {
            ctx->pc = 0x1682BCu;
            goto label_1682bc;
        }
    }
    ctx->pc = 0x1682A8u;
    // 0x1682a8: 0x8e8f0000  lw          $t7, 0x0($s4)
    ctx->pc = 0x1682a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1682ac: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1682acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1682b0: 0xae8f0000  sw          $t7, 0x0($s4)
    ctx->pc = 0x1682b0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
    // 0x1682b4: 0x8dcd00c8  lw          $t5, 0xC8($t6)
    ctx->pc = 0x1682b4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 200)));
    // 0x1682b8: 0x31af1000  andi        $t7, $t5, 0x1000
    ctx->pc = 0x1682b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)4096);
label_1682bc:
    // 0x1682bc: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1682BCu;
    {
        const bool branch_taken_0x1682bc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1682C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1682BCu;
        // 0x1682c0: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1682bc) {
            ctx->pc = 0x1682D0u;
            goto label_1682d0;
        }
    }
    ctx->pc = 0x1682C4u;
    // 0x1682c4: 0x8e8f0000  lw          $t7, 0x0($s4)
    ctx->pc = 0x1682c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1682c8: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1682c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1682cc: 0xae8f0000  sw          $t7, 0x0($s4)
    ctx->pc = 0x1682ccu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
label_1682d0:
    // 0x1682d0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1682d0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1682d4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1682d4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1682d8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1682d8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1682dc: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1682dcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1682e0: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1682e0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1682e4: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1682e4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1682e8: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x1682e8u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1682ec: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1682ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1682f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1682F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1682F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1682F0u;
        // 0x1682f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1682F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1682F8u;
label_1682f8:
    // 0x1682f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1682f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1682fc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1682fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x168300: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x168300u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x168304: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x168304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x168308: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x168308u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16830c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16830cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x168310: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x168310u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168314: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x168314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x168318: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x168318u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16831c: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x16831cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x168320: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x168320u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168324: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x168324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x168328: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x168328u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16832c: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x16832cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x168330: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x168330u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168334: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x168334u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168338: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x168338u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16833c: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x16833cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x168340: 0xc059508  jal         func_165420
    ctx->pc = 0x168340u;
    SET_GPR_U32(ctx, 31, 0x168348u);
    ctx->pc = 0x168344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168340u;
    // 0x168344: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165420u, 0x168340u, 0x168348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168348u;
label_168348:
    // 0x168348: 0xc05950e  jal         func_165438
    ctx->pc = 0x168348u;
    SET_GPR_U32(ctx, 31, 0x168350u);
    ctx->pc = 0x16834Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168348u;
    // 0x16834c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165438u, 0x168348u, 0x168350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168350u;
label_168350:
    // 0x168350: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x168350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168354: 0xc05951e  jal         func_165478
    ctx->pc = 0x168354u;
    SET_GPR_U32(ctx, 31, 0x16835Cu);
    ctx->pc = 0x168358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168354u;
    // 0x168358: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165478u, 0x168354u, 0x16835Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16835Cu;
label_16835c:
    // 0x16835c: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x16835cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x168360: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x168360u;
    SET_GPR_U32(ctx, 31, 0x168368u);
    ctx->pc = 0x168364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168360u;
    // 0x168364: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x168360u, 0x168368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168368u;
label_168368:
    // 0x168368: 0x3c0e0028  lui         $t6, 0x28
    ctx->pc = 0x168368u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)40 << 16));
    // 0x16836c: 0x25ce7988  addiu       $t6, $t6, 0x7988
    ctx->pc = 0x16836cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 31112));
    // 0x168370: 0x8dcf00c0  lw          $t7, 0xC0($t6)
    ctx->pc = 0x168370u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x287A48u));
    // 0x168374: 0x31ef0010  andi        $t7, $t7, 0x10
    ctx->pc = 0x168374u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16);
    // 0x168378: 0x11e0001f  beqz        $t7, . + 4 + (0x1F << 2)
    ctx->pc = 0x168378u;
    {
        const bool branch_taken_0x168378 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16837Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168378u;
        // 0x16837c: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168378) {
            ctx->pc = 0x1683F8u;
            goto label_1683f8;
        }
    }
    ctx->pc = 0x168380u;
    // 0x168380: 0x8dcd00c8  lw          $t5, 0xC8($t6)
    ctx->pc = 0x168380u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 200)));
    // 0x168384: 0x31af2000  andi        $t7, $t5, 0x2000
    ctx->pc = 0x168384u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)8192);
    // 0x168388: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x168388u;
    {
        const bool branch_taken_0x168388 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16838Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168388u;
        // 0x16838c: 0x31af8000  andi        $t7, $t5, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x168388) {
            ctx->pc = 0x1683A8u;
            goto label_1683a8;
        }
    }
    ctx->pc = 0x168390u;
    // 0x168390: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x168390u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x168394: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x168394u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x168398: 0x1f67821  addu        $t7, $t7, $s6
    ctx->pc = 0x168398u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 22)));
    // 0x16839c: 0xae6f0000  sw          $t7, 0x0($s3)
    ctx->pc = 0x16839cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 15));
    // 0x1683a0: 0x8dcd00c8  lw          $t5, 0xC8($t6)
    ctx->pc = 0x1683a0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 200)));
    // 0x1683a4: 0x31af8000  andi        $t7, $t5, 0x8000
    ctx->pc = 0x1683a4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
label_1683a8:
    // 0x1683a8: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1683A8u;
    {
        const bool branch_taken_0x1683a8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1683ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1683A8u;
        // 0x1683ac: 0x31af4000  andi        $t7, $t5, 0x4000 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1683a8) {
            ctx->pc = 0x1683C8u;
            goto label_1683c8;
        }
    }
    ctx->pc = 0x1683B0u;
    // 0x1683b0: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x1683b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1683b4: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1683b4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1683b8: 0x1f67823  subu        $t7, $t7, $s6
    ctx->pc = 0x1683b8u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 22)));
    // 0x1683bc: 0xae6f0000  sw          $t7, 0x0($s3)
    ctx->pc = 0x1683bcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 15));
    // 0x1683c0: 0x8dcd00c8  lw          $t5, 0xC8($t6)
    ctx->pc = 0x1683c0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 200)));
    // 0x1683c4: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x1683c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
label_1683c8:
    // 0x1683c8: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1683C8u;
    {
        const bool branch_taken_0x1683c8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1683CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1683C8u;
        // 0x1683cc: 0x31af1000  andi        $t7, $t5, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)4096);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1683c8) {
            ctx->pc = 0x1683E4u;
            goto label_1683e4;
        }
    }
    ctx->pc = 0x1683D0u;
    // 0x1683d0: 0x8e8f0000  lw          $t7, 0x0($s4)
    ctx->pc = 0x1683d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1683d4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1683d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1683d8: 0xae8f0000  sw          $t7, 0x0($s4)
    ctx->pc = 0x1683d8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
    // 0x1683dc: 0x8dcd00c8  lw          $t5, 0xC8($t6)
    ctx->pc = 0x1683dcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 200)));
    // 0x1683e0: 0x31af1000  andi        $t7, $t5, 0x1000
    ctx->pc = 0x1683e0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)4096);
label_1683e4:
    // 0x1683e4: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1683E4u;
    {
        const bool branch_taken_0x1683e4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1683E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1683E4u;
        // 0x1683e8: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1683e4) {
            ctx->pc = 0x1683F8u;
            goto label_1683f8;
        }
    }
    ctx->pc = 0x1683ECu;
    // 0x1683ec: 0x8e8f0000  lw          $t7, 0x0($s4)
    ctx->pc = 0x1683ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1683f0: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1683f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1683f4: 0xae8f0000  sw          $t7, 0x0($s4)
    ctx->pc = 0x1683f4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
label_1683f8:
    // 0x1683f8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1683f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1683fc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1683fcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x168400: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x168400u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x168404: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x168404u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x168408: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x168408u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16840c: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x16840cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x168410: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x168410u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x168414: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x168414u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x168418: 0x3e00008  jr          $ra
    ctx->pc = 0x168418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16841Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168418u;
        // 0x16841c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x168418u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x168420u;
}
