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

// Function: sub_00122700
// Address: 0x122700 - 0x1227d8
void sub_00122700_0x122700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00122700_0x122700");
#endif

    switch (ctx->pc) {
        case 0x122738u: goto label_122738;
        case 0x122748u: goto label_122748;
        case 0x122750u: goto label_122750;
        case 0x122754u: goto label_122754;
        case 0x122764u: goto label_122764;
        case 0x12276cu: goto label_12276c;
        case 0x12279cu: goto label_12279c;
        case 0x1227acu: goto label_1227ac;
        case 0x1227b4u: goto label_1227b4;
        case 0x1227bcu: goto label_1227bc;
        default: break;
    }

    ctx->pc = 0x122700u;

    // 0x122700: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x122700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x122704: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x122704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x122708: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x122708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x12270c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x12270cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x122710: 0x2dcf0005  sltiu       $t7, $t6, 0x5
    ctx->pc = 0x122710u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x122714: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x122714u;
    {
        const bool branch_taken_0x122714 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x122718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122714u;
        // 0x122718: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122714) {
            ctx->pc = 0x122750u;
            goto label_122750;
        }
    }
    ctx->pc = 0x12271Cu;
    // 0x12271c: 0xe7880  sll         $t7, $t6, 2
    ctx->pc = 0x12271cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x122720: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x122720u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x122724: 0x25ce7ea0  addiu       $t6, $t6, 0x7EA0
    ctx->pc = 0x122724u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 32416));
    // 0x122728: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x122728u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x12272c: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x12272cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x122730: 0x1a00008  jr          $t5
    ctx->pc = 0x122730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x122738u: goto label_122738;
            case 0x122750u: goto label_122750;
            case 0x122764u: goto label_122764;
            case 0x122788u: goto label_122788;
            case 0x1227B4u: goto label_1227b4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x122730u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x122738u;
label_122738:
    // 0x122738: 0x240f000b  addiu       $t7, $zero, 0xB
    ctx->pc = 0x122738u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x12273c: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x12273cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x122740: 0xc04b790  jal         func_12DE40
    ctx->pc = 0x122740u;
    SET_GPR_U32(ctx, 31, 0x122748u);
    ctx->pc = 0x122744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122740u;
    // 0x122744: 0xae0f0008  sw          $t7, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DE40u, 0x122740u, 0x122748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122748u;
label_122748:
    // 0x122748: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x122748u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12274c: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x12274cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_122750:
    // 0x122750: 0x92020005  lbu         $v0, 0x5($s0)
    ctx->pc = 0x122750u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
label_122754:
    // 0x122754: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x122754u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x122758: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x122758u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12275c: 0x3e00008  jr          $ra
    ctx->pc = 0x12275Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x122760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12275Cu;
        // 0x122760: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12275Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x122764u;
label_122764:
    // 0x122764: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x122764u;
    SET_GPR_U32(ctx, 31, 0x12276Cu);
    ctx->pc = 0x122768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122764u;
    // 0x122768: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x122764u, 0x12276Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12276Cu;
label_12276c:
    // 0x12276c: 0x8c4e0040  lw          $t6, 0x40($v0)
    ctx->pc = 0x12276cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x122770: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x122770u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x122774: 0x29ef0005  slti        $t7, $t7, 0x5
    ctx->pc = 0x122774u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x122778: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x122778u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
    // 0x12277c: 0x11e0fff4  beqz        $t7, . + 4 + (-0xC << 2)
    ctx->pc = 0x12277Cu;
    {
        const bool branch_taken_0x12277c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x122780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12277Cu;
        // 0x122780: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12277c) {
            ctx->pc = 0x122750u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_122750;
        }
    }
    ctx->pc = 0x122784u;
    // 0x122784: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x122784u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_122788:
    // 0x122788: 0x920f0004  lbu         $t7, 0x4($s0)
    ctx->pc = 0x122788u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x12278c: 0x51e0fff1  beql        $t7, $zero, . + 4 + (-0xF << 2)
    ctx->pc = 0x12278Cu;
    {
        const bool branch_taken_0x12278c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x12278c) {
            ctx->pc = 0x122790u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12278Cu;
            // 0x122790: 0x92020005  lbu         $v0, 0x5($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x122754u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_122754;
        }
    }
    ctx->pc = 0x122794u;
    // 0x122794: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x122794u;
    SET_GPR_U32(ctx, 31, 0x12279Cu);
    ctx->pc = 0x122798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122794u;
    // 0x122798: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x122794u, 0x12279Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12279Cu;
label_12279c:
    // 0x12279c: 0x8c4d0040  lw          $t5, 0x40($v0)
    ctx->pc = 0x12279cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x1227a0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1227a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1227a4: 0x240e0003  addiu       $t6, $zero, 0x3
    ctx->pc = 0x1227a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1227a8: 0xa1af0010  sb          $t7, 0x10($t5)
    ctx->pc = 0x1227a8u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 16), (uint8_t)GPR_U32(ctx, 15));
label_1227ac:
    // 0x1227ac: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x1227ACu;
    {
        const bool branch_taken_0x1227ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1227B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1227ACu;
        // 0x1227b0: 0xae0e0000  sw          $t6, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1227ac) {
            ctx->pc = 0x122750u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_122750;
        }
    }
    ctx->pc = 0x1227B4u;
label_1227b4:
    // 0x1227b4: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x1227B4u;
    SET_GPR_U32(ctx, 31, 0x1227BCu);
    ctx->pc = 0x1227B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1227B4u;
    // 0x1227b8: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x1227B4u, 0x1227BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1227BCu;
label_1227bc:
    // 0x1227bc: 0x5440ffe5  bnel        $v0, $zero, . + 4 + (-0x1B << 2)
    ctx->pc = 0x1227BCu;
    {
        const bool branch_taken_0x1227bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1227bc) {
            ctx->pc = 0x1227C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1227BCu;
            // 0x1227c0: 0x92020005  lbu         $v0, 0x5($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x122754u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_122754;
        }
    }
    ctx->pc = 0x1227C4u;
    // 0x1227c4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1227c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1227c8: 0x240e0004  addiu       $t6, $zero, 0x4
    ctx->pc = 0x1227c8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1227cc: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x1227CCu;
    {
        const bool branch_taken_0x1227cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1227D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1227CCu;
        // 0x1227d0: 0xa20f0005  sb          $t7, 0x5($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1227cc) {
            ctx->pc = 0x1227ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1227ac;
        }
    }
    ctx->pc = 0x1227D4u;
    // 0x1227d4: 0x0  nop
    ctx->pc = 0x1227d4u;
    // NOP
    ctx->pc = 0x1227d8u;
}
