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

// Function: sub_00183210
// Address: 0x183210 - 0x1832d8
void sub_00183210_0x183210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00183210_0x183210");
#endif

    switch (ctx->pc) {
        case 0x183234u: goto label_183234;
        case 0x183248u: goto label_183248;
        case 0x183260u: goto label_183260;
        case 0x183278u: goto label_183278;
        case 0x1832a0u: goto label_1832a0;
        case 0x1832b0u: goto label_1832b0;
        case 0x1832b8u: goto label_1832b8;
        default: break;
    }

    ctx->pc = 0x183210u;

    // 0x183210: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x183210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x183214: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x183214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x183218: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x183218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x18321c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x18321cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x183220: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x183220u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183224: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x183224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x183228: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x183228u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18322c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x18322cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183230: 0x2117807  srav        $t7, $s1, $s0
    ctx->pc = 0x183230u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 17), GPR_U32(ctx, 16) & 0x1F));
label_183234:
    // 0x183234: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x183234u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x183238: 0x51e00004  beql        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x183238u;
    {
        const bool branch_taken_0x183238 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x183238) {
            ctx->pc = 0x18323Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x183238u;
            // 0x18323c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18324Cu;
            goto label_18324c;
        }
    }
    ctx->pc = 0x183240u;
    // 0x183240: 0xc060c72  jal         func_1831C8
    ctx->pc = 0x183240u;
    SET_GPR_U32(ctx, 31, 0x183248u);
    ctx->pc = 0x183244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183240u;
    // 0x183244: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1831C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1831C8u, 0x183240u, 0x183248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183248u;
label_183248:
    // 0x183248: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x183248u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_18324c:
    // 0x18324c: 0x2a0f0018  slti        $t7, $s0, 0x18
    ctx->pc = 0x18324cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x183250: 0x15e0fff8  bnez        $t7, . + 4 + (-0x8 << 2)
    ctx->pc = 0x183250u;
    {
        const bool branch_taken_0x183250 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x183254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183250u;
        // 0x183254: 0x2117807  srav        $t7, $s1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 17), GPR_U32(ctx, 16) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183250) {
            ctx->pc = 0x183234u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_183234;
        }
    }
    ctx->pc = 0x183258u;
    // 0x183258: 0x24100018  addiu       $s0, $zero, 0x18
    ctx->pc = 0x183258u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x18325c: 0x260fffe8  addiu       $t7, $s0, -0x18
    ctx->pc = 0x18325cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967272));
label_183260:
    // 0x183260: 0x1f27807  srav        $t7, $s2, $t7
    ctx->pc = 0x183260u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 18), GPR_U32(ctx, 15) & 0x1F));
    // 0x183264: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x183264u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x183268: 0x51e00004  beql        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x183268u;
    {
        const bool branch_taken_0x183268 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x183268) {
            ctx->pc = 0x18326Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x183268u;
            // 0x18326c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18327Cu;
            goto label_18327c;
        }
    }
    ctx->pc = 0x183270u;
    // 0x183270: 0xc060c72  jal         func_1831C8
    ctx->pc = 0x183270u;
    SET_GPR_U32(ctx, 31, 0x183278u);
    ctx->pc = 0x183274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183270u;
    // 0x183274: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1831C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1831C8u, 0x183270u, 0x183278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183278u;
label_183278:
    // 0x183278: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x183278u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_18327c:
    // 0x18327c: 0x2a0f0030  slti        $t7, $s0, 0x30
    ctx->pc = 0x18327cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x183280: 0x55e0fff7  bnel        $t7, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x183280u;
    {
        const bool branch_taken_0x183280 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x183280) {
            ctx->pc = 0x183284u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x183280u;
            // 0x183284: 0x260fffe8  addiu       $t7, $s0, -0x18 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967272));
            ctx->in_delay_slot = false;
            ctx->pc = 0x183260u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_183260;
        }
    }
    ctx->pc = 0x183288u;
    // 0x183288: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x183288u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18328c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x18328cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x183290: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x183290u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x183294: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x183294u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x183298: 0x3e00008  jr          $ra
    ctx->pc = 0x183298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18329Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183298u;
        // 0x18329c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1832A0u;
label_1832a0:
    // 0x1832a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1832a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1832a4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1832a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1832a8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1832a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1832ac: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1832acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1832b0:
    // 0x1832b0: 0xc060c72  jal         func_1831C8
    ctx->pc = 0x1832B0u;
    SET_GPR_U32(ctx, 31, 0x1832B8u);
    ctx->pc = 0x1832B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1832B0u;
    // 0x1832b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1831C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1831C8u, 0x1832B0u, 0x1832B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1832B8u;
label_1832b8:
    // 0x1832b8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1832b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1832bc: 0x2a0f0030  slti        $t7, $s0, 0x30
    ctx->pc = 0x1832bcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x1832c0: 0x15e0fffb  bnez        $t7, . + 4 + (-0x5 << 2)
    ctx->pc = 0x1832C0u;
    {
        const bool branch_taken_0x1832c0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1832C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1832C0u;
        // 0x1832c4: 0xdfbf0008  ld          $ra, 0x8($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1832c0) {
            ctx->pc = 0x1832B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1832b0;
        }
    }
    ctx->pc = 0x1832C8u;
    // 0x1832c8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1832c8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1832cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1832CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1832D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1832CCu;
        // 0x1832d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1832CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1832D4u;
    // 0x1832d4: 0x0  nop
    ctx->pc = 0x1832d4u;
    // NOP
    ctx->pc = 0x1832d8u;
}
