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

// Function: sub_00186198
// Address: 0x186198 - 0x186230
void sub_00186198_0x186198(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00186198_0x186198");
#endif

    switch (ctx->pc) {
        case 0x1861bcu: goto label_1861bc;
        case 0x1861c8u: goto label_1861c8;
        case 0x1861f0u: goto label_1861f0;
        case 0x186204u: goto label_186204;
        default: break;
    }

    ctx->pc = 0x186198u;

    // 0x186198: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x186198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18619c: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x18619cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x1861a0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1861a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1861a4: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x1861a4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x1861a8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1861a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1861ac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1861acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1861b0: 0x58400  sll         $s0, $a1, 16
    ctx->pc = 0x1861b0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x1861b4: 0xc061af6  jal         func_186BD8
    ctx->pc = 0x1861B4u;
    SET_GPR_U32(ctx, 31, 0x1861BCu);
    ctx->pc = 0x1861B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1861B4u;
    // 0x1861b8: 0x108403  sra         $s0, $s0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186BD8u, 0x1861B4u, 0x1861BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1861BCu;
label_1861bc:
    // 0x1861bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1861bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1861c0: 0xc061af6  jal         func_186BD8
    ctx->pc = 0x1861C0u;
    SET_GPR_U32(ctx, 31, 0x1861C8u);
    ctx->pc = 0x1861C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1861C0u;
    // 0x1861c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186BD8u, 0x1861C0u, 0x1861C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1861C8u;
label_1861c8:
    // 0x1861c8: 0x304fffff  andi        $t7, $v0, 0xFFFF
    ctx->pc = 0x1861c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1861cc: 0x2def0040  sltiu       $t7, $t7, 0x40
    ctx->pc = 0x1861ccu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x1861d0: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1861D0u;
    {
        const bool branch_taken_0x1861d0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1861d0) {
            ctx->pc = 0x186204u;
            goto label_186204;
        }
    }
    ctx->pc = 0x1861D8u;
    // 0x1861d8: 0x6210005  bgez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1861D8u;
    {
        const bool branch_taken_0x1861d8 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x1861DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1861D8u;
        // 0x1861dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1861d8) {
            ctx->pc = 0x1861F0u;
            goto label_1861f0;
        }
    }
    ctx->pc = 0x1861E0u;
    // 0x1861e0: 0x2a2fffc1  slti        $t7, $s1, -0x3F
    ctx->pc = 0x1861e0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4294967233) ? 1 : 0);
    // 0x1861e4: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x1861E4u;
    {
        const bool branch_taken_0x1861e4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1861E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1861E4u;
        // 0x1861e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1861e4) {
            ctx->pc = 0x1861F0u;
            goto label_1861f0;
        }
    }
    ctx->pc = 0x1861ECu;
    // 0x1861ec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1861ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1861f0:
    // 0x1861f0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1861f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1861f4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1861f4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1861f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1861f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1861fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1861FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x186200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1861FCu;
        // 0x186200: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1861FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x186204u;
label_186204:
    // 0x186204: 0x443fffa  bgezl       $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x186204u;
    {
        const bool branch_taken_0x186204 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x186204) {
            ctx->pc = 0x186208u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x186204u;
            // 0x186208: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1861F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1861f0;
        }
    }
    ctx->pc = 0x18620Cu;
    // 0x18620c: 0x284fffc1  slti        $t7, $v0, -0x3F
    ctx->pc = 0x18620cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294967233) ? 1 : 0);
    // 0x186210: 0x15e0fff7  bnez        $t7, . + 4 + (-0x9 << 2)
    ctx->pc = 0x186210u;
    {
        const bool branch_taken_0x186210 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x186214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186210u;
        // 0x186214: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186210) {
            ctx->pc = 0x1861F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1861f0;
        }
    }
    ctx->pc = 0x186218u;
    // 0x186218: 0x322fffff  andi        $t7, $s1, 0xFFFF
    ctx->pc = 0x186218u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x18621c: 0x2def0040  sltiu       $t7, $t7, 0x40
    ctx->pc = 0x18621cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x186220: 0x15e0fff3  bnez        $t7, . + 4 + (-0xD << 2)
    ctx->pc = 0x186220u;
    {
        const bool branch_taken_0x186220 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x186224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186220u;
        // 0x186224: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186220) {
            ctx->pc = 0x1861F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1861f0;
        }
    }
    ctx->pc = 0x186228u;
    // 0x186228: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x186228u;
    {
        const bool branch_taken_0x186228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18622Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186228u;
        // 0x18622c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186228) {
            ctx->pc = 0x1861F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1861f0;
        }
    }
    ctx->pc = 0x186230u;
}
