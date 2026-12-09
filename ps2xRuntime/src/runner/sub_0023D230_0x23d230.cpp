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

// Function: sub_0023D230
// Address: 0x23d230 - 0x23d368
void sub_0023D230_0x23d230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023D230_0x23d230");
#endif

    switch (ctx->pc) {
        case 0x23d230u: goto label_23d230;
        case 0x23d234u: goto label_23d234;
        case 0x23d238u: goto label_23d238;
        case 0x23d23cu: goto label_23d23c;
        case 0x23d240u: goto label_23d240;
        case 0x23d244u: goto label_23d244;
        case 0x23d248u: goto label_23d248;
        case 0x23d24cu: goto label_23d24c;
        case 0x23d250u: goto label_23d250;
        case 0x23d254u: goto label_23d254;
        case 0x23d258u: goto label_23d258;
        case 0x23d25cu: goto label_23d25c;
        case 0x23d260u: goto label_23d260;
        case 0x23d264u: goto label_23d264;
        case 0x23d268u: goto label_23d268;
        case 0x23d26cu: goto label_23d26c;
        case 0x23d270u: goto label_23d270;
        case 0x23d274u: goto label_23d274;
        case 0x23d278u: goto label_23d278;
        case 0x23d27cu: goto label_23d27c;
        case 0x23d280u: goto label_23d280;
        case 0x23d284u: goto label_23d284;
        case 0x23d288u: goto label_23d288;
        case 0x23d28cu: goto label_23d28c;
        case 0x23d290u: goto label_23d290;
        case 0x23d294u: goto label_23d294;
        case 0x23d298u: goto label_23d298;
        case 0x23d29cu: goto label_23d29c;
        case 0x23d2a0u: goto label_23d2a0;
        case 0x23d2a4u: goto label_23d2a4;
        case 0x23d2a8u: goto label_23d2a8;
        case 0x23d2acu: goto label_23d2ac;
        case 0x23d2b0u: goto label_23d2b0;
        case 0x23d2b4u: goto label_23d2b4;
        case 0x23d2b8u: goto label_23d2b8;
        case 0x23d2bcu: goto label_23d2bc;
        case 0x23d2c0u: goto label_23d2c0;
        case 0x23d2c4u: goto label_23d2c4;
        case 0x23d2c8u: goto label_23d2c8;
        case 0x23d2ccu: goto label_23d2cc;
        case 0x23d2d0u: goto label_23d2d0;
        case 0x23d2d4u: goto label_23d2d4;
        case 0x23d2d8u: goto label_23d2d8;
        case 0x23d2dcu: goto label_23d2dc;
        case 0x23d2e0u: goto label_23d2e0;
        case 0x23d2e4u: goto label_23d2e4;
        case 0x23d2e8u: goto label_23d2e8;
        case 0x23d2ecu: goto label_23d2ec;
        case 0x23d2f0u: goto label_23d2f0;
        case 0x23d2f4u: goto label_23d2f4;
        case 0x23d2f8u: goto label_23d2f8;
        case 0x23d2fcu: goto label_23d2fc;
        case 0x23d300u: goto label_23d300;
        case 0x23d304u: goto label_23d304;
        case 0x23d308u: goto label_23d308;
        case 0x23d30cu: goto label_23d30c;
        case 0x23d310u: goto label_23d310;
        case 0x23d314u: goto label_23d314;
        case 0x23d318u: goto label_23d318;
        case 0x23d31cu: goto label_23d31c;
        case 0x23d320u: goto label_23d320;
        case 0x23d324u: goto label_23d324;
        case 0x23d328u: goto label_23d328;
        case 0x23d32cu: goto label_23d32c;
        case 0x23d330u: goto label_23d330;
        case 0x23d334u: goto label_23d334;
        case 0x23d338u: goto label_23d338;
        case 0x23d33cu: goto label_23d33c;
        case 0x23d340u: goto label_23d340;
        case 0x23d344u: goto label_23d344;
        case 0x23d348u: goto label_23d348;
        case 0x23d34cu: goto label_23d34c;
        case 0x23d350u: goto label_23d350;
        case 0x23d354u: goto label_23d354;
        case 0x23d358u: goto label_23d358;
        case 0x23d35cu: goto label_23d35c;
        case 0x23d360u: goto label_23d360;
        case 0x23d364u: goto label_23d364;
        default: break;
    }

    ctx->pc = 0x23d230u;

label_23d230:
    // 0x23d230: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x23d230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_23d234:
    // 0x23d234: 0xffb10088  sd          $s1, 0x88($sp)
    ctx->pc = 0x23d234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 17));
