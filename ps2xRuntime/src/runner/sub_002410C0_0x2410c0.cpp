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

// Function: sub_002410C0
// Address: 0x2410c0 - 0x241170
void sub_002410C0_0x2410c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002410C0_0x2410c0");
#endif

    switch (ctx->pc) {
        case 0x2410ecu: goto label_2410ec;
        case 0x2410f4u: goto label_2410f4;
        case 0x241114u: goto label_241114;
        case 0x24113cu: goto label_24113c;
        case 0x241144u: goto label_241144;
        case 0x241158u: goto label_241158;
        default: break;
    }

    ctx->pc = 0x2410c0u;

    // 0x2410c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2410c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2410c4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2410c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x2410c8: 0x25ef7520  addiu       $t7, $t7, 0x7520
    ctx->pc = 0x2410c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 29984));
    // 0x2410cc: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x2410ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x2410d0: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x2410d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x2410d4: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x2410d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x2410d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2410d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2410dc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2410dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2410e0: 0x24910040  addiu       $s1, $a0, 0x40
    ctx->pc = 0x2410e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x2410e4: 0xc089ee2  jal         func_227B88
    ctx->pc = 0x2410E4u;
    SET_GPR_U32(ctx, 31, 0x2410ECu);
    ctx->pc = 0x2410E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2410E4u;
    // 0x2410e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227B88u, 0x2410E4u, 0x2410ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2410ECu;
label_2410ec:
    // 0x2410ec: 0xc089c6e  jal         func_2271B8
    ctx->pc = 0x2410ECu;
    SET_GPR_U32(ctx, 31, 0x2410F4u);
    ctx->pc = 0x2410F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2410ECu;
    // 0x2410f0: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x2410ECu, 0x2410F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2410F4u;
label_2410f4:
    // 0x2410f4: 0x260f0028  addiu       $t7, $s0, 0x28
    ctx->pc = 0x2410f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2410f8: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x2410f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x2410fc: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x2410fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241100: 0x8de6000c  lw          $a2, 0xC($t7)
    ctx->pc = 0x241100u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x241104: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x241104u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241108: 0xce3023  subu        $a2, $a2, $t6
    ctx->pc = 0x241108u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 14)));
    // 0x24110c: 0xc08f3d8  jal         func_23CF60
    ctx->pc = 0x24110Cu;
    SET_GPR_U32(ctx, 31, 0x241114u);
    ctx->pc = 0x241110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24110Cu;
    // 0x241110: 0x63083  sra         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CF60u, 0x24110Cu, 0x241114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241114u;
label_241114:
    // 0x241114: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x241114u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x241118: 0x8e0e0010  lw          $t6, 0x10($s0)
    ctx->pc = 0x241118u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x24111c: 0x25ef7d90  addiu       $t7, $t7, 0x7D90
    ctx->pc = 0x24111cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32144));
    // 0x241120: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x241120u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x241124: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x241124u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x241128: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x241128u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x24112c: 0x24a5017c  addiu       $a1, $a1, 0x17C
    ctx->pc = 0x24112cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 380));
    // 0x241130: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x241130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241134: 0xc09214e  jal         func_248538
    ctx->pc = 0x241134u;
    SET_GPR_U32(ctx, 31, 0x24113Cu);
    ctx->pc = 0x241138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241134u;
    // 0x241138: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248538u, 0x241134u, 0x24113Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24113Cu;
label_24113c:
    // 0x24113c: 0xc092142  jal         func_248508
    ctx->pc = 0x24113Cu;
    SET_GPR_U32(ctx, 31, 0x241144u);
    ctx->pc = 0x241140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24113Cu;
    // 0x241140: 0x26040014  addiu       $a0, $s0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248508u, 0x24113Cu, 0x241144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241144u;
label_241144:
    // 0x241144: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x241144u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x241148: 0x2604fffc  addiu       $a0, $s0, -0x4
    ctx->pc = 0x241148u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
    // 0x24114c: 0x25ef8600  addiu       $t7, $t7, -0x7A00
    ctx->pc = 0x24114cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936064));
    // 0x241150: 0xc089c6e  jal         func_2271B8
    ctx->pc = 0x241150u;
    SET_GPR_U32(ctx, 31, 0x241158u);
    ctx->pc = 0x241154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241150u;
    // 0x241154: 0xae0f0000  sw          $t7, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x241150u, 0x241158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241158u;
label_241158:
    // 0x241158: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x241158u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24115c: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x24115cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x241160: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x241160u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x241164: 0x3e00008  jr          $ra
    ctx->pc = 0x241164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241164u;
        // 0x241168: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24116Cu;
    // 0x24116c: 0x0  nop
    ctx->pc = 0x24116cu;
    // NOP
    ctx->pc = 0x241170u;
}
