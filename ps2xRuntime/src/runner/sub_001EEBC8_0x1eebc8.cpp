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

// Function: sub_001EEBC8
// Address: 0x1eebc8 - 0x1eec60
void sub_001EEBC8_0x1eebc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EEBC8_0x1eebc8");
#endif

    switch (ctx->pc) {
        case 0x1eebf8u: goto label_1eebf8;
        case 0x1eec18u: goto label_1eec18;
        case 0x1eec2cu: goto label_1eec2c;
        case 0x1eec40u: goto label_1eec40;
        case 0x1eec58u: goto label_1eec58;
        default: break;
    }

    ctx->pc = 0x1eebc8u;

    // 0x1eebc8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1eebc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1eebcc: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1eebccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1eebd0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1eebd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1eebd4: 0x25ef9ae8  addiu       $t7, $t7, -0x6518
    ctx->pc = 0x1eebd4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941416));
    // 0x1eebd8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1eebd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1eebdc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1eebdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1eebe0: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x1eebe0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x1eebe4: 0x8c8e0008  lw          $t6, 0x8($a0)
    ctx->pc = 0x1eebe4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1eebe8: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EEBE8u;
    {
        const bool branch_taken_0x1eebe8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEBE8u;
        // 0x1eebec: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eebe8) {
            ctx->pc = 0x1EEBF8u;
            goto label_1eebf8;
        }
    }
    ctx->pc = 0x1EEBF0u;
    // 0x1eebf0: 0xc07ca16  jal         func_1F2858
    ctx->pc = 0x1EEBF0u;
    SET_GPR_U32(ctx, 31, 0x1EEBF8u);
    ctx->pc = 0x1EEBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEBF0u;
    // 0x1eebf4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2858u, 0x1EEBF0u, 0x1EEBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEBF8u;
label_1eebf8:
    // 0x1eebf8: 0x922f000c  lbu         $t7, 0xC($s1)
    ctx->pc = 0x1eebf8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1eebfc: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EEBFCu;
    {
        const bool branch_taken_0x1eebfc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEBFCu;
        // 0x1eec00: 0x3c0f0035  lui         $t7, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eebfc) {
            ctx->pc = 0x1EEC1Cu;
            goto label_1eec1c;
        }
    }
    ctx->pc = 0x1EEC04u;
    // 0x1eec04: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x1eec04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x1eec08: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EEC08u;
    {
        const bool branch_taken_0x1eec08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eec08) {
            ctx->pc = 0x1EEC0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EEC08u;
            // 0x1eec0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EEC20u;
            goto label_1eec20;
        }
    }
    ctx->pc = 0x1EEC10u;
    // 0x1eec10: 0xc07c634  jal         func_1F18D0
    ctx->pc = 0x1EEC10u;
    SET_GPR_U32(ctx, 31, 0x1EEC18u);
    ctx->pc = 0x1F18D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18D0u, 0x1EEC10u, 0x1EEC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEC18u;
label_1eec18:
    // 0x1eec18: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1eec18u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_1eec1c:
    // 0x1eec1c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1eec1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1eec20:
    // 0x1eec20: 0x25ef9fd0  addiu       $t7, $t7, -0x6030
    ctx->pc = 0x1eec20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942672));
    // 0x1eec24: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x1EEC24u;
    SET_GPR_U32(ctx, 31, 0x1EEC2Cu);
    ctx->pc = 0x1EEC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEC24u;
    // 0x1eec28: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x1EEC24u, 0x1EEC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEC2Cu;
label_1eec2c:
    // 0x1eec2c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1eec2cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eec30: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1eec30u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1eec34: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1eec34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eec38: 0x3e00008  jr          $ra
    ctx->pc = 0x1EEC38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EEC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEC38u;
        // 0x1eec3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EEC38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EEC40u;
label_1eec40:
    // 0x1eec40: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1eec40u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1eec44: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1eec44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eec48: 0x25ef9fd0  addiu       $t7, $t7, -0x6030
    ctx->pc = 0x1eec48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942672));
    // 0x1eec4c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1eec4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eec50: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x1EEC50u;
    SET_GPR_U32(ctx, 31, 0x1EEC58u);
    ctx->pc = 0x1EEC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEC50u;
    // 0x1eec54: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x1EEC50u, 0x1EEC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEC58u;
label_1eec58:
    // 0x1eec58: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x1EEC58u;
    SET_GPR_U32(ctx, 31, 0x1EEC60u);
    ctx->pc = 0x1EEC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEC58u;
    // 0x1eec5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x1EEC58u, 0x1EEC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEC60u;
}
