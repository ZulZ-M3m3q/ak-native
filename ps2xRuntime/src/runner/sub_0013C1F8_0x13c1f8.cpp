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

// Function: sub_0013C1F8
// Address: 0x13c1f8 - 0x13c2e0
void sub_0013C1F8_0x13c1f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013C1F8_0x13c1f8");
#endif

    switch (ctx->pc) {
        case 0x13c228u: goto label_13c228;
        case 0x13c24cu: goto label_13c24c;
        case 0x13c258u: goto label_13c258;
        case 0x13c28cu: goto label_13c28c;
        default: break;
    }

    ctx->pc = 0x13c1f8u;

    // 0x13c1f8: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x13c1f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x13c1fc: 0x15e50011  bne         $t7, $a1, . + 4 + (0x11 << 2)
    ctx->pc = 0x13C1FCu;
    {
        const bool branch_taken_0x13c1fc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 5));
        ctx->pc = 0x13C200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C1FCu;
        // 0x13c200: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c1fc) {
            ctx->pc = 0x13C244u;
            goto label_13c244;
        }
    }
    ctx->pc = 0x13C204u;
    // 0x13c204: 0x8c8d0064  lw          $t5, 0x64($a0)
    ctx->pc = 0x13c204u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x13c208: 0x19a0000e  blez        $t5, . + 4 + (0xE << 2)
    ctx->pc = 0x13C208u;
    {
        const bool branch_taken_0x13c208 = (GPR_S64(ctx, 13) <= 0);
        if (branch_taken_0x13c208) {
            ctx->pc = 0x13C244u;
            goto label_13c244;
        }
    }
    ctx->pc = 0x13C210u;
    // 0x13c210: 0x8c8f0060  lw          $t7, 0x60($a0)
    ctx->pc = 0x13c210u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x13c214: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x13c214u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c218: 0x19a0000a  blez        $t5, . + 4 + (0xA << 2)
    ctx->pc = 0x13C218u;
    {
        const bool branch_taken_0x13c218 = (GPR_S64(ctx, 13) <= 0);
        ctx->pc = 0x13C21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C218u;
        // 0x13c21c: 0x8de40000  lw          $a0, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c218) {
            ctx->pc = 0x13C244u;
            goto label_13c244;
        }
    }
    ctx->pc = 0x13C220u;
    // 0x13c220: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x13c220u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13c224: 0x908f006c  lbu         $t7, 0x6C($a0)
    ctx->pc = 0x13c224u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 108)));
label_13c228:
    // 0x13c228: 0x11ec0008  beq         $t7, $t4, . + 4 + (0x8 << 2)
    ctx->pc = 0x13C228u;
    {
        const bool branch_taken_0x13c228 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 12));
        ctx->pc = 0x13C22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C228u;
        // 0x13c22c: 0x24840074  addiu       $a0, $a0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 116));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c228) {
            ctx->pc = 0x13C24Cu;
            goto label_13c24c;
        }
    }
    ctx->pc = 0x13C230u;
    // 0x13c230: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x13c230u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x13c234: 0x1cd782a  slt         $t7, $t6, $t5
    ctx->pc = 0x13c234u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x13c238: 0x55e0fffb  bnel        $t7, $zero, . + 4 + (-0x5 << 2)
    ctx->pc = 0x13C238u;
    {
        const bool branch_taken_0x13c238 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x13c238) {
            ctx->pc = 0x13C23Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13C238u;
            // 0x13c23c: 0x908f006c  lbu         $t7, 0x6C($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 108)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13C228u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13c228;
        }
    }
    ctx->pc = 0x13C240u;
    // 0x13c240: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x13c240u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13c244:
    // 0x13c244: 0x3e00008  jr          $ra
    ctx->pc = 0x13C244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13C244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13C24Cu;
label_13c24c:
    // 0x13c24c: 0x3e00008  jr          $ra
    ctx->pc = 0x13C24Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13C250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C24Cu;
        // 0x13c250: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13C24Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13C254u;
    // 0x13c254: 0x0  nop
    ctx->pc = 0x13c254u;
    // NOP
