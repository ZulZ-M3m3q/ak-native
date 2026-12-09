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

// Function: sub_001DD040
// Address: 0x1dd040 - 0x1dd290
void sub_001DD040_0x1dd040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DD040_0x1dd040");
#endif

    switch (ctx->pc) {
        case 0x1dd070u: goto label_1dd070;
        case 0x1dd078u: goto label_1dd078;
        case 0x1dd0b0u: goto label_1dd0b0;
        case 0x1dd0b8u: goto label_1dd0b8;
        case 0x1dd0f0u: goto label_1dd0f0;
        case 0x1dd0f8u: goto label_1dd0f8;
        case 0x1dd138u: goto label_1dd138;
        case 0x1dd16cu: goto label_1dd16c;
        case 0x1dd174u: goto label_1dd174;
        case 0x1dd1c8u: goto label_1dd1c8;
        case 0x1dd1e4u: goto label_1dd1e4;
        case 0x1dd1f8u: goto label_1dd1f8;
        case 0x1dd21cu: goto label_1dd21c;
        case 0x1dd248u: goto label_1dd248;
        case 0x1dd250u: goto label_1dd250;
        default: break;
    }

    ctx->pc = 0x1dd040u;

    // 0x1dd040: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x1dd040u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x1dd044: 0x3c030034  lui         $v1, 0x34
    ctx->pc = 0x1dd044u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)52 << 16));
    // 0x1dd048: 0xac44109c  sw          $a0, 0x109C($v0)
    ctx->pc = 0x1dd048u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x34109Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x34109Cu, _value); } while (0);
    // 0x1dd04c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DD04Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DD050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD04Cu;
        // 0x1dd050: 0xac6510a0  sw          $a1, 0x10A0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4256), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD04Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DD054u;
    // 0x1dd054: 0x0  nop
    ctx->pc = 0x1dd054u;
    // NOP
    // 0x1dd058: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1dd058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1dd05c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1dd05cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1dd060: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1dd060u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1dd064: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1dd064u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd068: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x1dd068u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x1dd06c: 0x0  nop
    ctx->pc = 0x1dd06cu;
    // NOP
label_1dd070:
    // 0x1dd070: 0xc0774a4  jal         func_1DD290
    ctx->pc = 0x1DD070u;
    SET_GPR_U32(ctx, 31, 0x1DD078u);
    ctx->pc = 0x1DD074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD070u;
    // 0x1dd074: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD290u, 0x1DD070u, 0x1DD078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD078u;
label_1dd078:
    // 0x1dd078: 0x5440fffd  bnel        $v0, $zero, . + 4 + (-0x3 << 2)
    ctx->pc = 0x1DD078u;
    {
        const bool branch_taken_0x1dd078 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dd078) {
            ctx->pc = 0x1DD07Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DD078u;
            // 0x1dd07c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DD070u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd070;
        }
    }
    ctx->pc = 0x1DD080u;
    // 0x1dd080: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1dd080u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd084: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1dd084u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dd088: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1dd088u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dd08c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DD08Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DD090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD08Cu;
        // 0x1dd090: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD08Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DD094u;
    // 0x1dd094: 0x0  nop
    ctx->pc = 0x1dd094u;
    // NOP
    // 0x1dd098: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1dd098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1dd09c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1dd09cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1dd0a0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1dd0a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1dd0a4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1dd0a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd0a8: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x1dd0a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x1dd0ac: 0x0  nop
    ctx->pc = 0x1dd0acu;
    // NOP
label_1dd0b0:
    // 0x1dd0b0: 0xc0774be  jal         func_1DD2F8
    ctx->pc = 0x1DD0B0u;
    SET_GPR_U32(ctx, 31, 0x1DD0B8u);
    ctx->pc = 0x1DD0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD0B0u;
    // 0x1dd0b4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F8u, 0x1DD0B0u, 0x1DD0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD0B8u;
label_1dd0b8:
    // 0x1dd0b8: 0x5440fffd  bnel        $v0, $zero, . + 4 + (-0x3 << 2)
    ctx->pc = 0x1DD0B8u;
    {
        const bool branch_taken_0x1dd0b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dd0b8) {
            ctx->pc = 0x1DD0BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DD0B8u;
            // 0x1dd0bc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DD0B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd0b0;
        }
    }
    ctx->pc = 0x1DD0C0u;
    // 0x1dd0c0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1dd0c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd0c4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1dd0c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dd0c8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1dd0c8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dd0cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1DD0CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DD0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD0CCu;
        // 0x1dd0d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD0CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DD0D4u;
    // 0x1dd0d4: 0x0  nop
    ctx->pc = 0x1dd0d4u;
    // NOP
    // 0x1dd0d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1dd0d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1dd0dc: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1dd0dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1dd0e0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1dd0e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1dd0e4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1dd0e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd0e8: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x1dd0e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x1dd0ec: 0x0  nop
    ctx->pc = 0x1dd0ecu;
    // NOP
