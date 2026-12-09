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

// Function: sub_0025FF38
// Address: 0x25ff38 - 0x25ffb0
void sub_0025FF38_0x25ff38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025FF38_0x25ff38");
#endif

    switch (ctx->pc) {
        case 0x25ff38u: goto label_25ff38;
        case 0x25ff3cu: goto label_25ff3c;
        case 0x25ff40u: goto label_25ff40;
        case 0x25ff44u: goto label_25ff44;
        case 0x25ff48u: goto label_25ff48;
        case 0x25ff4cu: goto label_25ff4c;
        case 0x25ff50u: goto label_25ff50;
        case 0x25ff54u: goto label_25ff54;
        case 0x25ff58u: goto label_25ff58;
        case 0x25ff5cu: goto label_25ff5c;
        case 0x25ff60u: goto label_25ff60;
        case 0x25ff64u: goto label_25ff64;
        case 0x25ff68u: goto label_25ff68;
        case 0x25ff6cu: goto label_25ff6c;
        case 0x25ff70u: goto label_25ff70;
        case 0x25ff74u: goto label_25ff74;
        case 0x25ff78u: goto label_25ff78;
        case 0x25ff7cu: goto label_25ff7c;
        case 0x25ff80u: goto label_25ff80;
        case 0x25ff84u: goto label_25ff84;
        case 0x25ff88u: goto label_25ff88;
        case 0x25ff8cu: goto label_25ff8c;
        case 0x25ff90u: goto label_25ff90;
        case 0x25ff94u: goto label_25ff94;
        case 0x25ff98u: goto label_25ff98;
        case 0x25ff9cu: goto label_25ff9c;
        case 0x25ffa0u: goto label_25ffa0;
        case 0x25ffa4u: goto label_25ffa4;
        case 0x25ffa8u: goto label_25ffa8;
        case 0x25ffacu: goto label_25ffac;
        default: break;
    }

    ctx->pc = 0x25ff38u;

label_25ff38:
    // 0x25ff38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25ff38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_25ff3c:
    // 0x25ff3c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25ff3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_25ff40:
    // 0x25ff40: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25ff40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_25ff44:
    // 0x25ff44: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x25ff44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_25ff48:
    // 0x25ff48: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x25ff48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_25ff4c:
    // 0x25ff4c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x25ff4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_25ff50:
    // 0x25ff50: 0x24a50030  addiu       $a1, $a1, 0x30
    ctx->pc = 0x25ff50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 48));
label_25ff54:
    // 0x25ff54: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x25ff54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_25ff58:
    // 0x25ff58: 0x920f0034  lbu         $t7, 0x34($s0)
    ctx->pc = 0x25ff58u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 52)));
label_25ff5c:
    // 0x25ff5c: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
label_25ff60:
    if (ctx->pc == 0x25FF60u) {
        ctx->pc = 0x25FF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FF5Cu;
        // 0x25ff60: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FF64u;
        goto label_25ff64;
    }
    ctx->pc = 0x25FF5Cu;
    {
        const bool branch_taken_0x25ff5c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FF5Cu;
        // 0x25ff60: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ff5c) {
            ctx->pc = 0x25FF9Cu;
            goto label_25ff9c;
        }
    }
    ctx->pc = 0x25FF64u;
label_25ff64:
    // 0x25ff64: 0xc07b692  jal         func_1EDA48
label_25ff68:
    if (ctx->pc == 0x25FF68u) {
        ctx->pc = 0x25FF6Cu;
        goto label_25ff6c;
    }
    ctx->pc = 0x25FF64u;
    SET_GPR_U32(ctx, 31, 0x25FF6Cu);
    ctx->pc = 0x1EDA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EDA48u, 0x25FF64u, 0x25FF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FF6Cu;
label_25ff6c:
    // 0x25ff6c: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x25ff6cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_25ff70:
    // 0x25ff70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25ff70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25ff74:
    // 0x25ff74: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x25ff74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
label_25ff78:
    // 0x25ff78: 0x1e0f809  jalr        $t7
label_25ff7c:
    if (ctx->pc == 0x25FF7Cu) {
        ctx->pc = 0x25FF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FF78u;
        // 0x25ff7c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FF80u;
        goto label_25ff80;
    }
    ctx->pc = 0x25FF78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x25FF80u);
        ctx->pc = 0x25FF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FF78u;
        // 0x25ff7c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25FF78u, 0x25FF80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25FF80u;
label_25ff80:
    // 0x25ff80: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x25ff80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25ff84:
    // 0x25ff84: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25ff84u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_25ff88:
    // 0x25ff88: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25ff88u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_25ff8c:
    // 0x25ff8c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x25ff8cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_25ff90:
    // 0x25ff90: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x25ff90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_25ff94:
    // 0x25ff94: 0x3e00008  jr          $ra
label_25ff98:
    if (ctx->pc == 0x25FF98u) {
        ctx->pc = 0x25FF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FF94u;
        // 0x25ff98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FF9Cu;
        goto label_25ff9c;
    }
    ctx->pc = 0x25FF94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25FF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FF94u;
        // 0x25ff98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25FF94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25FF9Cu;
label_25ff9c:
    // 0x25ff9c: 0xc07b672  jal         func_1ED9C8
label_25ffa0:
    if (ctx->pc == 0x25FFA0u) {
        ctx->pc = 0x25FFA4u;
        goto label_25ffa4;
    }
    ctx->pc = 0x25FF9Cu;
    SET_GPR_U32(ctx, 31, 0x25FFA4u);
    ctx->pc = 0x1ED9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED9C8u, 0x25FF9Cu, 0x25FFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FFA4u;
label_25ffa4:
    // 0x25ffa4: 0x1000fff2  b           . + 4 + (-0xE << 2)
label_25ffa8:
    if (ctx->pc == 0x25FFA8u) {
        ctx->pc = 0x25FFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FFA4u;
        // 0x25ffa8: 0x8e0e0000  lw          $t6, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FFACu;
        goto label_25ffac;
    }
    ctx->pc = 0x25FFA4u;
    {
        const bool branch_taken_0x25ffa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FFA4u;
        // 0x25ffa8: 0x8e0e0000  lw          $t6, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ffa4) {
            ctx->pc = 0x25FF70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25ff70;
        }
    }
    ctx->pc = 0x25FFACu;
label_25ffac:
    // 0x25ffac: 0x0  nop
    ctx->pc = 0x25ffacu;
    // NOP
    ctx->pc = 0x25ffb0u;
}