label_13c258:
    // 0x13c258: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x13c258u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x13c25c: 0x15e5001e  bne         $t7, $a1, . + 4 + (0x1E << 2)
    ctx->pc = 0x13C25Cu;
    {
        const bool branch_taken_0x13c25c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 5));
        ctx->pc = 0x13C260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C25Cu;
        // 0x13c260: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c25c) {
            ctx->pc = 0x13C2D8u;
            goto label_13c2d8;
        }
    }
    ctx->pc = 0x13C264u;
    // 0x13c264: 0x8c8d0064  lw          $t5, 0x64($a0)
    ctx->pc = 0x13c264u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x13c268: 0x19a0001b  blez        $t5, . + 4 + (0x1B << 2)
    ctx->pc = 0x13C268u;
    {
        const bool branch_taken_0x13c268 = (GPR_S64(ctx, 13) <= 0);
        ctx->pc = 0x13C26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C268u;
        // 0x13c26c: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c268) {
            ctx->pc = 0x13C2D8u;
            goto label_13c2d8;
        }
    }
    ctx->pc = 0x13C270u;
    // 0x13c270: 0x8c8f0060  lw          $t7, 0x60($a0)
    ctx->pc = 0x13c270u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x13c274: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x13c274u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c278: 0x19a00014  blez        $t5, . + 4 + (0x14 << 2)
    ctx->pc = 0x13C278u;
    {
        const bool branch_taken_0x13c278 = (GPR_S64(ctx, 13) <= 0);
        ctx->pc = 0x13C27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C278u;
        // 0x13c27c: 0x8de40000  lw          $a0, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c278) {
            ctx->pc = 0x13C2CCu;
            goto label_13c2cc;
        }
    }
    ctx->pc = 0x13C280u;
    // 0x13c280: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x13c280u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13c284: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x13c284u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x13c288: 0x908e006c  lbu         $t6, 0x6C($a0)
    ctx->pc = 0x13c288u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 108)));
label_13c28c:
    // 0x13c28c: 0x11ca0012  beq         $t6, $t2, . + 4 + (0x12 << 2)
    ctx->pc = 0x13C28Cu;
    {
        const bool branch_taken_0x13c28c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 10));
        ctx->pc = 0x13C290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C28Cu;
        // 0x13c290: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c28c) {
            ctx->pc = 0x13C2D8u;
            goto label_13c2d8;
        }
    }
    ctx->pc = 0x13C294u;
    // 0x13c294: 0x908f006d  lbu         $t7, 0x6D($a0)
    ctx->pc = 0x13c294u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 109)));
    // 0x13c298: 0x11ea000f  beq         $t7, $t2, . + 4 + (0xF << 2)
    ctx->pc = 0x13C298u;
    {
        const bool branch_taken_0x13c298 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 10));
        ctx->pc = 0x13C29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C298u;
        // 0x13c29c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c298) {
            ctx->pc = 0x13C2D8u;
            goto label_13c2d8;
        }
    }
    ctx->pc = 0x13C2A0u;
    // 0x13c2a0: 0x8c8f0028  lw          $t7, 0x28($a0)
    ctx->pc = 0x13c2a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x13c2a4: 0x15e90003  bne         $t7, $t1, . + 4 + (0x3 << 2)
    ctx->pc = 0x13C2A4u;
    {
        const bool branch_taken_0x13c2a4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 9));
        ctx->pc = 0x13C2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C2A4u;
        // 0x13c2a8: 0x24840074  addiu       $a0, $a0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 116));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c2a4) {
            ctx->pc = 0x13C2B4u;
            goto label_13c2b4;
        }
    }
    ctx->pc = 0x13C2ACu;
    // 0x13c2ac: 0x11c00002  beqz        $t6, . + 4 + (0x2 << 2)
    ctx->pc = 0x13C2ACu;
    {
        const bool branch_taken_0x13c2ac = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x13C2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C2ACu;
        // 0x13c2b0: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c2ac) {
            ctx->pc = 0x13C2B8u;
            goto label_13c2b8;
        }
    }
    ctx->pc = 0x13C2B4u;
label_13c2b4:
    // 0x13c2b4: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x13c2b4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13c2b8:
    // 0x13c2b8: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x13c2b8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x13c2bc: 0xf580a  movz        $t3, $zero, $t7
    ctx->pc = 0x13c2bcu;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 0));
    // 0x13c2c0: 0x18d782a  slt         $t7, $t4, $t5
    ctx->pc = 0x13c2c0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x13c2c4: 0x55e0fff1  bnel        $t7, $zero, . + 4 + (-0xF << 2)
    ctx->pc = 0x13C2C4u;
    {
        const bool branch_taken_0x13c2c4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x13c2c4) {
            ctx->pc = 0x13C2C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13C2C4u;
            // 0x13c2c8: 0x908e006c  lbu         $t6, 0x6C($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 108)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13C28Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13c28c;
        }
    }
    ctx->pc = 0x13C2CCu;
label_13c2cc:
    // 0x13c2cc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x13c2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x13c2d0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x13c2d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13c2d4: 0x1eb100a  movz        $v0, $t7, $t3
    ctx->pc = 0x13c2d4u;
    if (GPR_U64(ctx, 11) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 15));
label_13c2d8:
    // 0x13c2d8: 0x3e00008  jr          $ra
    ctx->pc = 0x13C2D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13C2D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13C2E0u;
}
