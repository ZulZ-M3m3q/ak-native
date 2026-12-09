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

// Function: sub_0016D200
// Address: 0x16d200 - 0x16d310
void sub_0016D200_0x16d200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016D200_0x16d200");
#endif

    switch (ctx->pc) {
        case 0x16d200u: goto label_16d200;
        case 0x16d204u: goto label_16d204;
        case 0x16d208u: goto label_16d208;
        case 0x16d20cu: goto label_16d20c;
        case 0x16d210u: goto label_16d210;
        case 0x16d214u: goto label_16d214;
        case 0x16d218u: goto label_16d218;
        case 0x16d21cu: goto label_16d21c;
        case 0x16d220u: goto label_16d220;
        case 0x16d224u: goto label_16d224;
        case 0x16d228u: goto label_16d228;
        case 0x16d22cu: goto label_16d22c;
        case 0x16d230u: goto label_16d230;
        case 0x16d234u: goto label_16d234;
        case 0x16d238u: goto label_16d238;
        case 0x16d23cu: goto label_16d23c;
        case 0x16d240u: goto label_16d240;
        case 0x16d244u: goto label_16d244;
        case 0x16d248u: goto label_16d248;
        case 0x16d24cu: goto label_16d24c;
        case 0x16d250u: goto label_16d250;
        case 0x16d254u: goto label_16d254;
        case 0x16d258u: goto label_16d258;
        case 0x16d25cu: goto label_16d25c;
        case 0x16d260u: goto label_16d260;
        case 0x16d264u: goto label_16d264;
        case 0x16d268u: goto label_16d268;
        case 0x16d26cu: goto label_16d26c;
        case 0x16d270u: goto label_16d270;
        case 0x16d274u: goto label_16d274;
        case 0x16d278u: goto label_16d278;
        case 0x16d27cu: goto label_16d27c;
        case 0x16d280u: goto label_16d280;
        case 0x16d284u: goto label_16d284;
        case 0x16d288u: goto label_16d288;
        case 0x16d28cu: goto label_16d28c;
        case 0x16d290u: goto label_16d290;
        case 0x16d294u: goto label_16d294;
        case 0x16d298u: goto label_16d298;
        case 0x16d29cu: goto label_16d29c;
        case 0x16d2a0u: goto label_16d2a0;
        case 0x16d2a4u: goto label_16d2a4;
        case 0x16d2a8u: goto label_16d2a8;
        case 0x16d2acu: goto label_16d2ac;
        case 0x16d2b0u: goto label_16d2b0;
        case 0x16d2b4u: goto label_16d2b4;
        case 0x16d2b8u: goto label_16d2b8;
        case 0x16d2bcu: goto label_16d2bc;
        case 0x16d2c0u: goto label_16d2c0;
        case 0x16d2c4u: goto label_16d2c4;
        case 0x16d2c8u: goto label_16d2c8;
        case 0x16d2ccu: goto label_16d2cc;
        case 0x16d2d0u: goto label_16d2d0;
        case 0x16d2d4u: goto label_16d2d4;
        case 0x16d2d8u: goto label_16d2d8;
        case 0x16d2dcu: goto label_16d2dc;
        case 0x16d2e0u: goto label_16d2e0;
        case 0x16d2e4u: goto label_16d2e4;
        case 0x16d2e8u: goto label_16d2e8;
        case 0x16d2ecu: goto label_16d2ec;
        case 0x16d2f0u: goto label_16d2f0;
        case 0x16d2f4u: goto label_16d2f4;
        case 0x16d2f8u: goto label_16d2f8;
        case 0x16d2fcu: goto label_16d2fc;
        case 0x16d300u: goto label_16d300;
        case 0x16d304u: goto label_16d304;
        case 0x16d308u: goto label_16d308;
        case 0x16d30cu: goto label_16d30c;
        default: break;
    }

    ctx->pc = 0x16d200u;