label_23d238:
    // 0x23d238: 0xffb30098  sd          $s3, 0x98($sp)
    ctx->pc = 0x23d238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 19));
label_23d23c:
    // 0x23d23c: 0xffb00080  sd          $s0, 0x80($sp)
    ctx->pc = 0x23d23cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 16));
label_23d240:
    // 0x23d240: 0x24910024  addiu       $s1, $a0, 0x24
    ctx->pc = 0x23d240u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
label_23d244:
    // 0x23d244: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x23d244u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_23d248:
    // 0x23d248: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x23d248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
label_23d24c:
    // 0x23d24c: 0xffb20090  sd          $s2, 0x90($sp)
    ctx->pc = 0x23d24cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 18));
label_23d250:
    // 0x23d250: 0xffb400a0  sd          $s4, 0xA0($sp)
    ctx->pc = 0x23d250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 20));
label_23d254:
    // 0x23d254: 0xffb500a8  sd          $s5, 0xA8($sp)
    ctx->pc = 0x23d254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 21));
label_23d258:
    // 0x23d258: 0xc08f144  jal         func_23C510
label_23d25c:
    if (ctx->pc == 0x23D25Cu) {
        ctx->pc = 0x23D25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D258u;
        // 0x23d25c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D260u;
        goto label_23d260;
    }
    ctx->pc = 0x23D258u;
    SET_GPR_U32(ctx, 31, 0x23D260u);
    ctx->pc = 0x23D25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D258u;
    // 0x23d25c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C510u, 0x23D258u, 0x23D260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D260u;
label_23d260:
    // 0x23d260: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x23d260u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_23d264:
    // 0x23d264: 0x8de200b8  lw          $v0, 0xB8($t7)
    ctx->pc = 0x23d264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 184)));
label_23d268:
    // 0x23d268: 0x40f809  jalr        $v0
label_23d26c:
    if (ctx->pc == 0x23D26Cu) {
        ctx->pc = 0x23D26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D268u;
        // 0x23d26c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D270u;
        goto label_23d270;
    }
    ctx->pc = 0x23D268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23D270u);
        ctx->pc = 0x23D26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D268u;
        // 0x23d26c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D268u, 0x23D270u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23D270u;
label_23d270:
    // 0x23d270: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
label_23d274:
    if (ctx->pc == 0x23D274u) {
        ctx->pc = 0x23D274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D270u;
        // 0x23d274: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D278u;
        goto label_23d278;
    }
    ctx->pc = 0x23D270u;
    {
        const bool branch_taken_0x23d270 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D270u;
        // 0x23d274: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d270) {
            ctx->pc = 0x23D344u;
            goto label_23d344;
        }
    }
    ctx->pc = 0x23D278u;
label_23d278:
    // 0x23d278: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x23d278u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_23d27c:
    // 0x23d27c: 0x10c00031  beqz        $a2, . + 4 + (0x31 << 2)
label_23d280:
    if (ctx->pc == 0x23D280u) {
        ctx->pc = 0x23D280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D27Cu;
        // 0x23d280: 0x27b50010  addiu       $s5, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D284u;
        goto label_23d284;
    }
    ctx->pc = 0x23D27Cu;
    {
        const bool branch_taken_0x23d27c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D27Cu;
        // 0x23d280: 0x27b50010  addiu       $s5, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d27c) {
            ctx->pc = 0x23D344u;
            goto label_23d344;
        }
    }
    ctx->pc = 0x23D284u;
label_23d284:
    // 0x23d284: 0x3a0a02d  daddu       $s4, $sp, $zero
    ctx->pc = 0x23d284u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_23d288:
    // 0x23d288: 0x8e65000c  lw          $a1, 0xC($s3)
    ctx->pc = 0x23d288u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_23d28c:
    // 0x23d28c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x23d28cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_23d290:
    // 0x23d290: 0xc08f19e  jal         func_23C678
label_23d294:
    if (ctx->pc == 0x23D294u) {
        ctx->pc = 0x23D294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D290u;
        // 0x23d294: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D298u;
        goto label_23d298;
    }
    ctx->pc = 0x23D290u;
    SET_GPR_U32(ctx, 31, 0x23D298u);
    ctx->pc = 0x23D294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D290u;
    // 0x23d294: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C678u, 0x23D290u, 0x23D298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D298u;
label_23d298:
    // 0x23d298: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x23d298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_23d29c:
    // 0x23d29c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x23d29cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_23d2a0:
    // 0x23d2a0: 0xc08e3a0  jal         func_238E80
