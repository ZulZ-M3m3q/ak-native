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

// Function: sub_00163A90
// Address: 0x163a90 - 0x163b48
void sub_00163A90_0x163a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163A90_0x163a90");
#endif

    switch (ctx->pc) {
        case 0x163ad0u: goto label_163ad0;
        case 0x163ae8u: goto label_163ae8;
        default: break;
    }

    ctx->pc = 0x163a90u;

    // 0x163a90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x163a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x163a94: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x163a94u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x163a98: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x163a98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x163a9c: 0x25efee28  addiu       $t7, $t7, -0x11D8
    ctx->pc = 0x163a9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294962728));
    // 0x163aa0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x163aa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x163aa4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x163aa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x163aa8: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x163aa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x163aac: 0x24120011  addiu       $s2, $zero, 0x11
    ctx->pc = 0x163aacu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x163ab0: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x163ab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x163ab4: 0x25f30044  addiu       $s3, $t7, 0x44
    ctx->pc = 0x163ab4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 68));
    // 0x163ab8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x163ab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x163abc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x163abcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163ac0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x163ac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x163ac4: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x163ac4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163ac8: 0x8cb10000  lw          $s1, 0x0($a1)
    ctx->pc = 0x163ac8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x163acc: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x163accu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_163ad0:
    // 0x163ad0: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x163ad0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x163ad4: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x163ad4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x163ad8: 0x20f8026  xor         $s0, $s0, $t7
    ctx->pc = 0x163ad8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 15));
    // 0x163adc: 0x2673fffc  addiu       $s3, $s3, -0x4
    ctx->pc = 0x163adcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967292));
    // 0x163ae0: 0xc058e5a  jal         func_163968
    ctx->pc = 0x163AE0u;
    SET_GPR_U32(ctx, 31, 0x163AE8u);
    ctx->pc = 0x163AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163AE0u;
    // 0x163ae4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163968u, 0x163AE0u, 0x163AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163AE8u;
label_163ae8:
    // 0x163ae8: 0x2226026  xor         $t4, $s1, $v0
    ctx->pc = 0x163ae8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 2));
    // 0x163aec: 0x2e4f0002  sltiu       $t7, $s2, 0x2
    ctx->pc = 0x163aecu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x163af0: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x163af0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163af4: 0x11e0fff6  beqz        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x163AF4u;
    {
        const bool branch_taken_0x163af4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x163AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163AF4u;
        // 0x163af8: 0x180802d  daddu       $s0, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x163af4) {
            ctx->pc = 0x163AD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_163ad0;
        }
    }
    ctx->pc = 0x163AFCu;
    // 0x163afc: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x163afcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x163b00: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x163b00u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x163b04: 0x8deeee28  lw          $t6, -0x11D8($t7)
    ctx->pc = 0x163b04u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x3EEE28u));
    // 0x163b08: 0x220602d  daddu       $t4, $s1, $zero
    ctx->pc = 0x163b08u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163b0c: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x163b0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163b10: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x163b10u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x163b14: 0x25efee28  addiu       $t7, $t7, -0x11D8
    ctx->pc = 0x163b14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294962728));
    // 0x163b18: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x163b18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x163b1c: 0x8ded0004  lw          $t5, 0x4($t7)
    ctx->pc = 0x163b1cu;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x3EEE2Cu));
    // 0x163b20: 0x18e8026  xor         $s0, $t4, $t6
    ctx->pc = 0x163b20u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 12) ^ GPR_U64(ctx, 14));
    // 0x163b24: 0xae900000  sw          $s0, 0x0($s4)
    ctx->pc = 0x163b24u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 16));
    // 0x163b28: 0x22d8826  xor         $s1, $s1, $t5
    ctx->pc = 0x163b28u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 13));
    // 0x163b2c: 0xaeb10000  sw          $s1, 0x0($s5)
    ctx->pc = 0x163b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 17));
    // 0x163b30: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x163b30u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163b34: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x163b34u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x163b38: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x163b38u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x163b3c: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x163b3cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x163b40: 0x3e00008  jr          $ra
    ctx->pc = 0x163B40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x163B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163B40u;
        // 0x163b44: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163B40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x163B48u;
}
