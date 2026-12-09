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

// Function: sub_00257FF8
// Address: 0x257ff8 - 0x258050
void sub_00257FF8_0x257ff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00257FF8_0x257ff8");
#endif

    switch (ctx->pc) {
        case 0x257ff8u: goto label_257ff8;
        case 0x257ffcu: goto label_257ffc;
        case 0x258000u: goto label_258000;
        case 0x258004u: goto label_258004;
        case 0x258008u: goto label_258008;
        case 0x25800cu: goto label_25800c;
        case 0x258010u: goto label_258010;
        case 0x258014u: goto label_258014;
        case 0x258018u: goto label_258018;
        case 0x25801cu: goto label_25801c;
        case 0x258020u: goto label_258020;
        case 0x258024u: goto label_258024;
        case 0x258028u: goto label_258028;
        case 0x25802cu: goto label_25802c;
        case 0x258030u: goto label_258030;
        case 0x258034u: goto label_258034;
        case 0x258038u: goto label_258038;
        case 0x25803cu: goto label_25803c;
        case 0x258040u: goto label_258040;
        case 0x258044u: goto label_258044;
        case 0x258048u: goto label_258048;
        case 0x25804cu: goto label_25804c;
        default: break;
    }

    ctx->pc = 0x257ff8u;

label_257ff8:
    // 0x257ff8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x257ff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_257ffc:
    // 0x257ffc: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x257ffcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_258000:
    // 0x258000: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x258000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
label_258004:
    // 0x258004: 0x84600  sll         $t0, $t0, 24
    ctx->pc = 0x258004u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
label_258008:
    // 0x258008: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x258008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_25800c:
    // 0x25800c: 0x84603  sra         $t0, $t0, 24
    ctx->pc = 0x25800cu;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 24));
label_258010:
    // 0x258010: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x258010u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_258014:
    // 0x258014: 0x312900ff  andi        $t1, $t1, 0xFF
    ctx->pc = 0x258014u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
label_258018:
    // 0x258018: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x258018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_25801c:
    // 0x25801c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25801cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_258020:
    // 0x258020: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x258020u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
label_258024:
    // 0x258024: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x258024u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_258028:
    // 0x258028: 0xafaf0014  sw          $t7, 0x14($sp)
    ctx->pc = 0x258028u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 15));
label_25802c:
    // 0x25802c: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x25802cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
label_258030:
    // 0x258030: 0x1e0f809  jalr        $t7
label_258034:
    if (ctx->pc == 0x258034u) {
        ctx->pc = 0x258034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258030u;
        // 0x258034: 0xdfa60010  ld          $a2, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x258038u;
        goto label_258038;
    }
    ctx->pc = 0x258030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x258038u);
        ctx->pc = 0x258034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258030u;
        // 0x258034: 0xdfa60010  ld          $a2, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258030u, 0x258038u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x258038u;
label_258038:
    // 0x258038: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x258038u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25803c:
    // 0x25803c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x25803cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_258040:
    // 0x258040: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x258040u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_258044:
    // 0x258044: 0x3e00008  jr          $ra
label_258048:
    if (ctx->pc == 0x258048u) {
        ctx->pc = 0x258048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258044u;
        // 0x258048: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25804Cu;
        goto label_25804c;
    }
    ctx->pc = 0x258044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258044u;
        // 0x258048: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258044u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25804Cu;
label_25804c:
    // 0x25804c: 0x0  nop
    ctx->pc = 0x25804cu;
    // NOP
    ctx->pc = 0x258050u;
}