label_1dd0f0:
    // 0x1dd0f0: 0xc0770fa  jal         func_1DC3E8
    ctx->pc = 0x1DD0F0u;
    SET_GPR_U32(ctx, 31, 0x1DD0F8u);
    ctx->pc = 0x1DD0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD0F0u;
    // 0x1dd0f4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC3E8u, 0x1DD0F0u, 0x1DD0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD0F8u;
label_1dd0f8:
    // 0x1dd0f8: 0x5440fffd  bnel        $v0, $zero, . + 4 + (-0x3 << 2)
    ctx->pc = 0x1DD0F8u;
    {
        const bool branch_taken_0x1dd0f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dd0f8) {
            ctx->pc = 0x1DD0FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DD0F8u;
            // 0x1dd0fc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DD0F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd0f0;
        }
    }
    ctx->pc = 0x1DD100u;
    // 0x1dd100: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1dd100u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd104: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1dd104u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dd108: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1dd108u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dd10c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DD10Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DD110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD10Cu;
        // 0x1dd110: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD10Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DD114u;
    // 0x1dd114: 0x0  nop
    ctx->pc = 0x1dd114u;
    // NOP
    // 0x1dd118: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1dd118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1dd11c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DD11Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DD120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD11Cu;
        // 0x1dd120: 0x44102a  slt         $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD11Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DD124u;
    // 0x1dd124: 0x0  nop
    ctx->pc = 0x1dd124u;
    // NOP
    // 0x1dd128: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x1dd128u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1dd12c: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x1dd12cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1dd130: 0x3e00008  jr          $ra
    ctx->pc = 0x1DD130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DD134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD130u;
        // 0x1dd134: 0x38420001  xori        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DD138u;
label_1dd138:
    // 0x1dd138: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1dd138u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1dd13c: 0x3083007f  andi        $v1, $a0, 0x7F
    ctx->pc = 0x1dd13cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)127);
    // 0x1dd140: 0x42bc2  srl         $a1, $a0, 15
    ctx->pc = 0x1dd140u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 15));
    // 0x1dd144: 0x42202  srl         $a0, $a0, 8
    ctx->pc = 0x1dd144u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x1dd148: 0x3084007f  andi        $a0, $a0, 0x7F
    ctx->pc = 0x1dd148u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)127);
    // 0x1dd14c: 0x2482ffdf  addiu       $v0, $a0, -0x21
    ctx->pc = 0x1dd14cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967263));
    // 0x1dd150: 0x2c42005e  sltiu       $v0, $v0, 0x5E
    ctx->pc = 0x1dd150u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)94) ? 1 : 0);
    // 0x1dd154: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DD154u;
    {
        const bool branch_taken_0x1dd154 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD154u;
        // 0x1dd158: 0x2c620021  sltiu       $v0, $v1, 0x21 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd154) {
            ctx->pc = 0x1DD16Cu;
            goto label_1dd16c;
        }
    }
    ctx->pc = 0x1DD15Cu;
    // 0x1dd15c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DD15Cu;
    {
        const bool branch_taken_0x1dd15c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DD160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD15Cu;
        // 0x1dd160: 0x2c62007f  sltiu       $v0, $v1, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)127) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd15c) {
            ctx->pc = 0x1DD16Cu;
            goto label_1dd16c;
        }
    }
    ctx->pc = 0x1DD164u;
    // 0x1dd164: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DD164u;
    {
        const bool branch_taken_0x1dd164 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dd164) {
            ctx->pc = 0x1DD174u;
            goto label_1dd174;
        }
    }
    ctx->pc = 0x1DD16Cu;
label_1dd16c:
    // 0x1dd16c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DD16Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DD170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD16Cu;
        // 0x1dd170: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD16Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DD174u;
