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

// Function: sub_00227A80
// Address: 0x227a80 - 0x227b20
void sub_00227A80_0x227a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00227A80_0x227a80");
#endif

    switch (ctx->pc) {
        case 0x227a80u: goto label_227a80;
        case 0x227a84u: goto label_227a84;
        case 0x227a88u: goto label_227a88;
        case 0x227a8cu: goto label_227a8c;
        case 0x227a90u: goto label_227a90;
        case 0x227a94u: goto label_227a94;
        case 0x227a98u: goto label_227a98;
        case 0x227a9cu: goto label_227a9c;
        case 0x227aa0u: goto label_227aa0;
        case 0x227aa4u: goto label_227aa4;
        case 0x227aa8u: goto label_227aa8;
        case 0x227aacu: goto label_227aac;
        case 0x227ab0u: goto label_227ab0;
        case 0x227ab4u: goto label_227ab4;
        case 0x227ab8u: goto label_227ab8;
        case 0x227abcu: goto label_227abc;
        case 0x227ac0u: goto label_227ac0;
        case 0x227ac4u: goto label_227ac4;
        case 0x227ac8u: goto label_227ac8;
        case 0x227accu: goto label_227acc;
        case 0x227ad0u: goto label_227ad0;
        case 0x227ad4u: goto label_227ad4;
        case 0x227ad8u: goto label_227ad8;
        case 0x227adcu: goto label_227adc;
        case 0x227ae0u: goto label_227ae0;
        case 0x227ae4u: goto label_227ae4;
        case 0x227ae8u: goto label_227ae8;
        case 0x227aecu: goto label_227aec;
        case 0x227af0u: goto label_227af0;
        case 0x227af4u: goto label_227af4;
        case 0x227af8u: goto label_227af8;
        case 0x227afcu: goto label_227afc;
        case 0x227b00u: goto label_227b00;
        case 0x227b04u: goto label_227b04;
        case 0x227b08u: goto label_227b08;
        case 0x227b0cu: goto label_227b0c;
        case 0x227b10u: goto label_227b10;
        case 0x227b14u: goto label_227b14;
        case 0x227b18u: goto label_227b18;
        case 0x227b1cu: goto label_227b1c;
        default: break;
    }

    ctx->pc = 0x227a80u;

label_227a80:
    // 0x227a80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x227a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_227a84:
    // 0x227a84: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x227a84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_227a88:
    // 0x227a88: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x227a88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_227a8c:
    // 0x227a8c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x227a8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_227a90:
    // 0x227a90: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x227a90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_227a94:
    // 0x227a94: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x227a94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_227a98:
    // 0x227a98: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x227a98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_227a9c:
    // 0x227a9c: 0x1085001a  beq         $a0, $a1, . + 4 + (0x1A << 2)
label_227aa0:
    if (ctx->pc == 0x227AA0u) {
        ctx->pc = 0x227AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227A9Cu;
        // 0x227aa0: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227AA4u;
        goto label_227aa4;
    }
    ctx->pc = 0x227A9Cu;
    {
        const bool branch_taken_0x227a9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x227AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227A9Cu;
        // 0x227aa0: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227a9c) {
            ctx->pc = 0x227B08u;
            goto label_227b08;
        }
    }
    ctx->pc = 0x227AA4u;
label_227aa4:
    // 0x227aa4: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x227aa4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_227aa8:
    // 0x227aa8: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
label_227aac:
    if (ctx->pc == 0x227AACu) {
        ctx->pc = 0x227AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227AA8u;
        // 0x227aac: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227AB0u;
        goto label_227ab0;
    }
    ctx->pc = 0x227AA8u;
    {
        const bool branch_taken_0x227aa8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x227AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227AA8u;
        // 0x227aac: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227aa8) {
            ctx->pc = 0x227AFCu;
            goto label_227afc;
        }
    }
    ctx->pc = 0x227AB0u;
