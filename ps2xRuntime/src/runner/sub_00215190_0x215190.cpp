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

// Function: sub_00215190
// Address: 0x215190 - 0x215228
void sub_00215190_0x215190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00215190_0x215190");
#endif

    switch (ctx->pc) {
        case 0x2151b4u: goto label_2151b4;
        case 0x2151d0u: goto label_2151d0;
        case 0x2151d8u: goto label_2151d8;
        case 0x2151f0u: goto label_2151f0;
        case 0x2151fcu: goto label_2151fc;
        case 0x21520cu: goto label_21520c;
        default: break;
    }

    ctx->pc = 0x215190u;

label_215190:
    // 0x215190: 0x41282  srl         $v0, $a0, 10
    ctx->pc = 0x215190u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 10));
    // 0x215194: 0x4800005  bltz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x215194u;
    {
        const bool branch_taken_0x215194 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x215198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215194u;
        // 0x215198: 0x22980  sll         $a1, $v0, 6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215194) {
            ctx->pc = 0x2151ACu;
            goto label_2151ac;
        }
    }
    ctx->pc = 0x21519Cu;
    // 0x21519c: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x21519cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x2151a0: 0x308203ff  andi        $v0, $a0, 0x3FF
    ctx->pc = 0x2151a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1023);
    // 0x2151a4: 0x50430003  beql        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2151A4u;
    {
        const bool branch_taken_0x2151a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2151a4) {
            ctx->pc = 0x2151A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2151A4u;
            // 0x2151a8: 0x8ca2000c  lw          $v0, 0xC($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2151B4u;
            goto label_2151b4;
        }
    }
    ctx->pc = 0x2151ACu;
label_2151ac:
    // 0x2151ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2151ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2151B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2151ACu;
        // 0x2151b0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2151ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2151B4u;
label_2151b4:
    // 0x2151b4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2151b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2151b8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2151B8u;
    {
        const bool branch_taken_0x2151b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2151b8) {
            ctx->pc = 0x2151D0u;
            goto label_2151d0;
        }
    }
    ctx->pc = 0x2151C0u;
    // 0x2151c0: 0xdca30018  ld          $v1, 0x18($a1)
    ctx->pc = 0x2151c0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x2151c4: 0xdca20010  ld          $v0, 0x10($a1)
    ctx->pc = 0x2151c4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x2151c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2151C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2151CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2151C8u;
        // 0x2151cc: 0x43102f  dsubu       $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) - GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2151C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2151D0u;
label_2151d0:
    // 0x2151d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2151D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2151D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2151D0u;
        // 0x2151d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2151D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2151D8u;
label_2151d8:
    // 0x2151d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2151d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2151dc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2151dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2151e0: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x2151e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x2151e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2151e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2151e8: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x2151E8u;
    SET_GPR_U32(ctx, 31, 0x2151F0u);
    ctx->pc = 0x2151ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2151E8u;
    // 0x2151ec: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x2151E8u, 0x2151F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2151F0u;
label_2151f0:
    // 0x2151f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2151f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2151f4: 0xc085464  jal         func_215190
    ctx->pc = 0x2151F4u;
    SET_GPR_U32(ctx, 31, 0x2151FCu);
    ctx->pc = 0x2151F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2151F4u;
    // 0x2151f8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215190u;
    goto label_215190;
    ctx->pc = 0x2151FCu;
label_2151fc:
    // 0x2151fc: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2151FCu;
    {
        const bool branch_taken_0x2151fc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x215200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2151FCu;
        // 0x215200: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2151fc) {
            ctx->pc = 0x21520Cu;
            goto label_21520c;
        }
    }
    ctx->pc = 0x215204u;
    // 0x215204: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x215204u;
    SET_GPR_U32(ctx, 31, 0x21520Cu);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x215204u, 0x21520Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21520Cu;
label_21520c:
    // 0x21520c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x21520cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215210: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x215210u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x215214: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x215214u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x215218: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x215218u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21521c: 0x3e00008  jr          $ra
    ctx->pc = 0x21521Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x215220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21521Cu;
        // 0x215220: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21521Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215224u;
    // 0x215224: 0x0  nop
    ctx->pc = 0x215224u;
    // NOP
    ctx->pc = 0x215228u;
}
