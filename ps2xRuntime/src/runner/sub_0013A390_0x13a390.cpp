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

// Function: sub_0013A390
// Address: 0x13a390 - 0x13a420
void sub_0013A390_0x13a390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013A390_0x13a390");
#endif

    switch (ctx->pc) {
        case 0x13a3acu: goto label_13a3ac;
        case 0x13a3d0u: goto label_13a3d0;
        case 0x13a3d4u: goto label_13a3d4;
        default: break;
    }

    ctx->pc = 0x13a390u;

    // 0x13a390: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13a390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13a394: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x13a394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x13a398: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13a398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13a39c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x13a39cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x13a3a0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x13a3a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a3a4: 0xc04e8ce  jal         func_13A338
    ctx->pc = 0x13A3A4u;
    SET_GPR_U32(ctx, 31, 0x13A3ACu);
    ctx->pc = 0x13A3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A3A4u;
    // 0x13a3a8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A338u, 0x13A3A4u, 0x13A3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A3ACu;
label_13a3ac:
    // 0x13a3ac: 0x211682b  sltu        $t5, $s0, $s1
    ctx->pc = 0x13a3acu;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x13a3b0: 0x51a00015  beql        $t5, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x13A3B0u;
    {
        const bool branch_taken_0x13a3b0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x13a3b0) {
            ctx->pc = 0x13A3B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13A3B0u;
            // 0x13a3b4: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13A408u;
            goto label_13a408;
        }
    }
    ctx->pc = 0x13A3B8u;
    // 0x13a3b8: 0x904e0000  lbu         $t6, 0x0($v0)
    ctx->pc = 0x13a3b8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13a3bc: 0x55c00005  bnel        $t6, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x13A3BCu;
    {
        const bool branch_taken_0x13a3bc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x13a3bc) {
            ctx->pc = 0x13A3C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13A3BCu;
            // 0x13a3c0: 0xe7600  sll         $t6, $t6, 24 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13A3D4u;
            goto label_13a3d4;
        }
    }
    ctx->pc = 0x13A3C4u;
    // 0x13a3c4: 0x804f0001  lb          $t7, 0x1($v0)
    ctx->pc = 0x13a3c4u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x13a3c8: 0x51e0000f  beql        $t7, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x13A3C8u;
    {
        const bool branch_taken_0x13a3c8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x13a3c8) {
            ctx->pc = 0x13A3CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13A3C8u;
            // 0x13a3cc: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13A408u;
            goto label_13a408;
        }
    }
    ctx->pc = 0x13A3D0u;
label_13a3d0:
    // 0x13a3d0: 0xe7600  sll         $t6, $t6, 24
    ctx->pc = 0x13a3d0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 24));
label_13a3d4:
    // 0x13a3d4: 0x260f0001  addiu       $t7, $s0, 0x1
    ctx->pc = 0x13a3d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x13a3d8: 0xe7603  sra         $t6, $t6, 24
    ctx->pc = 0x13a3d8u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 24));
    // 0x13a3dc: 0x1ee800a  movz        $s0, $t7, $t6
    ctx->pc = 0x13a3dcu;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 15));
    // 0x13a3e0: 0x211682b  sltu        $t5, $s0, $s1
    ctx->pc = 0x13a3e0u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x13a3e4: 0x11a00007  beqz        $t5, . + 4 + (0x7 << 2)
    ctx->pc = 0x13A3E4u;
    {
        const bool branch_taken_0x13a3e4 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A3E4u;
        // 0x13a3e8: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a3e4) {
            ctx->pc = 0x13A404u;
            goto label_13a404;
        }
    }
    ctx->pc = 0x13A3ECu;
    // 0x13a3ec: 0x904f0000  lbu         $t7, 0x0($v0)
    ctx->pc = 0x13a3ecu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13a3f0: 0x15e0fff7  bnez        $t7, . + 4 + (-0x9 << 2)
    ctx->pc = 0x13A3F0u;
    {
        const bool branch_taken_0x13a3f0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x13A3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A3F0u;
        // 0x13a3f4: 0x1e0702d  daddu       $t6, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a3f0) {
            ctx->pc = 0x13A3D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13a3d0;
        }
    }
    ctx->pc = 0x13A3F8u;
    // 0x13a3f8: 0x804f0001  lb          $t7, 0x1($v0)
    ctx->pc = 0x13a3f8u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x13a3fc: 0x55e0fff5  bnel        $t7, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x13A3FCu;
    {
        const bool branch_taken_0x13a3fc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x13a3fc) {
            ctx->pc = 0x13A400u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13A3FCu;
            // 0x13a400: 0xe7600  sll         $t6, $t6, 24 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13A3D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13a3d4;
        }
    }
    ctx->pc = 0x13A404u;
label_13a404:
    // 0x13a404: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13a404u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_13a408:
    // 0x13a408: 0xd100b  movn        $v0, $zero, $t5
    ctx->pc = 0x13a408u;
    if (GPR_U64(ctx, 13) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x13a40c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13a40cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13a410: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x13a410u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13a414: 0x3e00008  jr          $ra
    ctx->pc = 0x13A414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13A418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A414u;
        // 0x13a418: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13A41Cu;
    // 0x13a41c: 0x0  nop
    ctx->pc = 0x13a41cu;
    // NOP
    ctx->pc = 0x13a420u;
}
