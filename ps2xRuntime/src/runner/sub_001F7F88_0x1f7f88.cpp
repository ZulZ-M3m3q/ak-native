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

// Function: sub_001F7F88
// Address: 0x1f7f88 - 0x1f8038
void sub_001F7F88_0x1f7f88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F7F88_0x1f7f88");
#endif

    switch (ctx->pc) {
        case 0x1f7fccu: goto label_1f7fcc;
        case 0x1f7fd4u: goto label_1f7fd4;
        case 0x1f7ff8u: goto label_1f7ff8;
        case 0x1f800cu: goto label_1f800c;
        case 0x1f801cu: goto label_1f801c;
        case 0x1f802cu: goto label_1f802c;
        case 0x1f8034u: goto label_1f8034;
        default: break;
    }

    ctx->pc = 0x1f7f88u;

    // 0x1f7f88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1f7f88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1f7f8c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x1f7f8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1f7f90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f7f90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f7f94: 0x240f00ff  addiu       $t7, $zero, 0xFF
    ctx->pc = 0x1f7f94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1f7f98: 0x108f000a  beq         $a0, $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1F7F98u;
    {
        const bool branch_taken_0x1f7f98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        ctx->pc = 0x1F7F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7F98u;
        // 0x1f7f9c: 0x30840070  andi        $a0, $a0, 0x70 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)112);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7f98) {
            ctx->pc = 0x1F7FC4u;
            goto label_1f7fc4;
        }
    }
    ctx->pc = 0x1F7FA0u;
    // 0x1f7fa0: 0x240f0020  addiu       $t7, $zero, 0x20
    ctx->pc = 0x1f7fa0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1f7fa4: 0x108f001d  beq         $a0, $t7, . + 4 + (0x1D << 2)
    ctx->pc = 0x1F7FA4u;
    {
        const bool branch_taken_0x1f7fa4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        ctx->pc = 0x1F7FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7FA4u;
        // 0x1f7fa8: 0x288f0021  slti        $t7, $a0, 0x21 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)33) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7fa4) {
            ctx->pc = 0x1F801Cu;
            goto label_1f801c;
        }
    }
    ctx->pc = 0x1F7FACu;
    // 0x1f7fac: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F7FACu;
    {
        const bool branch_taken_0x1f7fac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7FACu;
        // 0x1f7fb0: 0x240f0040  addiu       $t7, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7fac) {
            ctx->pc = 0x1F7FD4u;
            goto label_1f7fd4;
        }
    }
    ctx->pc = 0x1F7FB4u;
    // 0x1f7fb4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F7FB4u;
    {
        const bool branch_taken_0x1f7fb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7FB4u;
        // 0x1f7fb8: 0x240f0010  addiu       $t7, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7fb4) {
            ctx->pc = 0x1F7FC4u;
            goto label_1f7fc4;
        }
    }
    ctx->pc = 0x1F7FBCu;
    // 0x1f7fbc: 0x148f001b  bne         $a0, $t7, . + 4 + (0x1B << 2)
    ctx->pc = 0x1F7FBCu;
    {
        const bool branch_taken_0x1f7fbc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 15));
        if (branch_taken_0x1f7fbc) {
            ctx->pc = 0x1F802Cu;
            goto label_1f802c;
        }
    }
    ctx->pc = 0x1F7FC4u;
label_1f7fc4:
    // 0x1f7fc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f7fc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f7fc8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1f7fc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f7fcc:
    // 0x1f7fcc: 0x3e00008  jr          $ra
    ctx->pc = 0x1F7FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F7FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7FCCu;
        // 0x1f7fd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F7FCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F7FD4u;
label_1f7fd4:
    // 0x1f7fd4: 0x108f000d  beq         $a0, $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x1F7FD4u;
    {
        const bool branch_taken_0x1f7fd4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        ctx->pc = 0x1F7FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7FD4u;
        // 0x1f7fd8: 0x288f0041  slti        $t7, $a0, 0x41 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)65) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7fd4) {
            ctx->pc = 0x1F800Cu;
            goto label_1f800c;
        }
    }
    ctx->pc = 0x1F7FDCu;
    // 0x1f7fdc: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F7FDCu;
    {
        const bool branch_taken_0x1f7fdc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7FDCu;
        // 0x1f7fe0: 0x240f0030  addiu       $t7, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7fdc) {
            ctx->pc = 0x1F7FF8u;
            goto label_1f7ff8;
        }
    }
    ctx->pc = 0x1F7FE4u;
    // 0x1f7fe4: 0x148f0011  bne         $a0, $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x1F7FE4u;
    {
        const bool branch_taken_0x1f7fe4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 15));
        ctx->pc = 0x1F7FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7FE4u;
        // 0x1f7fe8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7fe4) {
            ctx->pc = 0x1F802Cu;
            goto label_1f802c;
        }
    }
    ctx->pc = 0x1F7FECu;
    // 0x1f7fec: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1f7fecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7ff0: 0x807e088  j           func_1F8220
    ctx->pc = 0x1F7FF0u;
    ctx->pc = 0x1F7FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7FF0u;
    // 0x1f7ff4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8220u;
    sub_001F8220_0x1f8220(rdram, ctx, runtime); return;
    ctx->pc = 0x1F7FF8u;
label_1f7ff8:
    // 0x1f7ff8: 0x240f0050  addiu       $t7, $zero, 0x50
    ctx->pc = 0x1f7ff8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1f7ffc: 0x148f000b  bne         $a0, $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1F7FFCu;
    {
        const bool branch_taken_0x1f7ffc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 15));
        ctx->pc = 0x1F8000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7FFCu;
        // 0x1f8000: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7ffc) {
            ctx->pc = 0x1F802Cu;
            goto label_1f802c;
        }
    }
    ctx->pc = 0x1F8004u;
    // 0x1f8004: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x1F8004u;
    {
        const bool branch_taken_0x1f8004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8004u;
        // 0x1f8008: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8004) {
            ctx->pc = 0x1F7FCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f7fcc;
        }
    }
    ctx->pc = 0x1F800Cu;
label_1f800c:
    // 0x1f800c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f800cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f8010: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1f8010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8014: 0x807e086  j           func_1F8218
    ctx->pc = 0x1F8014u;
    ctx->pc = 0x1F8018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8014u;
    // 0x1f8018: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8218u;
    sub_001F8218_0x1f8218(rdram, ctx, runtime); return;
    ctx->pc = 0x1F801Cu;
label_1f801c:
    // 0x1f801c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f801cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f8020: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1f8020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8024: 0x807e08a  j           func_1F8228
    ctx->pc = 0x1F8024u;
    ctx->pc = 0x1F8028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8024u;
    // 0x1f8028: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8228u;
    sub_001F8228_0x1f8228(rdram, ctx, runtime); return;
    ctx->pc = 0x1F802Cu;
label_1f802c:
    // 0x1f802c: 0xc07f562  jal         func_1FD588
    ctx->pc = 0x1F802Cu;
    SET_GPR_U32(ctx, 31, 0x1F8034u);
    ctx->pc = 0x1FD588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD588u, 0x1F802Cu, 0x1F8034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8034u;
label_1f8034:
    // 0x1f8034: 0x0  nop
    ctx->pc = 0x1f8034u;
    // NOP
    ctx->pc = 0x1f8038u;
}