label_16d200:
    // 0x16d200: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16d200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_16d204:
    // 0x16d204: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x16d204u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_16d208:
    // 0x16d208: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16d208u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_16d20c:
    // 0x16d20c: 0x25ef6930  addiu       $t7, $t7, 0x6930
    ctx->pc = 0x16d20cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 26928));
label_16d210:
    // 0x16d210: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16d210u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_16d214:
    // 0x16d214: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x16d214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_16d218:
    // 0x16d218: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x16d218u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
label_16d21c:
    // 0x16d21c: 0x8c9000e8  lw          $s0, 0xE8($a0)
    ctx->pc = 0x16d21cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 232)));
label_16d220:
    // 0x16d220: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
label_16d224:
    if (ctx->pc == 0x16D224u) {
        ctx->pc = 0x16D224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D220u;
        // 0x16d224: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D228u;
        goto label_16d228;
    }
    ctx->pc = 0x16D220u;
    {
        const bool branch_taken_0x16d220 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D220u;
        // 0x16d224: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d220) {
            ctx->pc = 0x16D248u;
            goto label_16d248;
        }
    }
    ctx->pc = 0x16D228u;
label_16d228:
    // 0x16d228: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x16d228u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_16d22c:
    // 0x16d22c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x16d22cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16d230:
    // 0x16d230: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x16d230u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16d234:
    // 0x16d234: 0x8dcf001c  lw          $t7, 0x1C($t6)
    ctx->pc = 0x16d234u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 28)));
label_16d238:
    // 0x16d238: 0x1e0f809  jalr        $t7
label_16d23c:
    if (ctx->pc == 0x16D23Cu) {
        ctx->pc = 0x16D23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D238u;
        // 0x16d23c: 0x8e100018  lw          $s0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D240u;
        goto label_16d240;
    }
    ctx->pc = 0x16D238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x16D240u);
        ctx->pc = 0x16D23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D238u;
        // 0x16d23c: 0x8e100018  lw          $s0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D238u, 0x16D240u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16D240u;
label_16d240:
    // 0x16d240: 0x5600fffa  bnel        $s0, $zero, . + 4 + (-0x6 << 2)
label_16d244:
    if (ctx->pc == 0x16D244u) {
        ctx->pc = 0x16D244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D240u;
        // 0x16d244: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D248u;
        goto label_16d248;
    }
    ctx->pc = 0x16D240u;
    {
        const bool branch_taken_0x16d240 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d240) {
            ctx->pc = 0x16D244u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D240u;
            // 0x16d244: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D22Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16d22c;
        }
    }
    ctx->pc = 0x16D248u;
label_16d248:
    // 0x16d248: 0x8e2401a8  lw          $a0, 0x1A8($s1)
    ctx->pc = 0x16d248u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 424)));
label_16d24c:
    // 0x16d24c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_16d250:
    if (ctx->pc == 0x16D250u) {
        ctx->pc = 0x16D250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D24Cu;
        // 0x16d250: 0x8e2501ac  lw          $a1, 0x1AC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 428)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D254u;
        goto label_16d254;
    }
    ctx->pc = 0x16D24Cu;
    {
        const bool branch_taken_0x16d24c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d24c) {
            ctx->pc = 0x16D250u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D24Cu;
            // 0x16d250: 0x8e2501ac  lw          $a1, 0x1AC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 428)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D268u;
            goto label_16d268;
        }
    }
    ctx->pc = 0x16D254u;
label_16d254:
    // 0x16d254: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x16d254u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16d258:
    // 0x16d258: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x16d258u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_16d25c:
    // 0x16d25c: 0x1e0f809  jalr        $t7
label_16d260:
    if (ctx->pc == 0x16D260u) {
        ctx->pc = 0x16D264u;
        goto label_16d264;
    }
    ctx->pc = 0x16D25Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x16D264u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D25Cu, 0x16D264u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16D264u;
label_16d264:
    // 0x16d264: 0x8e2501ac  lw          $a1, 0x1AC($s1)
    ctx->pc = 0x16d264u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 428)));
