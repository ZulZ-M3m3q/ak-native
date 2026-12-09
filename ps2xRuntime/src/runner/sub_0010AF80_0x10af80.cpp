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

// Function: sub_0010AF80
// Address: 0x10af80 - 0x10b068
void sub_0010AF80_0x10af80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010AF80_0x10af80");
#endif

    switch (ctx->pc) {
        case 0x10afa0u: goto label_10afa0;
        case 0x10afa8u: goto label_10afa8;
        case 0x10afb4u: goto label_10afb4;
        case 0x10afc0u: goto label_10afc0;
        case 0x10afc8u: goto label_10afc8;
        case 0x10afd8u: goto label_10afd8;
        case 0x10afe8u: goto label_10afe8;
        case 0x10aff8u: goto label_10aff8;
        case 0x10b008u: goto label_10b008;
        case 0x10b018u: goto label_10b018;
        case 0x10b028u: goto label_10b028;
        case 0x10b038u: goto label_10b038;
        case 0x10b048u: goto label_10b048;
        default: break;
    }

    ctx->pc = 0x10af80u;

    // 0x10af80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10af80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10af84: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x10af84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x10af88: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10af88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10af8c: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x10af8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x10af90: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x10af90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x10af94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x10af94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10af98: 0xc059508  jal         func_165420
    ctx->pc = 0x10AF98u;
    SET_GPR_U32(ctx, 31, 0x10AFA0u);
    ctx->pc = 0x10AF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AF98u;
    // 0x10af9c: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165420u, 0x10AF98u, 0x10AFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AFA0u;
label_10afa0:
    // 0x10afa0: 0xc05950e  jal         func_165438
    ctx->pc = 0x10AFA0u;
    SET_GPR_U32(ctx, 31, 0x10AFA8u);
    ctx->pc = 0x10AFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AFA0u;
    // 0x10afa4: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165438u, 0x10AFA0u, 0x10AFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AFA8u;
label_10afa8:
    // 0x10afa8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x10afa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10afac: 0xc05951e  jal         func_165478
    ctx->pc = 0x10AFACu;
    SET_GPR_U32(ctx, 31, 0x10AFB4u);
    ctx->pc = 0x10AFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AFACu;
    // 0x10afb0: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165478u, 0x10AFACu, 0x10AFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AFB4u;
label_10afb4:
    // 0x10afb4: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x10afb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x10afb8: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x10AFB8u;
    SET_GPR_U32(ctx, 31, 0x10AFC0u);
    ctx->pc = 0x10AFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AFB8u;
    // 0x10afbc: 0x248443c8  addiu       $a0, $a0, 0x43C8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x10AFB8u, 0x10AFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AFC0u;
label_10afc0:
    // 0x10afc0: 0xc059524  jal         func_165490
    ctx->pc = 0x10AFC0u;
    SET_GPR_U32(ctx, 31, 0x10AFC8u);
    ctx->pc = 0x10AFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AFC0u;
    // 0x10afc4: 0x2404002c  addiu       $a0, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165490u, 0x10AFC0u, 0x10AFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AFC8u;
label_10afc8:
    // 0x10afc8: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x10afc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x10afcc: 0x2605003c  addiu       $a1, $s0, 0x3C
    ctx->pc = 0x10afccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x10afd0: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x10AFD0u;
    SET_GPR_U32(ctx, 31, 0x10AFD8u);
    ctx->pc = 0x10AFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AFD0u;
    // 0x10afd4: 0x248443e0  addiu       $a0, $a0, 0x43E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x10AFD0u, 0x10AFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AFD8u;
label_10afd8:
    // 0x10afd8: 0x8e050144  lw          $a1, 0x144($s0)
    ctx->pc = 0x10afd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 324)));
    // 0x10afdc: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x10afdcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x10afe0: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x10AFE0u;
    SET_GPR_U32(ctx, 31, 0x10AFE8u);
    ctx->pc = 0x10AFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AFE0u;
    // 0x10afe4: 0x248443f0  addiu       $a0, $a0, 0x43F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x10AFE0u, 0x10AFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AFE8u;
