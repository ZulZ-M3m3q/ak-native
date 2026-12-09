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

// Function: sub_001F23B8
// Address: 0x1f23b8 - 0x1f2468
void sub_001F23B8_0x1f23b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F23B8_0x1f23b8");
#endif

    switch (ctx->pc) {
        case 0x1f23f4u: goto label_1f23f4;
        case 0x1f2408u: goto label_1f2408;
        case 0x1f2428u: goto label_1f2428;
        case 0x1f243cu: goto label_1f243c;
        case 0x1f2458u: goto label_1f2458;
        default: break;
    }

    ctx->pc = 0x1f23b8u;

    // 0x1f23b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1f23b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1f23bc: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1f23bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1f23c0: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1f23c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1f23c4: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1f23c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1f23c8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1f23c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f23cc: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1f23ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x1f23d0: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x1f23d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f23d4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1f23d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1f23d8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1f23d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f23dc: 0x8ccf0000  lw          $t7, 0x0($a2)
    ctx->pc = 0x1f23dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1f23e0: 0x31ef0004  andi        $t7, $t7, 0x4
    ctx->pc = 0x1f23e0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)4);
    // 0x1f23e4: 0x15e00015  bnez        $t7, . + 4 + (0x15 << 2)
    ctx->pc = 0x1F23E4u;
    {
        const bool branch_taken_0x1f23e4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F23E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F23E4u;
        // 0x1f23e8: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f23e4) {
            ctx->pc = 0x1F243Cu;
            goto label_1f243c;
        }
    }
    ctx->pc = 0x1F23ECu;
    // 0x1f23ec: 0xc07f5ae  jal         func_1FD6B8
    ctx->pc = 0x1F23ECu;
    SET_GPR_U32(ctx, 31, 0x1F23F4u);
    ctx->pc = 0x1FD6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD6B8u, 0x1F23ECu, 0x1F23F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F23F4u;
label_1f23f4:
    // 0x1f23f4: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1f23f4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1f23f8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1f23f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f23fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1f23fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2400: 0xc080f3c  jal         func_203CF0
    ctx->pc = 0x1F2400u;
    SET_GPR_U32(ctx, 31, 0x1F2408u);
    ctx->pc = 0x1F2404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2400u;
    // 0x1f2404: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x203CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x203CF0u, 0x1F2400u, 0x1F2408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2408u;
label_1f2408:
    // 0x1f2408: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x1f2408u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f240c: 0x11f20012  beq         $t7, $s2, . + 4 + (0x12 << 2)
    ctx->pc = 0x1F240Cu;
    {
        const bool branch_taken_0x1f240c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 18));
        ctx->pc = 0x1F2410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F240Cu;
        // 0x1f2410: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f240c) {
            ctx->pc = 0x1F2458u;
            goto label_1f2458;
        }
    }
    ctx->pc = 0x1F2414u;
    // 0x1f2414: 0x81ef0000  lb          $t7, 0x0($t7)
    ctx->pc = 0x1f2414u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1f2418: 0x55e00010  bnel        $t7, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x1F2418u;
    {
        const bool branch_taken_0x1f2418 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f2418) {
            ctx->pc = 0x1F241Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F2418u;
            // 0x1f241c: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F245Cu;
            goto label_1f245c;
        }
    }
    ctx->pc = 0x1F2420u;
    // 0x1f2420: 0xc07f5ae  jal         func_1FD6B8
    ctx->pc = 0x1F2420u;
    SET_GPR_U32(ctx, 31, 0x1F2428u);
    ctx->pc = 0x1FD6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD6B8u, 0x1F2420u, 0x1F2428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2428u;
label_1f2428:
    // 0x1f2428: 0x8c4e0000  lw          $t6, 0x0($v0)
    ctx->pc = 0x1f2428u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f242c: 0x240f0022  addiu       $t7, $zero, 0x22
    ctx->pc = 0x1f242cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x1f2430: 0x51cf000a  beql        $t6, $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1F2430u;
    {
        const bool branch_taken_0x1f2430 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1f2430) {
            ctx->pc = 0x1F2434u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F2430u;
            // 0x1f2434: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F245Cu;
            goto label_1f245c;
        }
    }
    ctx->pc = 0x1F2438u;
    // 0x1f2438: 0xfe710000  sd          $s1, 0x0($s3)
    ctx->pc = 0x1f2438u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 0), GPR_U64(ctx, 17));
label_1f243c:
    // 0x1f243c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1f243cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f2440: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1f2440u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1f2444: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1f2444u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f2448: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1f2448u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1f244c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1f244cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f2450: 0x3e00008  jr          $ra
    ctx->pc = 0x1F2450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F2454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2450u;
        // 0x1f2454: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F2450u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F2458u;
label_1f2458:
    // 0x1f2458: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1f2458u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1f245c:
    // 0x1f245c: 0x35ef0004  ori         $t7, $t7, 0x4
    ctx->pc = 0x1f245cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)4);
    // 0x1f2460: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x1F2460u;
    {
        const bool branch_taken_0x1f2460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2460u;
        // 0x1f2464: 0xae0f0000  sw          $t7, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2460) {
            ctx->pc = 0x1F243Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f243c;
        }
    }
    ctx->pc = 0x1F2468u;
}