label_23d2a4:
    if (ctx->pc == 0x23D2A4u) {
        ctx->pc = 0x23D2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D2A0u;
        // 0x23d2a4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D2A8u;
        goto label_23d2a8;
    }
    ctx->pc = 0x23D2A0u;
    SET_GPR_U32(ctx, 31, 0x23D2A8u);
    ctx->pc = 0x23D2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D2A0u;
    // 0x23d2a4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238E80u, 0x23D2A0u, 0x23D2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D2A8u;
label_23d2a8:
    // 0x23d2a8: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x23d2a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_23d2ac:
    // 0x23d2ac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x23d2acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_23d2b0:
    // 0x23d2b0: 0x8fab0010  lw          $t3, 0x10($sp)
    ctx->pc = 0x23d2b0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_23d2b4:
    // 0x23d2b4: 0xafaf0020  sw          $t7, 0x20($sp)
    ctx->pc = 0x23d2b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
label_23d2b8:
    // 0x23d2b8: 0x116f0006  beq         $t3, $t7, . + 4 + (0x6 << 2)
label_23d2bc:
    if (ctx->pc == 0x23D2BCu) {
        ctx->pc = 0x23D2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D2B8u;
        // 0x23d2bc: 0x25650010  addiu       $a1, $t3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 11), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D2C0u;
        goto label_23d2c0;
    }
    ctx->pc = 0x23D2B8u;
    {
        const bool branch_taken_0x23d2b8 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 15));
        ctx->pc = 0x23D2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D2B8u;
        // 0x23d2bc: 0x25650010  addiu       $a1, $t3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 11), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d2b8) {
            ctx->pc = 0x23D2D4u;
            goto label_23d2d4;
        }
    }
    ctx->pc = 0x23D2C0u;
label_23d2c0:
    // 0x23d2c0: 0xc08f50e  jal         func_23D438
label_23d2c4:
    if (ctx->pc == 0x23D2C4u) {
        ctx->pc = 0x23D2C8u;
        goto label_23d2c8;
    }
    ctx->pc = 0x23D2C0u;
    SET_GPR_U32(ctx, 31, 0x23D2C8u);
    ctx->pc = 0x23D438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D438u, 0x23D2C0u, 0x23D2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D2C8u;
label_23d2c8:
    // 0x23d2c8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x23d2c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_23d2cc:
    // 0x23d2cc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_23d2d0:
    if (ctx->pc == 0x23D2D0u) {
        ctx->pc = 0x23D2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D2CCu;
        // 0x23d2d0: 0x8fab0010  lw          $t3, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D2D4u;
        goto label_23d2d4;
    }
    ctx->pc = 0x23D2CCu;
    {
        const bool branch_taken_0x23d2cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D2CCu;
        // 0x23d2d0: 0x8fab0010  lw          $t3, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d2cc) {
            ctx->pc = 0x23D2D8u;
            goto label_23d2d8;
        }
    }
    ctx->pc = 0x23D2D4u;
label_23d2d4:
    // 0x23d2d4: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x23d2d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_23d2d8:
    // 0x23d2d8: 0x324f00ff  andi        $t7, $s2, 0xFF
    ctx->pc = 0x23d2d8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_23d2dc:
    // 0x23d2dc: 0x11e00012  beqz        $t7, . + 4 + (0x12 << 2)
label_23d2e0:
    if (ctx->pc == 0x23D2E0u) {
        ctx->pc = 0x23D2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D2DCu;
        // 0x23d2e0: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D2E4u;
        goto label_23d2e4;
    }
    ctx->pc = 0x23D2DCu;
    {
        const bool branch_taken_0x23d2dc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D2DCu;
        // 0x23d2e0: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d2dc) {
            ctx->pc = 0x23D328u;
            goto label_23d328;
        }
    }
    ctx->pc = 0x23D2E4u;
label_23d2e4:
    // 0x23d2e4: 0x8e8c0000  lw          $t4, 0x0($s4)
    ctx->pc = 0x23d2e4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_23d2e8:
    // 0x23d2e8: 0x8e8d0004  lw          $t5, 0x4($s4)
    ctx->pc = 0x23d2e8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_23d2ec:
    // 0x23d2ec: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x23d2ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_23d2f0:
    // 0x23d2f0: 0x8e8e0008  lw          $t6, 0x8($s4)
    ctx->pc = 0x23d2f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_23d2f4:
    // 0x23d2f4: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x23d2f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_23d2f8:
    // 0x23d2f8: 0x8e8f000c  lw          $t7, 0xC($s4)
    ctx->pc = 0x23d2f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_23d2fc:
    // 0x23d2fc: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x23d2fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_23d300:
    // 0x23d300: 0xafae0058  sw          $t6, 0x58($sp)
    ctx->pc = 0x23d300u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 14));
