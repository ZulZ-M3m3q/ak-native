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

// Function: sub_001DBAD0
// Address: 0x1dbad0 - 0x1dbb88
void sub_001DBAD0_0x1dbad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DBAD0_0x1dbad0");
#endif

    switch (ctx->pc) {
        case 0x1dbb10u: goto label_1dbb10;
        case 0x1dbb28u: goto label_1dbb28;
        default: break;
    }

    ctx->pc = 0x1dbad0u;

    // 0x1dbad0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1dbad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1dbad4: 0x3c0f0044  lui         $t7, 0x44
    ctx->pc = 0x1dbad4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)68 << 16));
    // 0x1dbad8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1dbad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1dbadc: 0x25ef6580  addiu       $t7, $t7, 0x6580
    ctx->pc = 0x1dbadcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25984));
    // 0x1dbae0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1dbae0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1dbae4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1dbae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1dbae8: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1dbae8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1dbaec: 0x24120009  addiu       $s2, $zero, 0x9
    ctx->pc = 0x1dbaecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1dbaf0: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1dbaf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x1dbaf4: 0x25f30024  addiu       $s3, $t7, 0x24
    ctx->pc = 0x1dbaf4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 36));
    // 0x1dbaf8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1dbaf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1dbafc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1dbafcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbb00: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1dbb00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1dbb04: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1dbb04u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbb08: 0x8cb10000  lw          $s1, 0x0($a1)
    ctx->pc = 0x1dbb08u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1dbb0c: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x1dbb0cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1dbb10:
    // 0x1dbb10: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x1dbb10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1dbb14: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x1dbb14u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x1dbb18: 0x20f8026  xor         $s0, $s0, $t7
    ctx->pc = 0x1dbb18u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 15));
    // 0x1dbb1c: 0x2673fffc  addiu       $s3, $s3, -0x4
    ctx->pc = 0x1dbb1cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967292));
    // 0x1dbb20: 0xc076e6a  jal         func_1DB9A8
    ctx->pc = 0x1DBB20u;
    SET_GPR_U32(ctx, 31, 0x1DBB28u);
    ctx->pc = 0x1DBB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBB20u;
    // 0x1dbb24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB9A8u, 0x1DBB20u, 0x1DBB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBB28u;
label_1dbb28:
    // 0x1dbb28: 0x200602d  daddu       $t4, $s0, $zero
    ctx->pc = 0x1dbb28u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbb2c: 0x2a4f0002  slti        $t7, $s2, 0x2
    ctx->pc = 0x1dbb2cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1dbb30: 0x2228026  xor         $s0, $s1, $v0
    ctx->pc = 0x1dbb30u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 2));
    // 0x1dbb34: 0x11e0fff6  beqz        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x1DBB34u;
    {
        const bool branch_taken_0x1dbb34 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DBB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBB34u;
        // 0x1dbb38: 0x180882d  daddu       $s1, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbb34) {
            ctx->pc = 0x1DBB10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dbb10;
        }
    }
    ctx->pc = 0x1DBB3Cu;
    // 0x1dbb3c: 0x3c0f0044  lui         $t7, 0x44
    ctx->pc = 0x1dbb3cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)68 << 16));
    // 0x1dbb40: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1dbb40u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dbb44: 0x8dee6580  lw          $t6, 0x6580($t7)
    ctx->pc = 0x1dbb44u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x446580u));
    // 0x1dbb48: 0x200602d  daddu       $t4, $s0, $zero
    ctx->pc = 0x1dbb48u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbb4c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1dbb4cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1dbb50: 0x25ef6580  addiu       $t7, $t7, 0x6580
    ctx->pc = 0x1dbb50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25984));
    // 0x1dbb54: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1dbb54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dbb58: 0x8ded0004  lw          $t5, 0x4($t7)
    ctx->pc = 0x1dbb58u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x446584u));
    // 0x1dbb5c: 0x22e8026  xor         $s0, $s1, $t6
    ctx->pc = 0x1dbb5cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 14));
    // 0x1dbb60: 0xae900000  sw          $s0, 0x0($s4)
    ctx->pc = 0x1dbb60u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 16));
    // 0x1dbb64: 0x18d8826  xor         $s1, $t4, $t5
    ctx->pc = 0x1dbb64u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 12) ^ GPR_U64(ctx, 13));
    // 0x1dbb68: 0xaeb10000  sw          $s1, 0x0($s5)
    ctx->pc = 0x1dbb68u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 17));
    // 0x1dbb6c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1dbb6cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dbb70: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1dbb70u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1dbb74: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1dbb74u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dbb78: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1dbb78u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1dbb7c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DBB7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DBB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBB7Cu;
        // 0x1dbb80: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DBB7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DBB84u;
    // 0x1dbb84: 0x0  nop
    ctx->pc = 0x1dbb84u;
    // NOP
    ctx->pc = 0x1dbb88u;
}
