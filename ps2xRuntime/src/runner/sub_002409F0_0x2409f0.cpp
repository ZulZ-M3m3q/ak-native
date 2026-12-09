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

// Function: sub_002409F0
// Address: 0x2409f0 - 0x240a70
void sub_002409F0_0x2409f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002409F0_0x2409f0");
#endif

    switch (ctx->pc) {
        case 0x2409f0u: goto label_2409f0;
        case 0x2409f4u: goto label_2409f4;
        case 0x2409f8u: goto label_2409f8;
        case 0x2409fcu: goto label_2409fc;
        case 0x240a00u: goto label_240a00;
        case 0x240a04u: goto label_240a04;
        case 0x240a08u: goto label_240a08;
        case 0x240a0cu: goto label_240a0c;
        case 0x240a10u: goto label_240a10;
        case 0x240a14u: goto label_240a14;
        case 0x240a18u: goto label_240a18;
        case 0x240a1cu: goto label_240a1c;
        case 0x240a20u: goto label_240a20;
        case 0x240a24u: goto label_240a24;
        case 0x240a28u: goto label_240a28;
        case 0x240a2cu: goto label_240a2c;
        case 0x240a30u: goto label_240a30;
        case 0x240a34u: goto label_240a34;
        case 0x240a38u: goto label_240a38;
        case 0x240a3cu: goto label_240a3c;
        case 0x240a40u: goto label_240a40;
        case 0x240a44u: goto label_240a44;
        case 0x240a48u: goto label_240a48;
        case 0x240a4cu: goto label_240a4c;
        case 0x240a50u: goto label_240a50;
        case 0x240a54u: goto label_240a54;
        case 0x240a58u: goto label_240a58;
        case 0x240a5cu: goto label_240a5c;
        case 0x240a60u: goto label_240a60;
        case 0x240a64u: goto label_240a64;
        case 0x240a68u: goto label_240a68;
        case 0x240a6cu: goto label_240a6c;
        default: break;
    }

    ctx->pc = 0x2409f0u;

label_2409f0:
    // 0x2409f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2409f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2409f4:
    // 0x2409f4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2409f4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_2409f8:
    // 0x2409f8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x2409f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_2409fc:
    // 0x2409fc: 0x25ef7420  addiu       $t7, $t7, 0x7420
    ctx->pc = 0x2409fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 29728));
label_240a00:
    // 0x240a00: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x240a00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_240a04:
    // 0x240a04: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x240a04u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
label_240a08:
    // 0x240a08: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x240a08u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_240a0c:
    // 0x240a0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x240a0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_240a10:
    // 0x240a10: 0x8c85001c  lw          $a1, 0x1C($a0)
    ctx->pc = 0x240a10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_240a14:
    // 0x240a14: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x240a14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_240a18:
    // 0x240a18: 0x8dee000c  lw          $t6, 0xC($t7)
    ctx->pc = 0x240a18u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_240a1c:
    // 0x240a1c: 0x1c0f809  jalr        $t6
label_240a20:
    if (ctx->pc == 0x240A20u) {
        ctx->pc = 0x240A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240A1Cu;
        // 0x240a20: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x240A24u;
        goto label_240a24;
    }
    ctx->pc = 0x240A1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x240A24u);
        ctx->pc = 0x240A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240A1Cu;
        // 0x240a20: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240A1Cu, 0x240A24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x240A24u;
label_240a24:
    // 0x240a24: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x240a24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_240a28:
    // 0x240a28: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x240a28u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_240a2c:
    // 0x240a2c: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x240a2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
label_240a30:
    // 0x240a30: 0x1e0f809  jalr        $t7
label_240a34:
    if (ctx->pc == 0x240A34u) {
        ctx->pc = 0x240A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240A30u;
        // 0x240a34: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x240A38u;
        goto label_240a38;
    }
    ctx->pc = 0x240A30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x240A38u);
        ctx->pc = 0x240A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240A30u;
        // 0x240a34: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240A30u, 0x240A38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x240A38u;
label_240a38:
    // 0x240a38: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x240a38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_240a3c:
    // 0x240a3c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x240a3cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_240a40:
    // 0x240a40: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x240a40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
label_240a44:
    // 0x240a44: 0x1e0f809  jalr        $t7
label_240a48:
    if (ctx->pc == 0x240A48u) {
        ctx->pc = 0x240A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240A44u;
        // 0x240a48: 0x8e050010  lw          $a1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x240A4Cu;
        goto label_240a4c;
    }
    ctx->pc = 0x240A44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x240A4Cu);
        ctx->pc = 0x240A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240A44u;
        // 0x240a48: 0x8e050010  lw          $a1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240A44u, 0x240A4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x240A4Cu;
label_240a4c:
    // 0x240a4c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x240a4cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_240a50:
    // 0x240a50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x240a50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_240a54:
    // 0x240a54: 0x25ef8628  addiu       $t7, $t7, -0x79D8
    ctx->pc = 0x240a54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936104));
label_240a58:
    // 0x240a58: 0xc089c6e  jal         func_2271B8
label_240a5c:
    if (ctx->pc == 0x240A5Cu) {
        ctx->pc = 0x240A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240A58u;
        // 0x240a5c: 0xae0f0000  sw          $t7, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x240A60u;
        goto label_240a60;
    }
    ctx->pc = 0x240A58u;
    SET_GPR_U32(ctx, 31, 0x240A60u);
    ctx->pc = 0x240A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240A58u;
    // 0x240a5c: 0xae0f0000  sw          $t7, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x240A58u, 0x240A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240A60u;
label_240a60:
    // 0x240a60: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x240a60u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_240a64:
    // 0x240a64: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x240a64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_240a68:
    // 0x240a68: 0x3e00008  jr          $ra
label_240a6c:
    if (ctx->pc == 0x240A6Cu) {
        ctx->pc = 0x240A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240A68u;
        // 0x240a6c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x240A70u;
        goto label_fallthrough_0x240a68;
    }
    ctx->pc = 0x240A68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240A68u;
        // 0x240a6c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240A68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x240a68:
    ctx->pc = 0x240A70u;
}