label_10afe8:
    // 0x10afe8: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x10afe8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x10afec: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x10afecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x10aff0: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x10AFF0u;
    SET_GPR_U32(ctx, 31, 0x10AFF8u);
    ctx->pc = 0x10AFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AFF0u;
    // 0x10aff4: 0x24844400  addiu       $a0, $a0, 0x4400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x10AFF0u, 0x10AFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AFF8u;
label_10aff8:
    // 0x10aff8: 0x8e050154  lw          $a1, 0x154($s0)
    ctx->pc = 0x10aff8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 340)));
    // 0x10affc: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x10affcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x10b000: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x10B000u;
    SET_GPR_U32(ctx, 31, 0x10B008u);
    ctx->pc = 0x10B004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B000u;
    // 0x10b004: 0x24844410  addiu       $a0, $a0, 0x4410 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x10B000u, 0x10B008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B008u;
label_10b008:
    // 0x10b008: 0x92050158  lbu         $a1, 0x158($s0)
    ctx->pc = 0x10b008u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 344)));
    // 0x10b00c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x10b00cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x10b010: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x10B010u;
    SET_GPR_U32(ctx, 31, 0x10B018u);
    ctx->pc = 0x10B014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B010u;
    // 0x10b014: 0x24844420  addiu       $a0, $a0, 0x4420 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x10B010u, 0x10B018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B018u;
label_10b018:
    // 0x10b018: 0x92050159  lbu         $a1, 0x159($s0)
    ctx->pc = 0x10b018u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 345)));
    // 0x10b01c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x10b01cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x10b020: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x10B020u;
    SET_GPR_U32(ctx, 31, 0x10B028u);
    ctx->pc = 0x10B024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B020u;
    // 0x10b024: 0x24844430  addiu       $a0, $a0, 0x4430 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x10B020u, 0x10B028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B028u;
label_10b028:
    // 0x10b028: 0x9205015a  lbu         $a1, 0x15A($s0)
    ctx->pc = 0x10b028u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 346)));
    // 0x10b02c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x10b02cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x10b030: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x10B030u;
    SET_GPR_U32(ctx, 31, 0x10B038u);
    ctx->pc = 0x10B034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B030u;
    // 0x10b034: 0x24844440  addiu       $a0, $a0, 0x4440 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x10B030u, 0x10B038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B038u;
label_10b038:
    // 0x10b038: 0x9205015b  lbu         $a1, 0x15B($s0)
    ctx->pc = 0x10b038u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 347)));
    // 0x10b03c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x10b03cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x10b040: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x10B040u;
    SET_GPR_U32(ctx, 31, 0x10B048u);
    ctx->pc = 0x10B044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B040u;
    // 0x10b044: 0x24844450  addiu       $a0, $a0, 0x4450 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x10B040u, 0x10B048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B048u;
label_10b048:
    // 0x10b048: 0x9205015c  lbu         $a1, 0x15C($s0)
    ctx->pc = 0x10b048u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 348)));
    // 0x10b04c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x10b04cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x10b050: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x10b050u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10b054: 0x24844460  addiu       $a0, $a0, 0x4460
    ctx->pc = 0x10b054u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17504));
    // 0x10b058: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10b058u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10b05c: 0x80594e8  j           func_1653A0
    ctx->pc = 0x10B05Cu;
    ctx->pc = 0x10B060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B05Cu;
    // 0x10b060: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    sub_001653A0_0x1653a0(rdram, ctx, runtime); return;
    ctx->pc = 0x10B064u;
    // 0x10b064: 0x0  nop
    ctx->pc = 0x10b064u;
    // NOP
    ctx->pc = 0x10b068u;
}
