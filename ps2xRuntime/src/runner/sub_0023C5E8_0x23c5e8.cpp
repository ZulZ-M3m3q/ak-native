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

// Function: sub_0023C5E8
// Address: 0x23c5e8 - 0x23c678
void sub_0023C5E8_0x23c5e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023C5E8_0x23c5e8");
#endif

    switch (ctx->pc) {
        case 0x23c614u: goto label_23c614;
        case 0x23c61cu: goto label_23c61c;
        case 0x23c644u: goto label_23c644;
        case 0x23c64cu: goto label_23c64c;
        case 0x23c660u: goto label_23c660;
        default: break;
    }

    ctx->pc = 0x23c5e8u;

    // 0x23c5e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x23c5e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x23c5ec: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x23c5ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x23c5f0: 0x25ef7cb8  addiu       $t7, $t7, 0x7CB8
    ctx->pc = 0x23c5f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31928));
    // 0x23c5f4: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x23c5f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x23c5f8: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x23c5f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x23c5fc: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x23c5fcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x23c600: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23c600u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c604: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x23c604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x23c608: 0x24910024  addiu       $s1, $a0, 0x24
    ctx->pc = 0x23c608u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x23c60c: 0xc08f144  jal         func_23C510
    ctx->pc = 0x23C60Cu;
    SET_GPR_U32(ctx, 31, 0x23C614u);
    ctx->pc = 0x23C610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C60Cu;
    // 0x23c610: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C510u, 0x23C60Cu, 0x23C614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C614u;
label_23c614:
    // 0x23c614: 0xc089c6e  jal         func_2271B8
    ctx->pc = 0x23C614u;
    SET_GPR_U32(ctx, 31, 0x23C61Cu);
    ctx->pc = 0x23C618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C614u;
    // 0x23c618: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x23C614u, 0x23C61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C61Cu;
label_23c61c:
    // 0x23c61c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x23c61cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x23c620: 0x8e0e0010  lw          $t6, 0x10($s0)
    ctx->pc = 0x23c620u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x23c624: 0x25ef7d90  addiu       $t7, $t7, 0x7D90
    ctx->pc = 0x23c624u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32144));
    // 0x23c628: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x23c628u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x23c62c: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x23c62cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x23c630: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x23c630u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x23c634: 0x24a5017c  addiu       $a1, $a1, 0x17C
    ctx->pc = 0x23c634u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 380));
    // 0x23c638: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x23c638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c63c: 0xc09214e  jal         func_248538
    ctx->pc = 0x23C63Cu;
    SET_GPR_U32(ctx, 31, 0x23C644u);
    ctx->pc = 0x23C640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C63Cu;
    // 0x23c640: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248538u, 0x23C63Cu, 0x23C644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C644u;
label_23c644:
    // 0x23c644: 0xc092142  jal         func_248508
    ctx->pc = 0x23C644u;
    SET_GPR_U32(ctx, 31, 0x23C64Cu);
    ctx->pc = 0x23C648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C644u;
    // 0x23c648: 0x26040014  addiu       $a0, $s0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248508u, 0x23C644u, 0x23C64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C64Cu;
label_23c64c:
    // 0x23c64c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x23c64cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x23c650: 0x2604fffc  addiu       $a0, $s0, -0x4
    ctx->pc = 0x23c650u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
    // 0x23c654: 0x25ef8600  addiu       $t7, $t7, -0x7A00
    ctx->pc = 0x23c654u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936064));
    // 0x23c658: 0xc089c6e  jal         func_2271B8
    ctx->pc = 0x23C658u;
    SET_GPR_U32(ctx, 31, 0x23C660u);
    ctx->pc = 0x23C65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C658u;
    // 0x23c65c: 0xae0f0000  sw          $t7, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x23C658u, 0x23C660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C660u;
label_23c660:
    // 0x23c660: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x23c660u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23c664: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x23c664u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x23c668: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x23c668u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23c66c: 0x3e00008  jr          $ra
    ctx->pc = 0x23C66Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C66Cu;
        // 0x23c670: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C66Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C674u;
    // 0x23c674: 0x0  nop
    ctx->pc = 0x23c674u;
    // NOP
    ctx->pc = 0x23c678u;
}