label_1dd174:
    // 0x1dd174: 0x10a0000d  beqz        $a1, . + 4 + (0xD << 2)
    ctx->pc = 0x1DD174u;
    {
        const bool branch_taken_0x1dd174 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD174u;
        // 0x1dd178: 0x24020022  addiu       $v0, $zero, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd174) {
            ctx->pc = 0x1DD1ACu;
            goto label_1dd1ac;
        }
    }
    ctx->pc = 0x1DD17Cu;
    // 0x1dd17c: 0x1082fffb  beq         $a0, $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x1DD17Cu;
    {
        const bool branch_taken_0x1dd17c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DD180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD17Cu;
        // 0x1dd180: 0x24020026  addiu       $v0, $zero, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd17c) {
            ctx->pc = 0x1DD16Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd16c;
        }
    }
    ctx->pc = 0x1DD184u;
    // 0x1dd184: 0x1082fff9  beq         $a0, $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1DD184u;
    {
        const bool branch_taken_0x1dd184 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DD188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD184u;
        // 0x1dd188: 0x24020027  addiu       $v0, $zero, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd184) {
            ctx->pc = 0x1DD16Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd16c;
        }
    }
    ctx->pc = 0x1DD18Cu;
    // 0x1dd18c: 0x1082fff7  beq         $a0, $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1DD18Cu;
    {
        const bool branch_taken_0x1dd18c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DD190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD18Cu;
        // 0x1dd190: 0x2482ffd7  addiu       $v0, $a0, -0x29 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd18c) {
            ctx->pc = 0x1DD16Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd16c;
        }
    }
    ctx->pc = 0x1DD194u;
    // 0x1dd194: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x1dd194u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1dd198: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1DD198u;
    {
        const bool branch_taken_0x1dd198 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DD19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD198u;
        // 0x1dd19c: 0x2482ffd0  addiu       $v0, $a0, -0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd198) {
            ctx->pc = 0x1DD16Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd16c;
        }
    }
    ctx->pc = 0x1DD1A0u;
    // 0x1dd1a0: 0x2c42003e  sltiu       $v0, $v0, 0x3E
    ctx->pc = 0x1dd1a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)62) ? 1 : 0);
    // 0x1dd1a4: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x1DD1A4u;
    {
        const bool branch_taken_0x1dd1a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dd1a4) {
            ctx->pc = 0x1DD16Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd16c;
        }
    }
    ctx->pc = 0x1DD1ACu;
label_1dd1ac:
    // 0x1dd1ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1DD1ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DD1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD1ACu;
        // 0x1dd1b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD1ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DD1B4u;
    // 0x1dd1b4: 0x0  nop
    ctx->pc = 0x1dd1b4u;
    // NOP
    // 0x1dd1b8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1dd1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1dd1bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1DD1BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DD1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD1BCu;
        // 0x1dd1c0: 0x44102a  slt         $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD1BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DD1C4u;
    // 0x1dd1c4: 0x0  nop
    ctx->pc = 0x1dd1c4u;
    // NOP
label_1dd1c8:
    // 0x1dd1c8: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x1dd1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x1dd1cc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1dd1ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1dd1d0: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x1dd1d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1dd1d4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DD1D4u;
    {
        const bool branch_taken_0x1dd1d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD1D4u;
        // 0x1dd1d8: 0x240307ff  addiu       $v1, $zero, 0x7FF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd1d4) {
            ctx->pc = 0x1DD1E4u;
            goto label_1dd1e4;
        }
    }
    ctx->pc = 0x1DD1DCu;
    // 0x1dd1dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1DD1DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DD1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD1DCu;
        // 0x1dd1e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD1DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DD1E4u;
label_1dd1e4:
    // 0x1dd1e4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1dd1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1dd1e8: 0x34422800  ori         $v0, $v0, 0x2800
    ctx->pc = 0x1dd1e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10240);
    // 0x1dd1ec: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1dd1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1dd1f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1DD1F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DD1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD1F0u;
        // 0x1dd1f4: 0x62102b  sltu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD1F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DD1F8u;
label_1dd1f8:
    // 0x1dd1f8: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1dd1f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1dd1fc: 0x2c820080  sltiu       $v0, $a0, 0x80
    ctx->pc = 0x1dd1fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)128) ? 1 : 0);
    // 0x1dd200: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DD200u;
    {
        const bool branch_taken_0x1dd200 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DD204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD200u;
        // 0x1dd204: 0x2482ff60  addiu       $v0, $a0, -0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967136));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd200) {
            ctx->pc = 0x1DD214u;
            goto label_1dd214;
        }
    }
    ctx->pc = 0x1DD208u;
    // 0x1dd208: 0x2c420040  sltiu       $v0, $v0, 0x40
    ctx->pc = 0x1dd208u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x1dd20c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DD20Cu;
    {
        const bool branch_taken_0x1dd20c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD20Cu;
        // 0x1dd210: 0x41202  srl         $v0, $a0, 8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd20c) {
            ctx->pc = 0x1DD21Cu;
            goto label_1dd21c;
        }
    }
    ctx->pc = 0x1DD214u;
