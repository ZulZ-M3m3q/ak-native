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

// Function: sub_00101AD0
// Address: 0x101ad0 - 0x101b60
void sub_00101AD0_0x101ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00101AD0_0x101ad0");
#endif

    switch (ctx->pc) {
        case 0x101ae8u: goto label_101ae8;
        case 0x101b44u: goto label_101b44;
        case 0x101b4cu: goto label_101b4c;
        default: break;
    }

    ctx->pc = 0x101ad0u;

    // 0x101ad0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x101ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x101ad4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x101ad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x101ad8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x101ad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x101adc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x101adcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x101ae0: 0xc0406d8  jal         func_101B60
    ctx->pc = 0x101AE0u;
    SET_GPR_U32(ctx, 31, 0x101AE8u);
    ctx->pc = 0x101AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x101AE0u;
    // 0x101ae4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B60u, 0x101AE0u, 0x101AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x101AE8u;
label_101ae8:
    // 0x101ae8: 0x3c0ffffd  lui         $t7, 0xFFFD
    ctx->pc = 0x101ae8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65533 << 16));
    // 0x101aec: 0x3c0e0009  lui         $t6, 0x9
    ctx->pc = 0x101aecu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)9 << 16));
    // 0x101af0: 0x35ef5d00  ori         $t7, $t7, 0x5D00
    ctx->pc = 0x101af0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)23808);
    // 0x101af4: 0x3c0d0002  lui         $t5, 0x2
    ctx->pc = 0x101af4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)2 << 16));
    // 0x101af8: 0x4f6021  addu        $t4, $v0, $t7
    ctx->pc = 0x101af8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x101afc: 0x35ce3a80  ori         $t6, $t6, 0x3A80
    ctx->pc = 0x101afcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)14976);
    // 0x101b00: 0x3c0f0002  lui         $t7, 0x2
    ctx->pc = 0x101b00u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)2 << 16));
    // 0x101b04: 0x35ada300  ori         $t5, $t5, 0xA300
    ctx->pc = 0x101b04u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)41728);
    // 0x101b08: 0x35efa2ff  ori         $t7, $t7, 0xA2FF
    ctx->pc = 0x101b08u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)41727);
    // 0x101b0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x101b0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x101b10: 0x1e2782b  sltu        $t7, $t7, $v0
    ctx->pc = 0x101b10u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x101b14: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x101B14u;
    {
        const bool branch_taken_0x101b14 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x101B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x101B14u;
        // 0x101b18: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x101b14) {
            ctx->pc = 0x101B44u;
            goto label_101b44;
        }
    }
    ctx->pc = 0x101B1Cu;
    // 0x101b1c: 0x18e001b  divu        $zero, $t4, $t6
    ctx->pc = 0x101b1cu;
    { uint32_t divisor = GPR_U32(ctx, 14); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 12) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 12) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,12); } }
    // 0x101b20: 0x51c00001  beql        $t6, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x101B20u;
    {
        const bool branch_taken_0x101b20 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x101b20) {
            ctx->pc = 0x101B24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x101B20u;
            // 0x101b24: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x101B28u;
            goto label_101b28;
        }
    }
    ctx->pc = 0x101B28u;
label_101b28:
    // 0x101b28: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x101b28u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x101b2c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x101b2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x101b30: 0x2812  mflo        $a1
    ctx->pc = 0x101b30u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x101b34: 0xae2818  mult        $a1, $a1, $t6
    ctx->pc = 0x101b34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x101b38: 0xad2821  addu        $a1, $a1, $t5
    ctx->pc = 0x101b38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 13)));
    // 0x101b3c: 0x8040648  j           func_101920
    ctx->pc = 0x101B3Cu;
    ctx->pc = 0x101B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x101B3Cu;
    // 0x101b40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101920u;
    sub_00101920_0x101920(rdram, ctx, runtime); return;
    ctx->pc = 0x101B44u;
label_101b44:
    // 0x101b44: 0xc040648  jal         func_101920
    ctx->pc = 0x101B44u;
    SET_GPR_U32(ctx, 31, 0x101B4Cu);
    ctx->pc = 0x101B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x101B44u;
    // 0x101b48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101920u, 0x101B44u, 0x101B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x101B4Cu;
label_101b4c:
    // 0x101b4c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x101b4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x101b50: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x101b50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x101b54: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x101b54u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x101b58: 0x3e00008  jr          $ra
    ctx->pc = 0x101B58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x101B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x101B58u;
        // 0x101b5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101B58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101B60u;
}
