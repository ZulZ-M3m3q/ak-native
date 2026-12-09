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

// Function: sub_0023C008
// Address: 0x23c008 - 0x23c090
void sub_0023C008_0x23c008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023C008_0x23c008");
#endif

    switch (ctx->pc) {
        case 0x23c050u: goto label_23c050;
        case 0x23c05cu: goto label_23c05c;
        case 0x23c064u: goto label_23c064;
        case 0x23c078u: goto label_23c078;
        default: break;
    }

    ctx->pc = 0x23c008u;

    // 0x23c008: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x23c008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x23c00c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x23c00cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x23c010: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x23c010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x23c014: 0x25ef7d90  addiu       $t7, $t7, 0x7D90
    ctx->pc = 0x23c014u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32144));
    // 0x23c018: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x23c018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x23c01c: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x23c01cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x23c020: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x23c020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x23c024: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x23c024u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c028: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x23c028u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x23c02c: 0x24920014  addiu       $s2, $a0, 0x14
    ctx->pc = 0x23c02cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    // 0x23c030: 0x8c8e0010  lw          $t6, 0x10($a0)
    ctx->pc = 0x23c030u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x23c034: 0xafae0010  sw          $t6, 0x10($sp)
    ctx->pc = 0x23c034u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
    // 0x23c038: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x23c038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c03c: 0x8dd00000  lw          $s0, 0x0($t6)
    ctx->pc = 0x23c03cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x23c040: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23c040u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x23c044: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x23c044u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
    // 0x23c048: 0xc089c6e  jal         func_2271B8
    ctx->pc = 0x23C048u;
    SET_GPR_U32(ctx, 31, 0x23C050u);
    ctx->pc = 0x23C04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C048u;
    // 0x23c04c: 0xadf00000  sw          $s0, 0x0($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x23C048u, 0x23C050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C050u;
label_23c050:
    // 0x23c050: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x23c050u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x23c054: 0xc08f042  jal         func_23C108
    ctx->pc = 0x23C054u;
    SET_GPR_U32(ctx, 31, 0x23C05Cu);
    ctx->pc = 0x23C058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C054u;
    // 0x23c058: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C108u, 0x23C054u, 0x23C05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C05Cu;
label_23c05c:
    // 0x23c05c: 0xc089c6e  jal         func_2271B8
    ctx->pc = 0x23C05Cu;
    SET_GPR_U32(ctx, 31, 0x23C064u);
    ctx->pc = 0x23C060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C05Cu;
    // 0x23c060: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x23C05Cu, 0x23C064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C064u;
label_23c064:
    // 0x23c064: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x23c064u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x23c068: 0x2624fffc  addiu       $a0, $s1, -0x4
    ctx->pc = 0x23c068u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967292));
    // 0x23c06c: 0x25ef8600  addiu       $t7, $t7, -0x7A00
    ctx->pc = 0x23c06cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936064));
    // 0x23c070: 0xc089c6e  jal         func_2271B8
    ctx->pc = 0x23C070u;
    SET_GPR_U32(ctx, 31, 0x23C078u);
    ctx->pc = 0x23C074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C070u;
    // 0x23c074: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x23C070u, 0x23C078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C078u;
label_23c078:
    // 0x23c078: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x23c078u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23c07c: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x23c07cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x23c080: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x23c080u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23c084: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x23c084u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x23c088: 0x3e00008  jr          $ra
    ctx->pc = 0x23C088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C088u;
        // 0x23c08c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C090u;
}
