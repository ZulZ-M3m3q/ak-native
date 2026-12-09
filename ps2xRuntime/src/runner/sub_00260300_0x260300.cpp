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

// Function: sub_00260300
// Address: 0x260300 - 0x260370
void sub_00260300_0x260300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00260300_0x260300");
#endif

    switch (ctx->pc) {
        case 0x260300u: goto label_260300;
        case 0x260304u: goto label_260304;
        case 0x260308u: goto label_260308;
        case 0x26030cu: goto label_26030c;
        case 0x260310u: goto label_260310;
        case 0x260314u: goto label_260314;
        case 0x260318u: goto label_260318;
        case 0x26031cu: goto label_26031c;
        case 0x260320u: goto label_260320;
        case 0x260324u: goto label_260324;
        case 0x260328u: goto label_260328;
        case 0x26032cu: goto label_26032c;
        case 0x260330u: goto label_260330;
        case 0x260334u: goto label_260334;
        case 0x260338u: goto label_260338;
        case 0x26033cu: goto label_26033c;
        case 0x260340u: goto label_260340;
        case 0x260344u: goto label_260344;
        case 0x260348u: goto label_260348;
        case 0x26034cu: goto label_26034c;
        case 0x260350u: goto label_260350;
        case 0x260354u: goto label_260354;
        case 0x260358u: goto label_260358;
        case 0x26035cu: goto label_26035c;
        case 0x260360u: goto label_260360;
        case 0x260364u: goto label_260364;
        case 0x260368u: goto label_260368;
        case 0x26036cu: goto label_26036c;
        default: break;
    }

    ctx->pc = 0x260300u;

label_260300:
    // 0x260300: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x260300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_260304:
    // 0x260304: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x260304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_260308:
    // 0x260308: 0x8c8d0018  lw          $t5, 0x18($a0)
    ctx->pc = 0x260308u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_26030c:
    // 0x26030c: 0x11a00011  beqz        $t5, . + 4 + (0x11 << 2)
label_260310:
    if (ctx->pc == 0x260310u) {
        ctx->pc = 0x260310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26030Cu;
        // 0x260310: 0x80702d  daddu       $t6, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260314u;
        goto label_260314;
    }
    ctx->pc = 0x26030Cu;
    {
        const bool branch_taken_0x26030c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x260310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26030Cu;
        // 0x260310: 0x80702d  daddu       $t6, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26030c) {
            ctx->pc = 0x260354u;
            goto label_260354;
        }
    }
    ctx->pc = 0x260314u;
label_260314:
    // 0x260314: 0x8c8f0014  lw          $t7, 0x14($a0)
    ctx->pc = 0x260314u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_260318:
    // 0x260318: 0x1ed782b  sltu        $t7, $t7, $t5
    ctx->pc = 0x260318u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
label_26031c:
    // 0x26031c: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
label_260320:
    if (ctx->pc == 0x260320u) {
        ctx->pc = 0x260320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26031Cu;
        // 0x260320: 0x25afffff  addiu       $t7, $t5, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260324u;
        goto label_260324;
    }
    ctx->pc = 0x26031Cu;
    {
        const bool branch_taken_0x26031c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x260320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26031Cu;
        // 0x260320: 0x25afffff  addiu       $t7, $t5, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26031c) {
            ctx->pc = 0x260354u;
            goto label_260354;
        }
    }
    ctx->pc = 0x260324u;
label_260324:
    // 0x260324: 0x8c8d0024  lw          $t5, 0x24($a0)
    ctx->pc = 0x260324u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_260328:
    // 0x260328: 0x11a00005  beqz        $t5, . + 4 + (0x5 << 2)
label_26032c:
    if (ctx->pc == 0x26032Cu) {
        ctx->pc = 0x26032Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260328u;
        // 0x26032c: 0xac8f0018  sw          $t7, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260330u;
        goto label_260330;
    }
    ctx->pc = 0x260328u;
    {
        const bool branch_taken_0x260328 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x26032Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260328u;
        // 0x26032c: 0xac8f0018  sw          $t7, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260328) {
            ctx->pc = 0x260340u;
            goto label_260340;
        }
    }
    ctx->pc = 0x260330u;
label_260330:
    // 0x260330: 0x908f0010  lbu         $t7, 0x10($a0)
    ctx->pc = 0x260330u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 16)));
label_260334:
    // 0x260334: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
label_260338:
    if (ctx->pc == 0x260338u) {
        ctx->pc = 0x260338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260334u;
        // 0x260338: 0x25afffff  addiu       $t7, $t5, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26033Cu;
        goto label_26033c;
    }
    ctx->pc = 0x260334u;
    {
        const bool branch_taken_0x260334 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x260338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260334u;
        // 0x260338: 0x25afffff  addiu       $t7, $t5, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260334) {
            ctx->pc = 0x260340u;
            goto label_260340;
        }
    }
    ctx->pc = 0x26033Cu;
label_26033c:
    // 0x26033c: 0xac8f0024  sw          $t7, 0x24($a0)
    ctx->pc = 0x26033cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 15));
label_260340:
    // 0x260340: 0x8dcf0018  lw          $t7, 0x18($t6)
    ctx->pc = 0x260340u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
label_260344:
    // 0x260344: 0x91e20000  lbu         $v0, 0x0($t7)
    ctx->pc = 0x260344u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
label_260348:
    // 0x260348: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x260348u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_26034c:
    // 0x26034c: 0x3e00008  jr          $ra
label_260350:
    if (ctx->pc == 0x260350u) {
        ctx->pc = 0x260350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26034Cu;
        // 0x260350: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260354u;
        goto label_260354;
    }
    ctx->pc = 0x26034Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x260350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26034Cu;
        // 0x260350: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26034Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x260354u;
label_260354:
    // 0x260354: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x260354u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_260358:
    // 0x260358: 0x8de2002c  lw          $v0, 0x2C($t7)
    ctx->pc = 0x260358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_26035c:
    // 0x26035c: 0x40f809  jalr        $v0
label_260360:
    if (ctx->pc == 0x260360u) {
        ctx->pc = 0x260360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26035Cu;
        // 0x260360: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260364u;
        goto label_260364;
    }
    ctx->pc = 0x26035Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x260364u);
        ctx->pc = 0x260360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26035Cu;
        // 0x260360: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26035Cu, 0x260364u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x260364u;
label_260364:
    // 0x260364: 0x1000fff9  b           . + 4 + (-0x7 << 2)
label_260368:
    if (ctx->pc == 0x260368u) {
        ctx->pc = 0x260368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260364u;
        // 0x260368: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26036Cu;
        goto label_26036c;
    }
    ctx->pc = 0x260364u;
    {
        const bool branch_taken_0x260364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260364u;
        // 0x260368: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260364) {
            ctx->pc = 0x26034Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26034c;
        }
    }
    ctx->pc = 0x26036Cu;
label_26036c:
    // 0x26036c: 0x0  nop
    ctx->pc = 0x26036cu;
    // NOP
    ctx->pc = 0x260370u;
}