label_227ab0:
    // 0x227ab0: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x227ab0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_227ab4:
    // 0x227ab4: 0x8dee002c  lw          $t6, 0x2C($t7)
    ctx->pc = 0x227ab4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_227ab8:
    // 0x227ab8: 0x1c0f809  jalr        $t6
label_227abc:
    if (ctx->pc == 0x227ABCu) {
        ctx->pc = 0x227AC0u;
        goto label_227ac0;
    }
    ctx->pc = 0x227AB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x227AC0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227AB8u, 0x227AC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x227AC0u;
label_227ac0:
    // 0x227ac0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x227ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_227ac4:
    // 0x227ac4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x227ac4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_227ac8:
    // 0x227ac8: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x227ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_227acc:
    // 0x227acc: 0x40f809  jalr        $v0
label_227ad0:
    if (ctx->pc == 0x227AD0u) {
        ctx->pc = 0x227AD4u;
        goto label_227ad4;
    }
    ctx->pc = 0x227ACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x227AD4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227ACCu, 0x227AD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x227AD4u;
label_227ad4:
    // 0x227ad4: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_227ad8:
    if (ctx->pc == 0x227AD8u) {
        ctx->pc = 0x227AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227AD4u;
        // 0x227ad8: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227ADCu;
        goto label_227adc;
    }
    ctx->pc = 0x227AD4u;
    {
        const bool branch_taken_0x227ad4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x227ad4) {
            ctx->pc = 0x227AD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x227AD4u;
            // 0x227ad8: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x227AFCu;
            goto label_227afc;
        }
    }
    ctx->pc = 0x227ADCu;
label_227adc:
    // 0x227adc: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x227adcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_227ae0:
    // 0x227ae0: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_227ae4:
    if (ctx->pc == 0x227AE4u) {
        ctx->pc = 0x227AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227AE0u;
        // 0x227ae4: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227AE8u;
        goto label_227ae8;
    }
    ctx->pc = 0x227AE0u;
    {
        const bool branch_taken_0x227ae0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x227AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227AE0u;
        // 0x227ae4: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227ae0) {
            ctx->pc = 0x227AF8u;
            goto label_227af8;
        }
    }
    ctx->pc = 0x227AE8u;
label_227ae8:
    // 0x227ae8: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x227ae8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_227aec:
    // 0x227aec: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x227aecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_227af0:
    // 0x227af0: 0x1c0f809  jalr        $t6
label_227af4:
    if (ctx->pc == 0x227AF4u) {
        ctx->pc = 0x227AF8u;
        goto label_227af8;
    }
    ctx->pc = 0x227AF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x227AF8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227AF0u, 0x227AF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x227AF8u;
label_227af8:
    // 0x227af8: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x227af8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_227afc:
    // 0x227afc: 0x26300004  addiu       $s0, $s1, 0x4
    ctx->pc = 0x227afcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_227b00:
    // 0x227b00: 0x1612ffe8  bne         $s0, $s2, . + 4 + (-0x18 << 2)
label_227b04:
    if (ctx->pc == 0x227B04u) {
        ctx->pc = 0x227B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227B00u;
        // 0x227b04: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227B08u;
        goto label_227b08;
    }
    ctx->pc = 0x227B00u;
    {
        const bool branch_taken_0x227b00 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        ctx->pc = 0x227B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227B00u;
        // 0x227b04: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227b00) {
            ctx->pc = 0x227AA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_227aa4;
        }
    }
    ctx->pc = 0x227B08u;
label_227b08:
    // 0x227b08: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x227b08u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_227b0c:
    // 0x227b0c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x227b0cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_227b10:
    // 0x227b10: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x227b10u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_227b14:
    // 0x227b14: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x227b14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_227b18:
    // 0x227b18: 0x3e00008  jr          $ra
label_227b1c:
    if (ctx->pc == 0x227B1Cu) {
        ctx->pc = 0x227B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227B18u;
        // 0x227b1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227B20u;
        goto label_fallthrough_0x227b18;
    }
    ctx->pc = 0x227B18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x227B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227B18u;
        // 0x227b1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227B18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x227b18:
    ctx->pc = 0x227B20u;
}