label_16d268:
    // 0x16d268: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_16d26c:
    if (ctx->pc == 0x16D26Cu) {
        ctx->pc = 0x16D26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D268u;
        // 0x16d26c: 0x8e2501b0  lw          $a1, 0x1B0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D270u;
        goto label_16d270;
    }
    ctx->pc = 0x16D268u;
    {
        const bool branch_taken_0x16d268 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d268) {
            ctx->pc = 0x16D26Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D268u;
            // 0x16d26c: 0x8e2501b0  lw          $a1, 0x1B0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 432)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D28Cu;
            goto label_16d28c;
        }
    }
    ctx->pc = 0x16D270u;
label_16d270:
    // 0x16d270: 0x8e2f000c  lw          $t7, 0xC($s1)
    ctx->pc = 0x16d270u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_16d274:
    // 0x16d274: 0x8de400ec  lw          $a0, 0xEC($t7)
    ctx->pc = 0x16d274u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 236)));
label_16d278:
    // 0x16d278: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x16d278u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16d27c:
    // 0x16d27c: 0x8dcf0030  lw          $t7, 0x30($t6)
    ctx->pc = 0x16d27cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 48)));
label_16d280:
    // 0x16d280: 0x1e0f809  jalr        $t7
label_16d284:
    if (ctx->pc == 0x16D284u) {
        ctx->pc = 0x16D288u;
        goto label_16d288;
    }
    ctx->pc = 0x16D280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x16D288u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D280u, 0x16D288u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16D288u;
label_16d288:
    // 0x16d288: 0x8e2501b0  lw          $a1, 0x1B0($s1)
    ctx->pc = 0x16d288u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 432)));
label_16d28c:
    // 0x16d28c: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
label_16d290:
    if (ctx->pc == 0x16D290u) {
        ctx->pc = 0x16D290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D28Cu;
        // 0x16d290: 0x26240034  addiu       $a0, $s1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D294u;
        goto label_16d294;
    }
    ctx->pc = 0x16D28Cu;
    {
        const bool branch_taken_0x16d28c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D28Cu;
        // 0x16d290: 0x26240034  addiu       $a0, $s1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d28c) {
            ctx->pc = 0x16D2B0u;
            goto label_16d2b0;
        }
    }
    ctx->pc = 0x16D294u;
label_16d294:
    // 0x16d294: 0x8e2f000c  lw          $t7, 0xC($s1)
    ctx->pc = 0x16d294u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_16d298:
    // 0x16d298: 0x8de400ec  lw          $a0, 0xEC($t7)
    ctx->pc = 0x16d298u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 236)));
label_16d29c:
    // 0x16d29c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x16d29cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16d2a0:
    // 0x16d2a0: 0x8dcf0038  lw          $t7, 0x38($t6)
    ctx->pc = 0x16d2a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 56)));
label_16d2a4:
    // 0x16d2a4: 0x1e0f809  jalr        $t7
label_16d2a8:
    if (ctx->pc == 0x16D2A8u) {
        ctx->pc = 0x16D2ACu;
        goto label_16d2ac;
    }
    ctx->pc = 0x16D2A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x16D2ACu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D2A4u, 0x16D2ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16D2ACu;
label_16d2ac:
    // 0x16d2ac: 0x26240034  addiu       $a0, $s1, 0x34
    ctx->pc = 0x16d2acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
label_16d2b0:
    // 0x16d2b0: 0x8e250034  lw          $a1, 0x34($s1)
    ctx->pc = 0x16d2b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_16d2b4:
    // 0x16d2b4: 0xc08986e  jal         func_2261B8
label_16d2b8:
    if (ctx->pc == 0x16D2B8u) {
        ctx->pc = 0x16D2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D2B4u;
        // 0x16d2b8: 0x8c860004  lw          $a2, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D2BCu;
        goto label_16d2bc;
    }
    ctx->pc = 0x16D2B4u;
    SET_GPR_U32(ctx, 31, 0x16D2BCu);
    ctx->pc = 0x16D2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D2B4u;
    // 0x16d2b8: 0x8c860004  lw          $a2, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2261B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2261B8u, 0x16D2B4u, 0x16D2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D2BCu;
