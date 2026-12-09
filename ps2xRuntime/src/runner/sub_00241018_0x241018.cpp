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

// Function: sub_00241018
// Address: 0x241018 - 0x2410c0
void sub_00241018_0x241018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00241018_0x241018");
#endif

    switch (ctx->pc) {
        case 0x241044u: goto label_241044;
        case 0x24104cu: goto label_24104c;
        case 0x24106cu: goto label_24106c;
        case 0x241094u: goto label_241094;
        case 0x24109cu: goto label_24109c;
        default: break;
    }

    ctx->pc = 0x241018u;

    // 0x241018: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x241018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x24101c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x24101cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x241020: 0x25ef7520  addiu       $t7, $t7, 0x7520
    ctx->pc = 0x241020u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 29984));
    // 0x241024: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x241024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x241028: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x241028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x24102c: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x24102cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x241030: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x241030u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241034: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x241034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x241038: 0x24910040  addiu       $s1, $a0, 0x40
    ctx->pc = 0x241038u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x24103c: 0xc089ee2  jal         func_227B88
    ctx->pc = 0x24103Cu;
    SET_GPR_U32(ctx, 31, 0x241044u);
    ctx->pc = 0x241040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24103Cu;
    // 0x241040: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227B88u, 0x24103Cu, 0x241044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241044u;
label_241044:
    // 0x241044: 0xc089c6e  jal         func_2271B8
    ctx->pc = 0x241044u;
    SET_GPR_U32(ctx, 31, 0x24104Cu);
    ctx->pc = 0x241048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241044u;
    // 0x241048: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x241044u, 0x24104Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24104Cu;
label_24104c:
    // 0x24104c: 0x260f0028  addiu       $t7, $s0, 0x28
    ctx->pc = 0x24104cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x241050: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x241050u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x241054: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x241054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241058: 0x8de6000c  lw          $a2, 0xC($t7)
    ctx->pc = 0x241058u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x24105c: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x24105cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241060: 0xce3023  subu        $a2, $a2, $t6
    ctx->pc = 0x241060u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 14)));
    // 0x241064: 0xc08f3d8  jal         func_23CF60
    ctx->pc = 0x241064u;
    SET_GPR_U32(ctx, 31, 0x24106Cu);
    ctx->pc = 0x241068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241064u;
    // 0x241068: 0x63083  sra         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CF60u, 0x241064u, 0x24106Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24106Cu;
label_24106c:
    // 0x24106c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x24106cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x241070: 0x8e0e0010  lw          $t6, 0x10($s0)
    ctx->pc = 0x241070u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x241074: 0x25ef7d90  addiu       $t7, $t7, 0x7D90
    ctx->pc = 0x241074u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32144));
    // 0x241078: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x241078u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24107c: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x24107cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x241080: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x241080u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x241084: 0x24a5017c  addiu       $a1, $a1, 0x17C
    ctx->pc = 0x241084u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 380));
    // 0x241088: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x241088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24108c: 0xc09214e  jal         func_248538
    ctx->pc = 0x24108Cu;
    SET_GPR_U32(ctx, 31, 0x241094u);
    ctx->pc = 0x241090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24108Cu;
    // 0x241090: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248538u, 0x24108Cu, 0x241094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241094u;
label_241094:
    // 0x241094: 0xc092142  jal         func_248508
    ctx->pc = 0x241094u;
    SET_GPR_U32(ctx, 31, 0x24109Cu);
    ctx->pc = 0x241098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241094u;
    // 0x241098: 0x26040014  addiu       $a0, $s0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248508u, 0x241094u, 0x24109Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24109Cu;
label_24109c:
    // 0x24109c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24109cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x2410a0: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x2410a0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2410a4: 0x25ef8600  addiu       $t7, $t7, -0x7A00
    ctx->pc = 0x2410a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936064));
    // 0x2410a8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2410a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2410ac: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x2410acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x2410b0: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x2410b0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2410b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2410B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2410B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2410B4u;
        // 0x2410b8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2410B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2410BCu;
    // 0x2410bc: 0x0  nop
    ctx->pc = 0x2410bcu;
    // NOP
    ctx->pc = 0x2410c0u;
}
