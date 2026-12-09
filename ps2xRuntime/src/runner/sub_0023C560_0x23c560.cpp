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

// Function: sub_0023C560
// Address: 0x23c560 - 0x23c5e8
void sub_0023C560_0x23c560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023C560_0x23c560");
#endif

    switch (ctx->pc) {
        case 0x23c58cu: goto label_23c58c;
        case 0x23c594u: goto label_23c594;
        case 0x23c5bcu: goto label_23c5bc;
        case 0x23c5c4u: goto label_23c5c4;
        default: break;
    }

    ctx->pc = 0x23c560u;

    // 0x23c560: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x23c560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x23c564: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x23c564u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x23c568: 0x25ef7cb8  addiu       $t7, $t7, 0x7CB8
    ctx->pc = 0x23c568u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31928));
    // 0x23c56c: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x23c56cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x23c570: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x23c570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x23c574: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x23c574u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x23c578: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23c578u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c57c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x23c57cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x23c580: 0x24910024  addiu       $s1, $a0, 0x24
    ctx->pc = 0x23c580u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x23c584: 0xc08f144  jal         func_23C510
    ctx->pc = 0x23C584u;
    SET_GPR_U32(ctx, 31, 0x23C58Cu);
    ctx->pc = 0x23C588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C584u;
    // 0x23c588: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C510u, 0x23C584u, 0x23C58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C58Cu;
label_23c58c:
    // 0x23c58c: 0xc089c6e  jal         func_2271B8
    ctx->pc = 0x23C58Cu;
    SET_GPR_U32(ctx, 31, 0x23C594u);
    ctx->pc = 0x23C590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C58Cu;
    // 0x23c590: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x23C58Cu, 0x23C594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C594u;
label_23c594:
    // 0x23c594: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x23c594u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x23c598: 0x8e0e0010  lw          $t6, 0x10($s0)
    ctx->pc = 0x23c598u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x23c59c: 0x25ef7d90  addiu       $t7, $t7, 0x7D90
    ctx->pc = 0x23c59cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32144));
    // 0x23c5a0: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x23c5a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x23c5a4: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x23c5a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x23c5a8: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x23c5a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x23c5ac: 0x24a5017c  addiu       $a1, $a1, 0x17C
    ctx->pc = 0x23c5acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 380));
    // 0x23c5b0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x23c5b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c5b4: 0xc09214e  jal         func_248538
    ctx->pc = 0x23C5B4u;
    SET_GPR_U32(ctx, 31, 0x23C5BCu);
    ctx->pc = 0x23C5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C5B4u;
    // 0x23c5b8: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248538u, 0x23C5B4u, 0x23C5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C5BCu;
label_23c5bc:
    // 0x23c5bc: 0xc092142  jal         func_248508
    ctx->pc = 0x23C5BCu;
    SET_GPR_U32(ctx, 31, 0x23C5C4u);
    ctx->pc = 0x23C5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C5BCu;
    // 0x23c5c0: 0x26040014  addiu       $a0, $s0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248508u, 0x23C5BCu, 0x23C5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C5C4u;
label_23c5c4:
    // 0x23c5c4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x23c5c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x23c5c8: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x23c5c8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x23c5cc: 0x25ef8600  addiu       $t7, $t7, -0x7A00
    ctx->pc = 0x23c5ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936064));
    // 0x23c5d0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x23c5d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23c5d4: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x23c5d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x23c5d8: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x23c5d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23c5dc: 0x3e00008  jr          $ra
    ctx->pc = 0x23C5DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C5DCu;
        // 0x23c5e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C5DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C5E4u;
    // 0x23c5e4: 0x0  nop
    ctx->pc = 0x23c5e4u;
    // NOP
    ctx->pc = 0x23c5e8u;
}