label_16d2bc:
    // 0x16d2bc: 0x8e2e002c  lw          $t6, 0x2C($s1)
    ctx->pc = 0x16d2bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_16d2c0:
    // 0x16d2c0: 0x8e2f0028  lw          $t7, 0x28($s1)
    ctx->pc = 0x16d2c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_16d2c4:
    // 0x16d2c4: 0x51ee000a  beql        $t7, $t6, . + 4 + (0xA << 2)
label_16d2c8:
    if (ctx->pc == 0x16D2C8u) {
        ctx->pc = 0x16D2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D2C4u;
        // 0x16d2c8: 0x3c0f0034  lui         $t7, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D2CCu;
        goto label_16d2cc;
    }
    ctx->pc = 0x16D2C4u;
    {
        const bool branch_taken_0x16d2c4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        if (branch_taken_0x16d2c4) {
            ctx->pc = 0x16D2C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D2C4u;
            // 0x16d2c8: 0x3c0f0034  lui         $t7, 0x34 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D2F0u;
            goto label_16d2f0;
        }
    }
    ctx->pc = 0x16D2CCu;
label_16d2cc:
    // 0x16d2cc: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x16d2ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_16d2d0:
    // 0x16d2d0: 0x0  nop
    ctx->pc = 0x16d2d0u;
    // NOP
label_16d2d4:
    // 0x16d2d4: 0x0  nop
    ctx->pc = 0x16d2d4u;
    // NOP
label_16d2d8:
    // 0x16d2d8: 0x0  nop
    ctx->pc = 0x16d2d8u;
    // NOP
label_16d2dc:
    // 0x16d2dc: 0x0  nop
    ctx->pc = 0x16d2dcu;
    // NOP
label_16d2e0:
    // 0x16d2e0: 0x0  nop
    ctx->pc = 0x16d2e0u;
    // NOP
label_16d2e4:
    // 0x16d2e4: 0x15eefffa  bne         $t7, $t6, . + 4 + (-0x6 << 2)
label_16d2e8:
    if (ctx->pc == 0x16D2E8u) {
        ctx->pc = 0x16D2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D2E4u;
        // 0x16d2e8: 0x25ef0008  addiu       $t7, $t7, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D2ECu;
        goto label_16d2ec;
    }
    ctx->pc = 0x16D2E4u;
    {
        const bool branch_taken_0x16d2e4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x16D2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D2E4u;
        // 0x16d2e8: 0x25ef0008  addiu       $t7, $t7, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d2e4) {
            ctx->pc = 0x16D2D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16d2d0;
        }
    }
    ctx->pc = 0x16D2ECu;
label_16d2ec:
    // 0x16d2ec: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x16d2ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_16d2f0:
    // 0x16d2f0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16d2f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16d2f4:
    // 0x16d2f4: 0x25ef6940  addiu       $t7, $t7, 0x6940
    ctx->pc = 0x16d2f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 26944));
label_16d2f8:
    // 0x16d2f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16d2f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16d2fc:
    // 0x16d2fc: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x16d2fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
label_16d300:
    // 0x16d300: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16d300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_16d304:
    // 0x16d304: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16d304u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16d308:
    // 0x16d308: 0x807ab4c  j           func_1EAD30
label_16d30c:
    if (ctx->pc == 0x16D30Cu) {
        ctx->pc = 0x16D30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D308u;
        // 0x16d30c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D310u;
        goto label_fallthrough_0x16d308;
    }
    ctx->pc = 0x16D308u;
    ctx->pc = 0x16D30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D308u;
    // 0x16d30c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
label_fallthrough_0x16d308:
    ctx->pc = 0x16D310u;
}