label_23d304:
    // 0x23d304: 0xafab0070  sw          $t3, 0x70($sp)
    ctx->pc = 0x23d304u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 11));
label_23d308:
    // 0x23d308: 0xafab0040  sw          $t3, 0x40($sp)
    ctx->pc = 0x23d308u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 11));
label_23d30c:
    // 0x23d30c: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x23d30cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
label_23d310:
    // 0x23d310: 0xafac0050  sw          $t4, 0x50($sp)
    ctx->pc = 0x23d310u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 12));
label_23d314:
    // 0x23d314: 0xafad0054  sw          $t5, 0x54($sp)
    ctx->pc = 0x23d314u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 13));
label_23d318:
    // 0x23d318: 0xc08e3be  jal         func_238EF8
label_23d31c:
    if (ctx->pc == 0x23D31Cu) {
        ctx->pc = 0x23D31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D318u;
        // 0x23d31c: 0xafaf005c  sw          $t7, 0x5C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D320u;
        goto label_23d320;
    }
    ctx->pc = 0x23D318u;
    SET_GPR_U32(ctx, 31, 0x23D320u);
    ctx->pc = 0x23D31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D318u;
    // 0x23d31c: 0xafaf005c  sw          $t7, 0x5C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238EF8u, 0x23D318u, 0x23D320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D320u;
label_23d320:
    // 0x23d320: 0x8fab0030  lw          $t3, 0x30($sp)
    ctx->pc = 0x23d320u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_23d324:
    // 0x23d324: 0xafab0010  sw          $t3, 0x10($sp)
    ctx->pc = 0x23d324u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 11));
label_23d328:
    // 0x23d328: 0xad700020  sw          $s0, 0x20($t3)
    ctx->pc = 0x23d328u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 32), GPR_U32(ctx, 16));
label_23d32c:
    // 0x23d32c: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x23d32cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_23d330:
    // 0x23d330: 0x52000005  beql        $s0, $zero, . + 4 + (0x5 << 2)
label_23d334:
    if (ctx->pc == 0x23D334u) {
        ctx->pc = 0x23D334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D330u;
        // 0x23d334: 0xdfb00080  ld          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D338u;
        goto label_23d338;
    }
    ctx->pc = 0x23D330u;
    {
        const bool branch_taken_0x23d330 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d330) {
            ctx->pc = 0x23D334u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23D330u;
            // 0x23d334: 0xdfb00080  ld          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23D348u;
            goto label_23d348;
        }
    }
    ctx->pc = 0x23D338u;
label_23d338:
    // 0x23d338: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x23d338u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_23d33c:
    // 0x23d33c: 0x15e0ffd2  bnez        $t7, . + 4 + (-0x2E << 2)
label_23d340:
    if (ctx->pc == 0x23D340u) {
        ctx->pc = 0x23D340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D33Cu;
        // 0x23d340: 0x1e0302d  daddu       $a2, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D344u;
        goto label_23d344;
    }
    ctx->pc = 0x23D33Cu;
    {
        const bool branch_taken_0x23d33c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x23D340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D33Cu;
        // 0x23d340: 0x1e0302d  daddu       $a2, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d33c) {
            ctx->pc = 0x23D288u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23d288;
        }
    }
    ctx->pc = 0x23D344u;
label_23d344:
    // 0x23d344: 0xdfb00080  ld          $s0, 0x80($sp)
    ctx->pc = 0x23d344u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_23d348:
    // 0x23d348: 0xdfb10088  ld          $s1, 0x88($sp)
    ctx->pc = 0x23d348u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 136)));
label_23d34c:
    // 0x23d34c: 0xdfb20090  ld          $s2, 0x90($sp)
    ctx->pc = 0x23d34cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_23d350:
    // 0x23d350: 0xdfb30098  ld          $s3, 0x98($sp)
    ctx->pc = 0x23d350u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 152)));
label_23d354:
    // 0x23d354: 0xdfb400a0  ld          $s4, 0xA0($sp)
    ctx->pc = 0x23d354u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_23d358:
    // 0x23d358: 0xdfb500a8  ld          $s5, 0xA8($sp)
    ctx->pc = 0x23d358u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 168)));
label_23d35c:
    // 0x23d35c: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x23d35cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
label_23d360:
    // 0x23d360: 0x3e00008  jr          $ra
label_23d364:
    if (ctx->pc == 0x23D364u) {
        ctx->pc = 0x23D364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D360u;
        // 0x23d364: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D368u;
        goto label_fallthrough_0x23d360;
    }
    ctx->pc = 0x23D360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23D364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D360u;
        // 0x23d364: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D360u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x23d360:
    ctx->pc = 0x23D368u;
}