label_1dd214:
    // 0x1dd214: 0x3e00008  jr          $ra
    ctx->pc = 0x1DD214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DD218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD214u;
        // 0x1dd218: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DD21Cu;
label_1dd21c:
    // 0x1dd21c: 0x3085007f  andi        $a1, $a0, 0x7F
    ctx->pc = 0x1dd21cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)127);
    // 0x1dd220: 0x3043007f  andi        $v1, $v0, 0x7F
    ctx->pc = 0x1dd220u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x1dd224: 0x2462ffdf  addiu       $v0, $v1, -0x21
    ctx->pc = 0x1dd224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967263));
    // 0x1dd228: 0x2c42005e  sltiu       $v0, $v0, 0x5E
    ctx->pc = 0x1dd228u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)94) ? 1 : 0);
    // 0x1dd22c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DD22Cu;
    {
        const bool branch_taken_0x1dd22c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD22Cu;
        // 0x1dd230: 0x423c2  srl         $a0, $a0, 15 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd22c) {
            ctx->pc = 0x1DD248u;
            goto label_1dd248;
        }
    }
    ctx->pc = 0x1DD234u;
    // 0x1dd234: 0x2ca20021  sltiu       $v0, $a1, 0x21
    ctx->pc = 0x1dd234u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
    // 0x1dd238: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DD238u;
    {
        const bool branch_taken_0x1dd238 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DD23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD238u;
        // 0x1dd23c: 0x2ca2007f  sltiu       $v0, $a1, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)127) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd238) {
            ctx->pc = 0x1DD248u;
            goto label_1dd248;
        }
    }
    ctx->pc = 0x1DD240u;
    // 0x1dd240: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DD240u;
    {
        const bool branch_taken_0x1dd240 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dd240) {
            ctx->pc = 0x1DD250u;
            goto label_1dd250;
        }
    }
    ctx->pc = 0x1DD248u;
label_1dd248:
    // 0x1dd248: 0x3e00008  jr          $ra
    ctx->pc = 0x1DD248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DD24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD248u;
        // 0x1dd24c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DD250u;
label_1dd250:
    // 0x1dd250: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x1DD250u;
    {
        const bool branch_taken_0x1dd250 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD250u;
        // 0x1dd254: 0x24020022  addiu       $v0, $zero, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd250) {
            ctx->pc = 0x1DD288u;
            goto label_1dd288;
        }
    }
    ctx->pc = 0x1DD258u;
    // 0x1dd258: 0x1062fffb  beq         $v1, $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x1DD258u;
    {
        const bool branch_taken_0x1dd258 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DD25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD258u;
        // 0x1dd25c: 0x24020026  addiu       $v0, $zero, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd258) {
            ctx->pc = 0x1DD248u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd248;
        }
    }
    ctx->pc = 0x1DD260u;
    // 0x1dd260: 0x1062fff9  beq         $v1, $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1DD260u;
    {
        const bool branch_taken_0x1dd260 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DD264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD260u;
        // 0x1dd264: 0x24020027  addiu       $v0, $zero, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd260) {
            ctx->pc = 0x1DD248u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd248;
        }
    }
    ctx->pc = 0x1DD268u;
    // 0x1dd268: 0x1062fff7  beq         $v1, $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1DD268u;
    {
        const bool branch_taken_0x1dd268 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DD26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD268u;
        // 0x1dd26c: 0x2462ffd7  addiu       $v0, $v1, -0x29 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd268) {
            ctx->pc = 0x1DD248u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd248;
        }
    }
    ctx->pc = 0x1DD270u;
    // 0x1dd270: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x1dd270u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1dd274: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1DD274u;
    {
        const bool branch_taken_0x1dd274 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DD278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD274u;
        // 0x1dd278: 0x2462ffd0  addiu       $v0, $v1, -0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd274) {
            ctx->pc = 0x1DD248u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd248;
        }
    }
    ctx->pc = 0x1DD27Cu;
    // 0x1dd27c: 0x2c42003e  sltiu       $v0, $v0, 0x3E
    ctx->pc = 0x1dd27cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)62) ? 1 : 0);
    // 0x1dd280: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x1DD280u;
    {
        const bool branch_taken_0x1dd280 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dd280) {
            ctx->pc = 0x1DD248u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd248;
        }
    }
    ctx->pc = 0x1DD288u;
label_1dd288:
    // 0x1dd288: 0x3e00008  jr          $ra
    ctx->pc = 0x1DD288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DD28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD288u;
        // 0x1dd28c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD288u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DD290u;
}
