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

// Function: sub_001BB338
// Address: 0x1bb338 - 0x1bb3e0
void sub_001BB338_0x1bb338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BB338_0x1bb338");
#endif

    switch (ctx->pc) {
        case 0x1bb374u: goto label_1bb374;
        case 0x1bb384u: goto label_1bb384;
        case 0x1bb398u: goto label_1bb398;
        default: break;
    }

    ctx->pc = 0x1bb338u;

    // 0x1bb338: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1bb338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1bb33c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1bb33cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1bb340: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1bb340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1bb344: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1bb344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x1bb348: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1bb348u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb34c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bb34cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bb350: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1bb350u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb354: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1bb354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1bb358: 0x24850020  addiu       $a1, $a0, 0x20
    ctx->pc = 0x1bb358u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x1bb35c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1bb35cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1bb360: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x1bb360u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x1bb364: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1bb364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1bb368: 0x9496000a  lhu         $s6, 0xA($a0)
    ctx->pc = 0x1bb368u;
    SET_GPR_ZE32(ctx, 22, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x1bb36c: 0x12c00011  beqz        $s6, . + 4 + (0x11 << 2)
    ctx->pc = 0x1BB36Cu;
    {
        const bool branch_taken_0x1bb36c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB36Cu;
        // 0x1bb370: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb36c) {
            ctx->pc = 0x1BB3B4u;
            goto label_1bb3b4;
        }
    }
    ctx->pc = 0x1BB374u;
label_1bb374:
    // 0x1bb374: 0x94b20002  lhu         $s2, 0x2($a1)
    ctx->pc = 0x1bb374u;
    SET_GPR_ZE32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x1bb378: 0x24b00018  addiu       $s0, $a1, 0x18
    ctx->pc = 0x1bb378u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 24));
    // 0x1bb37c: 0x12400009  beqz        $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x1BB37Cu;
    {
        const bool branch_taken_0x1bb37c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB37Cu;
        // 0x1bb380: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb37c) {
            ctx->pc = 0x1BB3A4u;
            goto label_1bb3a4;
        }
    }
    ctx->pc = 0x1BB384u;
label_1bb384:
    // 0x1bb384: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1bb384u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb388: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1bb388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb38c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1bb38cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb390: 0xc06ecf8  jal         func_1BB3E0
    ctx->pc = 0x1BB390u;
    SET_GPR_U32(ctx, 31, 0x1BB398u);
    ctx->pc = 0x1BB394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB390u;
    // 0x1bb394: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB3E0u, 0x1BB390u, 0x1BB398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB398u;
label_1bb398:
    // 0x1bb398: 0x232782b  sltu        $t7, $s1, $s2
    ctx->pc = 0x1bb398u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x1bb39c: 0x15e0fff9  bnez        $t7, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1BB39Cu;
    {
        const bool branch_taken_0x1bb39c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BB3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB39Cu;
        // 0x1bb3a0: 0x26100028  addiu       $s0, $s0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb39c) {
            ctx->pc = 0x1BB384u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bb384;
        }
    }
    ctx->pc = 0x1BB3A4u;
label_1bb3a4:
    // 0x1bb3a4: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1bb3a4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1bb3a8: 0x2b6782b  sltu        $t7, $s5, $s6
    ctx->pc = 0x1bb3a8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x1bb3ac: 0x15e0fff1  bnez        $t7, . + 4 + (-0xF << 2)
    ctx->pc = 0x1BB3ACu;
    {
        const bool branch_taken_0x1bb3ac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BB3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB3ACu;
        // 0x1bb3b0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb3ac) {
            ctx->pc = 0x1BB374u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bb374;
        }
    }
    ctx->pc = 0x1BB3B4u;
label_1bb3b4:
    // 0x1bb3b4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bb3b4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bb3b8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1bb3b8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bb3bc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1bb3bcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bb3c0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1bb3c0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1bb3c4: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1bb3c4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bb3c8: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1bb3c8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1bb3cc: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x1bb3ccu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1bb3d0: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1bb3d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1bb3d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1BB3D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BB3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB3D4u;
        // 0x1bb3d8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB3D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BB3DCu;
    // 0x1bb3dc: 0x0  nop
    ctx->pc = 0x1bb3dcu;
    // NOP
    ctx->pc = 0x1bb3e0u;
}
