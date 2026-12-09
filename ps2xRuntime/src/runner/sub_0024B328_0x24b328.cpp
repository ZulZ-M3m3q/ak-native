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

// Function: sub_0024B328
// Address: 0x24b328 - 0x24b390
void sub_0024B328_0x24b328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024B328_0x24b328");
#endif

    switch (ctx->pc) {
        case 0x24b328u: goto label_24b328;
        case 0x24b32cu: goto label_24b32c;
        case 0x24b330u: goto label_24b330;
        case 0x24b334u: goto label_24b334;
        case 0x24b338u: goto label_24b338;
        case 0x24b33cu: goto label_24b33c;
        case 0x24b340u: goto label_24b340;
        case 0x24b344u: goto label_24b344;
        case 0x24b348u: goto label_24b348;
        case 0x24b34cu: goto label_24b34c;
        case 0x24b350u: goto label_24b350;
        case 0x24b354u: goto label_24b354;
        case 0x24b358u: goto label_24b358;
        case 0x24b35cu: goto label_24b35c;
        case 0x24b360u: goto label_24b360;
        case 0x24b364u: goto label_24b364;
        case 0x24b368u: goto label_24b368;
        case 0x24b36cu: goto label_24b36c;
        case 0x24b370u: goto label_24b370;
        case 0x24b374u: goto label_24b374;
        case 0x24b378u: goto label_24b378;
        case 0x24b37cu: goto label_24b37c;
        case 0x24b380u: goto label_24b380;
        case 0x24b384u: goto label_24b384;
        case 0x24b388u: goto label_24b388;
        case 0x24b38cu: goto label_24b38c;
        default: break;
    }

    ctx->pc = 0x24b328u;

label_24b328:
    // 0x24b328: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24b328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_24b32c:
    // 0x24b32c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24b32cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_24b330:
    // 0x24b330: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24b330u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_24b334:
    // 0x24b334: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24b334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_24b338:
    // 0x24b338: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x24b338u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_24b33c:
    // 0x24b33c: 0x8caf0010  lw          $t7, 0x10($a1)
    ctx->pc = 0x24b33cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
label_24b340:
    // 0x24b340: 0x31ef0100  andi        $t7, $t7, 0x100
    ctx->pc = 0x24b340u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)256);
label_24b344:
    // 0x24b344: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
label_24b348:
    if (ctx->pc == 0x24B348u) {
        ctx->pc = 0x24B348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B344u;
        // 0x24b348: 0x8c910008  lw          $s1, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24B34Cu;
        goto label_24b34c;
    }
    ctx->pc = 0x24B344u;
    {
        const bool branch_taken_0x24b344 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B344u;
        // 0x24b348: 0x8c910008  lw          $s1, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b344) {
            ctx->pc = 0x24B37Cu;
            goto label_24b37c;
        }
    }
    ctx->pc = 0x24B34Cu;
label_24b34c:
    // 0x24b34c: 0x8caf0014  lw          $t7, 0x14($a1)
    ctx->pc = 0x24b34cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_24b350:
    // 0x24b350: 0x122f000a  beq         $s1, $t7, . + 4 + (0xA << 2)
label_24b354:
    if (ctx->pc == 0x24B354u) {
        ctx->pc = 0x24B354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B350u;
        // 0x24b354: 0x22f2823  subu        $a1, $s1, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24B358u;
        goto label_24b358;
    }
    ctx->pc = 0x24B350u;
    {
        const bool branch_taken_0x24b350 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 15));
        ctx->pc = 0x24B354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B350u;
        // 0x24b354: 0x22f2823  subu        $a1, $s1, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b350) {
            ctx->pc = 0x24B37Cu;
            goto label_24b37c;
        }
    }
    ctx->pc = 0x24B358u;
label_24b358:
    // 0x24b358: 0x8e0e000c  lw          $t6, 0xC($s0)
    ctx->pc = 0x24b358u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_24b35c:
    // 0x24b35c: 0x8dcf0034  lw          $t7, 0x34($t6)
    ctx->pc = 0x24b35cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 52)));
label_24b360:
    // 0x24b360: 0x1e0f809  jalr        $t7
label_24b364:
    if (ctx->pc == 0x24B364u) {
        ctx->pc = 0x24B364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B360u;
        // 0x24b364: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24B368u;
        goto label_24b368;
    }
    ctx->pc = 0x24B360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x24B368u);
        ctx->pc = 0x24B364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B360u;
        // 0x24b364: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B360u, 0x24B368u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24B368u;
label_24b368:
    // 0x24b368: 0x8e0e0010  lw          $t6, 0x10($s0)
    ctx->pc = 0x24b368u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_24b36c:
    // 0x24b36c: 0x240ffeff  addiu       $t7, $zero, -0x101
    ctx->pc = 0x24b36cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_24b370:
    // 0x24b370: 0xae110014  sw          $s1, 0x14($s0)
    ctx->pc = 0x24b370u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 17));
label_24b374:
    // 0x24b374: 0x1cf7024  and         $t6, $t6, $t7
    ctx->pc = 0x24b374u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
label_24b378:
    // 0x24b378: 0xae0e0010  sw          $t6, 0x10($s0)
    ctx->pc = 0x24b378u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 14));
label_24b37c:
    // 0x24b37c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24b37cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24b380:
    // 0x24b380: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24b380u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_24b384:
    // 0x24b384: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24b384u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_24b388:
    // 0x24b388: 0x3e00008  jr          $ra
label_24b38c:
    if (ctx->pc == 0x24B38Cu) {
        ctx->pc = 0x24B38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B388u;
        // 0x24b38c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24B390u;
        goto label_fallthrough_0x24b388;
    }
    ctx->pc = 0x24B388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24B38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B388u;
        // 0x24b38c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B388u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x24b388:
    ctx->pc = 0x24B390u;
}
