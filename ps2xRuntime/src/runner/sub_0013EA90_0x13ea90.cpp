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

// Function: sub_0013EA90
// Address: 0x13ea90 - 0x13ebc0
void sub_0013EA90_0x13ea90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013EA90_0x13ea90");
#endif

    switch (ctx->pc) {
        case 0x13eac8u: goto label_13eac8;
        case 0x13ead0u: goto label_13ead0;
        case 0x13eadcu: goto label_13eadc;
        case 0x13eaf0u: goto label_13eaf0;
        case 0x13eafcu: goto label_13eafc;
        case 0x13eb18u: goto label_13eb18;
        case 0x13eb34u: goto label_13eb34;
        case 0x13eb4cu: goto label_13eb4c;
        case 0x13eb78u: goto label_13eb78;
        case 0x13eb8cu: goto label_13eb8c;
        default: break;
    }

    ctx->pc = 0x13ea90u;

    // 0x13ea90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x13ea90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x13ea94: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x13ea94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x13ea98: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13ea98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13ea9c: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x13ea9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x13eaa0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x13eaa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x13eaa4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x13eaa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13eaa8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x13eaa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x13eaac: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x13eaacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x13eab0: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x13eab0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x13eab4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x13eab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x13eab8: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x13eab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x13eabc: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x13eabcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x13eac0: 0xc059508  jal         func_165420
    ctx->pc = 0x13EAC0u;
    SET_GPR_U32(ctx, 31, 0x13EAC8u);
    ctx->pc = 0x13EAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EAC0u;
    // 0x13eac4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165420u, 0x13EAC0u, 0x13EAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EAC8u;
label_13eac8:
    // 0x13eac8: 0xc05950e  jal         func_165438
    ctx->pc = 0x13EAC8u;
    SET_GPR_U32(ctx, 31, 0x13EAD0u);
    ctx->pc = 0x13EACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EAC8u;
    // 0x13eacc: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165438u, 0x13EAC8u, 0x13EAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EAD0u;
label_13ead0:
    // 0x13ead0: 0x2404002c  addiu       $a0, $zero, 0x2C
    ctx->pc = 0x13ead0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x13ead4: 0xc05951e  jal         func_165478
    ctx->pc = 0x13EAD4u;
    SET_GPR_U32(ctx, 31, 0x13EADCu);
    ctx->pc = 0x13EAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EAD4u;
    // 0x13ead8: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165478u, 0x13EAD4u, 0x13EADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EADCu;
label_13eadc:
    // 0x13eadc: 0x8e050194  lw          $a1, 0x194($s0)
    ctx->pc = 0x13eadcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 404)));
    // 0x13eae0: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13eae0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13eae4: 0x8e060198  lw          $a2, 0x198($s0)
    ctx->pc = 0x13eae4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 408)));
    // 0x13eae8: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x13EAE8u;
    SET_GPR_U32(ctx, 31, 0x13EAF0u);
    ctx->pc = 0x13EAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EAE8u;
    // 0x13eaec: 0x2484f588  addiu       $a0, $a0, -0xA78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x13EAE8u, 0x13EAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EAF0u;
label_13eaf0:
    // 0x13eaf0: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13eaf0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13eaf4: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x13EAF4u;
    SET_GPR_U32(ctx, 31, 0x13EAFCu);
    ctx->pc = 0x13EAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EAF4u;
    // 0x13eaf8: 0x2484f5a0  addiu       $a0, $a0, -0xA60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x13EAF4u, 0x13EAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EAFCu;
label_13eafc:
    // 0x13eafc: 0x8e0f0054  lw          $t7, 0x54($s0)
    ctx->pc = 0x13eafcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x13eb00: 0x19e00017  blez        $t7, . + 4 + (0x17 << 2)
    ctx->pc = 0x13EB00u;
    {
        const bool branch_taken_0x13eb00 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x13EB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EB00u;
        // 0x13eb04: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13eb00) {
            ctx->pc = 0x13EB60u;
            goto label_13eb60;
        }
    }
    ctx->pc = 0x13EB08u;
    // 0x13eb08: 0x3c150036  lui         $s5, 0x36
    ctx->pc = 0x13eb08u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)54 << 16));
    // 0x13eb0c: 0x3c140036  lui         $s4, 0x36
    ctx->pc = 0x13eb0cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)54 << 16));
    // 0x13eb10: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x13eb10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13eb14: 0x8e7000a8  lw          $s0, 0xA8($s3)
    ctx->pc = 0x13eb14u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 168)));
