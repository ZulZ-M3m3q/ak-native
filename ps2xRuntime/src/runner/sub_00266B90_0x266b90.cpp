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

// Function: sub_00266B90
// Address: 0x266b90 - 0x266c30
void sub_00266B90_0x266b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00266B90_0x266b90");
#endif

    switch (ctx->pc) {
        case 0x266bb0u: goto label_266bb0;
        case 0x266becu: goto label_266bec;
        case 0x266c00u: goto label_266c00;
        case 0x266c24u: goto label_266c24;
        case 0x266c2cu: goto label_266c2c;
        default: break;
    }

    ctx->pc = 0x266b90u;

    // 0x266b90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x266b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x266b94: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x266b94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x266b98: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x266b98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x266b9c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x266b9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266ba0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x266ba0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x266ba4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x266ba4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266ba8: 0xc07b536  jal         func_1ED4D8
    ctx->pc = 0x266BA8u;
    SET_GPR_U32(ctx, 31, 0x266BB0u);
    ctx->pc = 0x266BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266BA8u;
    // 0x266bac: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED4D8u, 0x266BA8u, 0x266BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266BB0u;
label_266bb0:
    // 0x266bb0: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x266bb0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x266bb4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x266bb4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x266bb8: 0x25cea7f4  addiu       $t6, $t6, -0x580C
    ctx->pc = 0x266bb8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294944756));
    // 0x266bbc: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x266bbcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x266bc0: 0xae2e0000  sw          $t6, 0x0($s1)
    ctx->pc = 0x266bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 14));
    // 0x266bc4: 0x25cd0014  addiu       $t5, $t6, 0x14
    ctx->pc = 0x266bc4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 20));
    // 0x266bc8: 0xae2f0008  sw          $t7, 0x8($s1)
    ctx->pc = 0x266bc8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 15));
    // 0x266bcc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x266bccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266bd0: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x266bd0u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x34A7E8u));
    // 0x266bd4: 0x22f7821  addu        $t7, $s1, $t7
    ctx->pc = 0x266bd4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
    // 0x266bd8: 0xaded0000  sw          $t5, 0x0($t7)
    ctx->pc = 0x266bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 13));
    // 0x266bdc: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x266bdcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x266be0: 0x8dc4fff4  lw          $a0, -0xC($t6)
    ctx->pc = 0x266be0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x266be4: 0xc098d50  jal         func_263540
    ctx->pc = 0x266BE4u;
    SET_GPR_U32(ctx, 31, 0x266BECu);
    ctx->pc = 0x266BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266BE4u;
    // 0x266be8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263540u, 0x266BE4u, 0x266BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266BECu;
label_266bec:
    // 0x266bec: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x266becu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x266bf0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x266bf0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x266bf4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x266bf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x266bf8: 0x3e00008  jr          $ra
    ctx->pc = 0x266BF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266BF8u;
        // 0x266bfc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266BF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x266C00u;
label_266c00:
    // 0x266c00: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x266c00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x266c04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x266c04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266c08: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x266c08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x266c0c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x266c0cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x266c10: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x266c10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x266c14: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x266c14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x266c18: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x266c18u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x266c1c: 0xc07b54e  jal         func_1ED538
    ctx->pc = 0x266C1Cu;
    SET_GPR_U32(ctx, 31, 0x266C24u);
    ctx->pc = 0x266C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266C1Cu;
    // 0x266c20: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED538u, 0x266C1Cu, 0x266C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266C24u;
label_266c24:
    // 0x266c24: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x266C24u;
    SET_GPR_U32(ctx, 31, 0x266C2Cu);
    ctx->pc = 0x266C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266C24u;
    // 0x266c28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x266C24u, 0x266C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266C2Cu;
label_266c2c:
    // 0x266c2c: 0x0  nop
    ctx->pc = 0x266c2cu;
    // NOP
    ctx->pc = 0x266c30u;
}
