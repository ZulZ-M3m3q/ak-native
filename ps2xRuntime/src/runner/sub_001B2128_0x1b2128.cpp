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

// Function: sub_001B2128
// Address: 0x1b2128 - 0x1b21e0
void sub_001B2128_0x1b2128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B2128_0x1b2128");
#endif

    switch (ctx->pc) {
        case 0x1b2158u: goto label_1b2158;
        case 0x1b216cu: goto label_1b216c;
        case 0x1b2184u: goto label_1b2184;
        case 0x1b2198u: goto label_1b2198;
        case 0x1b21b0u: goto label_1b21b0;
        case 0x1b21bcu: goto label_1b21bc;
        default: break;
    }

    ctx->pc = 0x1b2128u;

label_1b2128:
    // 0x1b2128: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b2128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b212c: 0x47a82  srl         $t7, $a0, 10
    ctx->pc = 0x1b212cu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 4), 10));
    // 0x1b2130: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b2130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b2134: 0x308e03ff  andi        $t6, $a0, 0x3FF
    ctx->pc = 0x1b2134u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1023);
    // 0x1b2138: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b2138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b213c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b213cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b2140: 0x4800004  bltz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B2140u;
    {
        const bool branch_taken_0x1b2140 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x1B2144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2140u;
        // 0x1b2144: 0xf8180  sll         $s0, $t7, 6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 15), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2140) {
            ctx->pc = 0x1B2154u;
            goto label_1b2154;
        }
    }
    ctx->pc = 0x1B2148u;
    // 0x1b2148: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x1b2148u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1b214c: 0x51cf0007  beql        $t6, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B214Cu;
    {
        const bool branch_taken_0x1b214c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1b214c) {
            ctx->pc = 0x1B2150u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B214Cu;
            // 0x1b2150: 0x8e0f000c  lw          $t7, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B216Cu;
            goto label_1b216c;
        }
    }
    ctx->pc = 0x1B2154u;
label_1b2154:
    // 0x1b2154: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1b2154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1b2158:
    // 0x1b2158: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b2158u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b215c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b215cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b2160: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b2160u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b2164: 0x3e00008  jr          $ra
    ctx->pc = 0x1B2164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B2168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2164u;
        // 0x1b2168: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B2164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B216Cu;
label_1b216c:
    // 0x1b216c: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1b216cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x1b2170: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1b2170u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1b2174: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B2174u;
    {
        const bool branch_taken_0x1b2174 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2174u;
        // 0x1b2178: 0xde110018  ld          $s1, 0x18($s0) (Delay Slot)
        SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2174) {
            ctx->pc = 0x1B2190u;
            goto label_1b2190;
        }
    }
    ctx->pc = 0x1B217Cu;
    // 0x1b217c: 0xc06c6a8  jal         func_1B1AA0
    ctx->pc = 0x1B217Cu;
    SET_GPR_U32(ctx, 31, 0x1B2184u);
    ctx->pc = 0x1B1AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1AA0u, 0x1B217Cu, 0x1B2184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2184u;
label_1b2184:
    // 0x1b2184: 0xde0f0010  ld          $t7, 0x10($s0)
    ctx->pc = 0x1b2184u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1b2188: 0x4f102f  dsubu       $v0, $v0, $t7
    ctx->pc = 0x1b2188u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) - GPR_U64(ctx, 15));
    // 0x1b218c: 0x222882d  daddu       $s1, $s1, $v0
    ctx->pc = 0x1b218cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 2));
label_1b2190:
    // 0x1b2190: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x1B2190u;
    {
        const bool branch_taken_0x1b2190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2190u;
        // 0x1b2194: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2190) {
            ctx->pc = 0x1B2158u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b2158;
        }
    }
    ctx->pc = 0x1B2198u;
label_1b2198:
    // 0x1b2198: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b2198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b219c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b219cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b21a0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b21a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b21a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b21a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b21a8: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1B21A8u;
    SET_GPR_U32(ctx, 31, 0x1B21B0u);
    ctx->pc = 0x1B21ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B21A8u;
    // 0x1b21ac: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1B21A8u, 0x1B21B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B21B0u;
label_1b21b0:
    // 0x1b21b0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b21b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b21b4: 0xc06c84a  jal         func_1B2128
    ctx->pc = 0x1B21B4u;
    SET_GPR_U32(ctx, 31, 0x1B21BCu);
    ctx->pc = 0x1B21B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B21B4u;
    // 0x1b21b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B2128u;
    goto label_1b2128;
    ctx->pc = 0x1B21BCu;
label_1b21bc:
    // 0x1b21bc: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B21BCu;
    {
        const bool branch_taken_0x1b21bc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B21C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B21BCu;
        // 0x1b21c0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b21bc) {
            ctx->pc = 0x1B21D0u;
            goto label_1b21d0;
        }
    }
    ctx->pc = 0x1B21C4u;
    // 0x1b21c4: 0xf  sync
    ctx->pc = 0x1b21c4u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x1b21c8: 0x42000038  ei
    ctx->pc = 0x1b21c8u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x1b21cc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b21ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b21d0:
    // 0x1b21d0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b21d0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b21d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b21d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b21d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1B21D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B21DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B21D8u;
        // 0x1b21dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B21D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B21E0u;
}
