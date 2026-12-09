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

// Function: sub_0023C740
// Address: 0x23c740 - 0x23c828
void sub_0023C740_0x23c740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023C740_0x23c740");
#endif

    switch (ctx->pc) {
        case 0x23c768u: goto label_23c768;
        case 0x23c794u: goto label_23c794;
        case 0x23c7c4u: goto label_23c7c4;
        case 0x23c7f0u: goto label_23c7f0;
        default: break;
    }

    ctx->pc = 0x23c740u;

    // 0x23c740: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x23c740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x23c744: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x23c744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x23c748: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x23c748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x23c74c: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x23c74cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x23c750: 0x30f000ff  andi        $s0, $a3, 0xFF
    ctx->pc = 0x23c750u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x23c754: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x23c754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x23c758: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x23c758u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c75c: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x23c75cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x23c760: 0xc08f08a  jal         func_23C228
    ctx->pc = 0x23C760u;
    SET_GPR_U32(ctx, 31, 0x23C768u);
    ctx->pc = 0x23C764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C760u;
    // 0x23c764: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C228u, 0x23C760u, 0x23C768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C768u;
label_23c768:
    // 0x23c768: 0x2651002c  addiu       $s1, $s2, 0x2C
    ctx->pc = 0x23c768u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
    // 0x23c76c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x23c76cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x23c770: 0xa2500028  sb          $s0, 0x28($s2)
    ctx->pc = 0x23c770u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 40), (uint8_t)GPR_U32(ctx, 16));
    // 0x23c774: 0x25ef7b20  addiu       $t7, $t7, 0x7B20
    ctx->pc = 0x23c774u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31520));
    // 0x23c778: 0xae530024  sw          $s3, 0x24($s2)
    ctx->pc = 0x23c778u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 19));
    // 0x23c77c: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x23c77cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
    // 0x23c780: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x23c780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x23c784: 0x2650003c  addiu       $s0, $s2, 0x3C
    ctx->pc = 0x23c784u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 60));
    // 0x23c788: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x23c788u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x23c78c: 0xc089a4c  jal         func_226930
    ctx->pc = 0x23C78Cu;
    SET_GPR_U32(ctx, 31, 0x23C794u);
    ctx->pc = 0x23C790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C78Cu;
    // 0x23c790: 0x2652004c  addiu       $s2, $s2, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x23C78Cu, 0x23C794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C794u;
label_23c794:
    // 0x23c794: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x23c794u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x23c798: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x23c798u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x23c79c: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x23c79cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x23c7a0: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x23c7a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x23c7a4: 0x8e2e0004  lw          $t6, 0x4($s1)
    ctx->pc = 0x23c7a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x23c7a8: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x23c7a8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 0));
    // 0x23c7ac: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x23c7acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x23c7b0: 0xadef0008  sw          $t7, 0x8($t7)
    ctx->pc = 0x23c7b0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 15));
    // 0x23c7b4: 0x8e2e0004  lw          $t6, 0x4($s1)
    ctx->pc = 0x23c7b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x23c7b8: 0xadce000c  sw          $t6, 0xC($t6)
    ctx->pc = 0x23c7b8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 14));
    // 0x23c7bc: 0xc089a4c  jal         func_226930
    ctx->pc = 0x23C7BCu;
    SET_GPR_U32(ctx, 31, 0x23C7C4u);
    ctx->pc = 0x23C7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C7BCu;
    // 0x23c7c0: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x23C7BCu, 0x23C7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C7C4u;
label_23c7c4:
    // 0x23c7c4: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x23c7c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x23c7c8: 0x240d0004  addiu       $t5, $zero, 0x4
    ctx->pc = 0x23c7c8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23c7cc: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x23c7ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x23c7d0: 0x240cffff  addiu       $t4, $zero, -0x1
    ctx->pc = 0x23c7d0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23c7d4: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x23c7d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x23c7d8: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x23c7d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23c7dc: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x23c7dcu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 0));
    // 0x23c7e0: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x23c7e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23c7e4: 0xadef0008  sw          $t7, 0x8($t7)
    ctx->pc = 0x23c7e4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 15));
    // 0x23c7e8: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x23c7e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23c7ec: 0xadce000c  sw          $t6, 0xC($t6)
    ctx->pc = 0x23c7ecu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 14));
label_23c7f0:
    // 0x23c7f0: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x23c7f0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x23c7f4: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x23c7f4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x23c7f8: 0x0  nop
    ctx->pc = 0x23c7f8u;
    // NOP
    // 0x23c7fc: 0x0  nop
    ctx->pc = 0x23c7fcu;
    // NOP
    // 0x23c800: 0x0  nop
    ctx->pc = 0x23c800u;
    // NOP
    // 0x23c804: 0x15acfffa  bne         $t5, $t4, . + 4 + (-0x6 << 2)
    ctx->pc = 0x23C804u;
    {
        const bool branch_taken_0x23c804 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 12));
        ctx->pc = 0x23C808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C804u;
        // 0x23c808: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c804) {
            ctx->pc = 0x23C7F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23c7f0;
        }
    }
    ctx->pc = 0x23C80Cu;
    // 0x23c80c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x23c80cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23c810: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x23c810u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x23c814: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x23c814u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23c818: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x23c818u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x23c81c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x23c81cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23c820: 0x3e00008  jr          $ra
    ctx->pc = 0x23C820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C820u;
        // 0x23c824: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C828u;
}