label_13eb18:
    // 0x13eb18: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x13eb18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13eb1c: 0x26a4f5b0  addiu       $a0, $s5, -0xA50
    ctx->pc = 0x13eb1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294964656));
    // 0x13eb20: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x13eb20u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x13eb24: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x13eb24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x13eb28: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x13eb28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13eb2c: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x13EB2Cu;
    SET_GPR_U32(ctx, 31, 0x13EB34u);
    ctx->pc = 0x13EB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EB2Cu;
    // 0x13eb30: 0x26310060  addiu       $s1, $s1, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x13EB2Cu, 0x13EB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EB34u;
label_13eb34:
    // 0x13eb34: 0x9208005c  lbu         $t0, 0x5C($s0)
    ctx->pc = 0x13eb34u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x13eb38: 0x2684f5c0  addiu       $a0, $s4, -0xA40
    ctx->pc = 0x13eb38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294964672));
    // 0x13eb3c: 0x8e070058  lw          $a3, 0x58($s0)
    ctx->pc = 0x13eb3cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x13eb40: 0x8e050040  lw          $a1, 0x40($s0)
    ctx->pc = 0x13eb40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x13eb44: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x13EB44u;
    SET_GPR_U32(ctx, 31, 0x13EB4Cu);
    ctx->pc = 0x13EB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EB44u;
    // 0x13eb48: 0x8e060050  lw          $a2, 0x50($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x13EB44u, 0x13EB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EB4Cu;
label_13eb4c:
    // 0x13eb4c: 0x8e6f0054  lw          $t7, 0x54($s3)
    ctx->pc = 0x13eb4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 84)));
    // 0x13eb50: 0x24f782a  slt         $t7, $s2, $t7
    ctx->pc = 0x13eb50u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x13eb54: 0x55e0fff0  bnel        $t7, $zero, . + 4 + (-0x10 << 2)
    ctx->pc = 0x13EB54u;
    {
        const bool branch_taken_0x13eb54 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x13eb54) {
            ctx->pc = 0x13EB58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13EB54u;
            // 0x13eb58: 0x8e7000a8  lw          $s0, 0xA8($s3) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 168)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13EB18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13eb18;
        }
    }
    ctx->pc = 0x13EB5Cu;
    // 0x13eb5c: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x13eb5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_13eb60:
    // 0x13eb60: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13eb60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13eb64: 0x261000ac  addiu       $s0, $s0, 0xAC
    ctx->pc = 0x13eb64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 172));
    // 0x13eb68: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x13eb68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13eb6c: 0x2484f5e8  addiu       $a0, $a0, -0xA18
    ctx->pc = 0x13eb6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964712));
    // 0x13eb70: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x13EB70u;
    SET_GPR_U32(ctx, 31, 0x13EB78u);
    ctx->pc = 0x13EB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EB70u;
    // 0x13eb74: 0x3c120036  lui         $s2, 0x36 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)54 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x13EB70u, 0x13EB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EB78u;
label_13eb78:
    // 0x13eb78: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x13eb78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x13eb7c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x13eb7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13eb80: 0x2644f5f8  addiu       $a0, $s2, -0xA08
    ctx->pc = 0x13eb80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294964728));
    // 0x13eb84: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x13EB84u;
    SET_GPR_U32(ctx, 31, 0x13EB8Cu);
    ctx->pc = 0x13EB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EB84u;
    // 0x13eb88: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x13EB84u, 0x13EB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EB8Cu;
label_13eb8c:
    // 0x13eb8c: 0x2a2f0008  slti        $t7, $s1, 0x8
    ctx->pc = 0x13eb8cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x13eb90: 0x15e0fff9  bnez        $t7, . + 4 + (-0x7 << 2)
    ctx->pc = 0x13EB90u;
    {
        const bool branch_taken_0x13eb90 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x13EB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EB90u;
        // 0x13eb94: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13eb90) {
            ctx->pc = 0x13EB78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13eb78;
        }
    }
    ctx->pc = 0x13EB98u;
    // 0x13eb98: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13eb98u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13eb9c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13eb9cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13eba0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x13eba0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13eba4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x13eba4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13eba8: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x13eba8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13ebac: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x13ebacu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13ebb0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x13ebb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13ebb4: 0x3e00008  jr          $ra
    ctx->pc = 0x13EBB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13EBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EBB4u;
        // 0x13ebb8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13EBB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13EBBCu;
    // 0x13ebbc: 0x0  nop
    ctx->pc = 0x13ebbcu;
    // NOP
    ctx->pc = 0x13ebc0u;
}
