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

// Function: sub_001B2090
// Address: 0x1b2090 - 0x1b2128
void sub_001B2090_0x1b2090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B2090_0x1b2090");
#endif

    switch (ctx->pc) {
        case 0x1b20b4u: goto label_1b20b4;
        case 0x1b20d4u: goto label_1b20d4;
        case 0x1b20f8u: goto label_1b20f8;
        case 0x1b2104u: goto label_1b2104;
        default: break;
    }

    ctx->pc = 0x1b2090u;

label_1b2090:
    // 0x1b2090: 0x47a82  srl         $t7, $a0, 10
    ctx->pc = 0x1b2090u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 4), 10));
    // 0x1b2094: 0x308e03ff  andi        $t6, $a0, 0x3FF
    ctx->pc = 0x1b2094u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1023);
    // 0x1b2098: 0x4800004  bltz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B2098u;
    {
        const bool branch_taken_0x1b2098 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x1B209Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2098u;
        // 0x1b209c: 0xf6980  sll         $t5, $t7, 6 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 15), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2098) {
            ctx->pc = 0x1B20ACu;
            goto label_1b20ac;
        }
    }
    ctx->pc = 0x1B20A0u;
    // 0x1b20a0: 0x8daf0008  lw          $t7, 0x8($t5)
    ctx->pc = 0x1b20a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x1b20a4: 0x51cf0003  beql        $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B20A4u;
    {
        const bool branch_taken_0x1b20a4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1b20a4) {
            ctx->pc = 0x1B20A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B20A4u;
            // 0x1b20a8: 0x8daf000c  lw          $t7, 0xC($t5) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B20B4u;
            goto label_1b20b4;
        }
    }
    ctx->pc = 0x1B20ACu;
label_1b20ac:
    // 0x1b20ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1B20ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B20B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B20ACu;
        // 0x1b20b0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B20ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B20B4u;
label_1b20b4:
    // 0x1b20b4: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1b20b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x1b20b8: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1b20b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1b20bc: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B20BCu;
    {
        const bool branch_taken_0x1b20bc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b20bc) {
            ctx->pc = 0x1B20D4u;
            goto label_1b20d4;
        }
    }
    ctx->pc = 0x1B20C4u;
    // 0x1b20c4: 0xddae0018  ld          $t6, 0x18($t5)
    ctx->pc = 0x1b20c4u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 13), 24)));
    // 0x1b20c8: 0xddaf0010  ld          $t7, 0x10($t5)
    ctx->pc = 0x1b20c8u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x1b20cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1B20CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B20D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B20CCu;
        // 0x1b20d0: 0x1ee102f  dsubu       $v0, $t7, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) - GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B20CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B20D4u;
label_1b20d4:
    // 0x1b20d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1B20D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B20D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B20D4u;
        // 0x1b20d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B20D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B20DCu;
    // 0x1b20dc: 0x0  nop
    ctx->pc = 0x1b20dcu;
    // NOP
    // 0x1b20e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b20e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b20e4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b20e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b20e8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b20e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b20ec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b20ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b20f0: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1B20F0u;
    SET_GPR_U32(ctx, 31, 0x1B20F8u);
    ctx->pc = 0x1B20F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B20F0u;
    // 0x1b20f4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1B20F0u, 0x1B20F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B20F8u;
label_1b20f8:
    // 0x1b20f8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b20f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b20fc: 0xc06c824  jal         func_1B2090
    ctx->pc = 0x1B20FCu;
    SET_GPR_U32(ctx, 31, 0x1B2104u);
    ctx->pc = 0x1B2100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B20FCu;
    // 0x1b2100: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B2090u;
    goto label_1b2090;
    ctx->pc = 0x1B2104u;
label_1b2104:
    // 0x1b2104: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B2104u;
    {
        const bool branch_taken_0x1b2104 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2104u;
        // 0x1b2108: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2104) {
            ctx->pc = 0x1B2118u;
            goto label_1b2118;
        }
    }
    ctx->pc = 0x1B210Cu;
    // 0x1b210c: 0xf  sync
    ctx->pc = 0x1b210cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x1b2110: 0x42000038  ei
    ctx->pc = 0x1b2110u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x1b2114: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b2114u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b2118:
    // 0x1b2118: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b2118u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b211c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b211cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b2120: 0x3e00008  jr          $ra
    ctx->pc = 0x1B2120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B2124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2120u;
        // 0x1b2124: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B2120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B2128u;
}
