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

// Function: sub_002381F0
// Address: 0x2381f0 - 0x238368
void sub_002381F0_0x2381f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002381F0_0x2381f0");
#endif

    switch (ctx->pc) {
        case 0x2381f0u: goto label_2381f0;
        case 0x2381f4u: goto label_2381f4;
        case 0x2381f8u: goto label_2381f8;
        case 0x2381fcu: goto label_2381fc;
        case 0x238200u: goto label_238200;
        case 0x238204u: goto label_238204;
        case 0x238208u: goto label_238208;
        case 0x23820cu: goto label_23820c;
        case 0x238210u: goto label_238210;
        case 0x238214u: goto label_238214;
        case 0x238218u: goto label_238218;
        case 0x23821cu: goto label_23821c;
        case 0x238220u: goto label_238220;
        case 0x238224u: goto label_238224;
        case 0x238228u: goto label_238228;
        case 0x23822cu: goto label_23822c;
        case 0x238230u: goto label_238230;
        case 0x238234u: goto label_238234;
        case 0x238238u: goto label_238238;
        case 0x23823cu: goto label_23823c;
        case 0x238240u: goto label_238240;
        case 0x238244u: goto label_238244;
        case 0x238248u: goto label_238248;
        case 0x23824cu: goto label_23824c;
        case 0x238250u: goto label_238250;
        case 0x238254u: goto label_238254;
        case 0x238258u: goto label_238258;
        case 0x23825cu: goto label_23825c;
        case 0x238260u: goto label_238260;
        case 0x238264u: goto label_238264;
        case 0x238268u: goto label_238268;
        case 0x23826cu: goto label_23826c;
        case 0x238270u: goto label_238270;
        case 0x238274u: goto label_238274;
        case 0x238278u: goto label_238278;
        case 0x23827cu: goto label_23827c;
        case 0x238280u: goto label_238280;
        case 0x238284u: goto label_238284;
        case 0x238288u: goto label_238288;
        case 0x23828cu: goto label_23828c;
        case 0x238290u: goto label_238290;
        case 0x238294u: goto label_238294;
        case 0x238298u: goto label_238298;
        case 0x23829cu: goto label_23829c;
        case 0x2382a0u: goto label_2382a0;
        case 0x2382a4u: goto label_2382a4;
        case 0x2382a8u: goto label_2382a8;
        case 0x2382acu: goto label_2382ac;
        case 0x2382b0u: goto label_2382b0;
        case 0x2382b4u: goto label_2382b4;
        case 0x2382b8u: goto label_2382b8;
        case 0x2382bcu: goto label_2382bc;
        case 0x2382c0u: goto label_2382c0;
        case 0x2382c4u: goto label_2382c4;
        case 0x2382c8u: goto label_2382c8;
        case 0x2382ccu: goto label_2382cc;
        case 0x2382d0u: goto label_2382d0;
        case 0x2382d4u: goto label_2382d4;
        case 0x2382d8u: goto label_2382d8;
        case 0x2382dcu: goto label_2382dc;
        case 0x2382e0u: goto label_2382e0;
        case 0x2382e4u: goto label_2382e4;
        case 0x2382e8u: goto label_2382e8;
        case 0x2382ecu: goto label_2382ec;
        case 0x2382f0u: goto label_2382f0;
        case 0x2382f4u: goto label_2382f4;
        case 0x2382f8u: goto label_2382f8;
        case 0x2382fcu: goto label_2382fc;
        case 0x238300u: goto label_238300;
        case 0x238304u: goto label_238304;
        case 0x238308u: goto label_238308;
        case 0x23830cu: goto label_23830c;
        case 0x238310u: goto label_238310;
        case 0x238314u: goto label_238314;
        case 0x238318u: goto label_238318;
        case 0x23831cu: goto label_23831c;
        case 0x238320u: goto label_238320;
        case 0x238324u: goto label_238324;
        case 0x238328u: goto label_238328;
        case 0x23832cu: goto label_23832c;
        case 0x238330u: goto label_238330;
        case 0x238334u: goto label_238334;
        case 0x238338u: goto label_238338;
        case 0x23833cu: goto label_23833c;
        case 0x238340u: goto label_238340;
        case 0x238344u: goto label_238344;
        case 0x238348u: goto label_238348;
        case 0x23834cu: goto label_23834c;
        case 0x238350u: goto label_238350;
        case 0x238354u: goto label_238354;
        case 0x238358u: goto label_238358;
        case 0x23835cu: goto label_23835c;
        case 0x238360u: goto label_238360;
        case 0x238364u: goto label_238364;
        default: break;
    }

    ctx->pc = 0x2381f0u;

label_2381f0:
    // 0x2381f0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2381f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_2381f4:
    // 0x2381f4: 0xffb60090  sd          $s6, 0x90($sp)
    ctx->pc = 0x2381f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 22));
label_2381f8:
    // 0x2381f8: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x2381f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
label_2381fc:
    // 0x2381fc: 0xffb10068  sd          $s1, 0x68($sp)
    ctx->pc = 0x2381fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 17));
label_238200:
    // 0x238200: 0xffb20070  sd          $s2, 0x70($sp)
    ctx->pc = 0x238200u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 18));
label_238204:
    // 0x238204: 0xffb30078  sd          $s3, 0x78($sp)
    ctx->pc = 0x238204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 19));
label_238208:
    // 0x238208: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x238208u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
label_23820c:
    // 0x23820c: 0xffb50088  sd          $s5, 0x88($sp)
    ctx->pc = 0x23820cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 21));
label_238210:
    // 0x238210: 0xffbf0098  sd          $ra, 0x98($sp)
    ctx->pc = 0x238210u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 31));
label_238214:
    // 0x238214: 0x1085003d  beq         $a0, $a1, . + 4 + (0x3D << 2)
label_238218:
    if (ctx->pc == 0x238218u) {
        ctx->pc = 0x238218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238214u;
        // 0x238218: 0x80b02d  daddu       $s6, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23821Cu;
        goto label_23821c;
    }
    ctx->pc = 0x238214u;
    {
        const bool branch_taken_0x238214 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x238218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238214u;
        // 0x238218: 0x80b02d  daddu       $s6, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238214) {
            ctx->pc = 0x23830Cu;
            goto label_23830c;
        }
    }
    ctx->pc = 0x23821Cu;
label_23821c:
    // 0x23821c: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x23821cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_238220:
    // 0x238220: 0x8cb40004  lw          $s4, 0x4($a1)
    ctx->pc = 0x238220u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_238224:
    // 0x238224: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x238224u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_238228:
    // 0x238228: 0x1e0682d  daddu       $t5, $t7, $zero
    ctx->pc = 0x238228u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_23822c:
    // 0x23822c: 0xafae0000  sw          $t6, 0x0($sp)
    ctx->pc = 0x23822cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
label_238230:
    // 0x238230: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x238230u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
label_238234:
    // 0x238234: 0x11cf0049  beq         $t6, $t7, . + 4 + (0x49 << 2)
label_238238:
    if (ctx->pc == 0x238238u) {
        ctx->pc = 0x238238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238234u;
        // 0x238238: 0x8e920000  lw          $s2, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23823Cu;
        goto label_23823c;
    }
    ctx->pc = 0x238234u;
    {
        const bool branch_taken_0x238234 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x238238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238234u;
        // 0x238238: 0x8e920000  lw          $s2, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238234) {
            ctx->pc = 0x23835Cu;
            goto label_23835c;
        }
    }
    ctx->pc = 0x23823Cu;
label_23823c:
    // 0x23823c: 0x12540029  beq         $s2, $s4, . + 4 + (0x29 << 2)
label_238240:
    if (ctx->pc == 0x238240u) {
        ctx->pc = 0x238240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23823Cu;
        // 0x238240: 0x240782d  daddu       $t7, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238244u;
        goto label_238244;
    }
    ctx->pc = 0x23823Cu;
    {
        const bool branch_taken_0x23823c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 20));
        ctx->pc = 0x238240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23823Cu;
        // 0x238240: 0x240782d  daddu       $t7, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23823c) {
            ctx->pc = 0x2382E4u;
            goto label_2382e4;
        }
    }
    ctx->pc = 0x238244u;
label_238244:
    // 0x238244: 0xafae0020  sw          $t6, 0x20($sp)
    ctx->pc = 0x238244u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
label_238248:
    // 0x238248: 0x1c0802d  daddu       $s0, $t6, $zero
    ctx->pc = 0x238248u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_23824c:
    // 0x23824c: 0x25d10008  addiu       $s1, $t6, 0x8
    ctx->pc = 0x23824cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 14), 8));
label_238250:
    // 0x238250: 0x25f30008  addiu       $s3, $t7, 0x8
    ctx->pc = 0x238250u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_238254:
    // 0x238254: 0x8dce0000  lw          $t6, 0x0($t6)
    ctx->pc = 0x238254u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_238258:
    // 0x238258: 0xafae0000  sw          $t6, 0x0($sp)
    ctx->pc = 0x238258u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
label_23825c:
    // 0x23825c: 0x8df20000  lw          $s2, 0x0($t7)
    ctx->pc = 0x23825cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_238260:
    // 0x238260: 0x1233001a  beq         $s1, $s3, . + 4 + (0x1A << 2)
label_238264:
    if (ctx->pc == 0x238264u) {
        ctx->pc = 0x238264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238260u;
        // 0x238264: 0x240a82d  daddu       $s5, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238268u;
        goto label_238268;
    }
    ctx->pc = 0x238260u;
    {
        const bool branch_taken_0x238260 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 19));
        ctx->pc = 0x238264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238260u;
        // 0x238264: 0x240a82d  daddu       $s5, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238260) {
            ctx->pc = 0x2382CCu;
            goto label_2382cc;
        }
    }
    ctx->pc = 0x238268u;
label_238268:
    // 0x238268: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x238268u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_23826c:
    // 0x23826c: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
label_238270:
    if (ctx->pc == 0x238270u) {
        ctx->pc = 0x238270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23826Cu;
        // 0x238270: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238274u;
        goto label_238274;
    }
    ctx->pc = 0x23826Cu;
    {
        const bool branch_taken_0x23826c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x238270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23826Cu;
        // 0x238270: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23826c) {
            ctx->pc = 0x2382C0u;
            goto label_2382c0;
        }
    }
    ctx->pc = 0x238274u;
label_238274:
    // 0x238274: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x238274u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_238278:
    // 0x238278: 0x8dee002c  lw          $t6, 0x2C($t7)
    ctx->pc = 0x238278u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_23827c:
    // 0x23827c: 0x1c0f809  jalr        $t6
label_238280:
    if (ctx->pc == 0x238280u) {
        ctx->pc = 0x238284u;
        goto label_238284;
    }
    ctx->pc = 0x23827Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x238284u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23827Cu, 0x238284u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x238284u;
label_238284:
    // 0x238284: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x238284u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_238288:
    // 0x238288: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x238288u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23828c:
    // 0x23828c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23828cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_238290:
    // 0x238290: 0x40f809  jalr        $v0
label_238294:
    if (ctx->pc == 0x238294u) {
        ctx->pc = 0x238298u;
        goto label_238298;
    }
    ctx->pc = 0x238290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x238298u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238290u, 0x238298u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x238298u;
label_238298:
    // 0x238298: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23829c:
    if (ctx->pc == 0x23829Cu) {
        ctx->pc = 0x23829Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238298u;
        // 0x23829c: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2382A0u;
        goto label_2382a0;
    }
    ctx->pc = 0x238298u;
    {
        const bool branch_taken_0x238298 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x238298) {
            ctx->pc = 0x23829Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x238298u;
            // 0x23829c: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2382C0u;
            goto label_2382c0;
        }
    }
    ctx->pc = 0x2382A0u;
label_2382a0:
    // 0x2382a0: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x2382a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2382a4:
    // 0x2382a4: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_2382a8:
    if (ctx->pc == 0x2382A8u) {
        ctx->pc = 0x2382A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2382A4u;
        // 0x2382a8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2382ACu;
        goto label_2382ac;
    }
    ctx->pc = 0x2382A4u;
    {
        const bool branch_taken_0x2382a4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2382A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2382A4u;
        // 0x2382a8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2382a4) {
            ctx->pc = 0x2382BCu;
            goto label_2382bc;
        }
    }
    ctx->pc = 0x2382ACu;
label_2382ac:
    // 0x2382ac: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x2382acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_2382b0:
    // 0x2382b0: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x2382b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_2382b4:
    // 0x2382b4: 0x1c0f809  jalr        $t6
label_2382b8:
    if (ctx->pc == 0x2382B8u) {
        ctx->pc = 0x2382BCu;
        goto label_2382bc;
    }
    ctx->pc = 0x2382B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x2382BCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2382B4u, 0x2382BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2382BCu;
label_2382bc:
    // 0x2382bc: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x2382bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_2382c0:
    // 0x2382c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2382c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2382c4:
    // 0x2382c4: 0xc089e34  jal         func_2278D0
label_2382c8:
    if (ctx->pc == 0x2382C8u) {
        ctx->pc = 0x2382C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2382C4u;
        // 0x2382c8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2382CCu;
        goto label_2382cc;
    }
    ctx->pc = 0x2382C4u;
    SET_GPR_U32(ctx, 31, 0x2382CCu);
    ctx->pc = 0x2382C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2382C4u;
    // 0x2382c8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x2382C4u, 0x2382CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2382CCu;
label_2382cc:
    // 0x2382cc: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x2382ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2382d0:
    // 0x2382d0: 0x8fad0010  lw          $t5, 0x10($sp)
    ctx->pc = 0x2382d0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2382d4:
    // 0x2382d4: 0x11ed0003  beq         $t7, $t5, . + 4 + (0x3 << 2)
label_2382d8:
    if (ctx->pc == 0x2382D8u) {
        ctx->pc = 0x2382D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2382D4u;
        // 0x2382d8: 0x1e0702d  daddu       $t6, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2382DCu;
        goto label_2382dc;
    }
    ctx->pc = 0x2382D4u;
    {
        const bool branch_taken_0x2382d4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 13));
        ctx->pc = 0x2382D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2382D4u;
        // 0x2382d8: 0x1e0702d  daddu       $t6, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2382d4) {
            ctx->pc = 0x2382E4u;
            goto label_2382e4;
        }
    }
    ctx->pc = 0x2382DCu;
label_2382dc:
    // 0x2382dc: 0x16b4ffd9  bne         $s5, $s4, . + 4 + (-0x27 << 2)
label_2382e0:
    if (ctx->pc == 0x2382E0u) {
        ctx->pc = 0x2382E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2382DCu;
        // 0x2382e0: 0x2a0782d  daddu       $t7, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2382E4u;
        goto label_2382e4;
    }
    ctx->pc = 0x2382DCu;
    {
        const bool branch_taken_0x2382dc = (GPR_U64(ctx, 21) != GPR_U64(ctx, 20));
        ctx->pc = 0x2382E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2382DCu;
        // 0x2382e0: 0x2a0782d  daddu       $t7, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2382dc) {
            ctx->pc = 0x238244u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_238244;
        }
    }
    ctx->pc = 0x2382E4u;
label_2382e4:
    // 0x2382e4: 0x56540014  bnel        $s2, $s4, . + 4 + (0x14 << 2)
label_2382e8:
    if (ctx->pc == 0x2382E8u) {
        ctx->pc = 0x2382E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2382E4u;
        // 0x2382e8: 0xafad0050  sw          $t5, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2382ECu;
        goto label_2382ec;
    }
    ctx->pc = 0x2382E4u;
    {
        const bool branch_taken_0x2382e4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 20));
        if (branch_taken_0x2382e4) {
            ctx->pc = 0x2382E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2382E4u;
            // 0x2382e8: 0xafad0050  sw          $t5, 0x50($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 13));
            ctx->in_delay_slot = false;
            ctx->pc = 0x238338u;
            goto label_238338;
        }
    }
    ctx->pc = 0x2382ECu;
label_2382ec:
    // 0x2382ec: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x2382ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2382f0:
    // 0x2382f0: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x2382f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_2382f4:
    // 0x2382f4: 0xafad0040  sw          $t5, 0x40($sp)
    ctx->pc = 0x2382f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 13));
label_2382f8:
    // 0x2382f8: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x2382f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_2382fc:
    // 0x2382fc: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x2382fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
label_238300:
    // 0x238300: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x238300u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_238304:
    // 0x238304: 0xc08e7da  jal         func_239F68
label_238308:
    if (ctx->pc == 0x238308u) {
        ctx->pc = 0x238308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238304u;
        // 0x238308: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23830Cu;
        goto label_23830c;
    }
    ctx->pc = 0x238304u;
    SET_GPR_U32(ctx, 31, 0x23830Cu);
    ctx->pc = 0x238308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238304u;
    // 0x238308: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239F68u, 0x238304u, 0x23830Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23830Cu;
label_23830c:
    // 0x23830c: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x23830cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_238310:
    // 0x238310: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x238310u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_238314:
    // 0x238314: 0xdfb10068  ld          $s1, 0x68($sp)
    ctx->pc = 0x238314u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_238318:
    // 0x238318: 0xdfb20070  ld          $s2, 0x70($sp)
    ctx->pc = 0x238318u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_23831c:
    // 0x23831c: 0xdfb30078  ld          $s3, 0x78($sp)
    ctx->pc = 0x23831cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 120)));
label_238320:
    // 0x238320: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x238320u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_238324:
    // 0x238324: 0xdfb50088  ld          $s5, 0x88($sp)
    ctx->pc = 0x238324u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 136)));
label_238328:
    // 0x238328: 0xdfb60090  ld          $s6, 0x90($sp)
    ctx->pc = 0x238328u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_23832c:
    // 0x23832c: 0xdfbf0098  ld          $ra, 0x98($sp)
    ctx->pc = 0x23832cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 152)));
label_238330:
    // 0x238330: 0x3e00008  jr          $ra
label_238334:
    if (ctx->pc == 0x238334u) {
        ctx->pc = 0x238334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238330u;
        // 0x238334: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238338u;
        goto label_238338;
    }
    ctx->pc = 0x238330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x238334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238330u;
        // 0x238334: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238338u;
label_238338:
    // 0x238338: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x238338u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_23833c:
    // 0x23833c: 0xafad0020  sw          $t5, 0x20($sp)
    ctx->pc = 0x23833cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 13));
label_238340:
    // 0x238340: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x238340u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_238344:
    // 0x238344: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x238344u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_238348:
    // 0x238348: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x238348u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_23834c:
    // 0x23834c: 0xc08e7ac  jal         func_239EB0
label_238350:
    if (ctx->pc == 0x238350u) {
        ctx->pc = 0x238350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23834Cu;
        // 0x238350: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238354u;
        goto label_238354;
    }
    ctx->pc = 0x23834Cu;
    SET_GPR_U32(ctx, 31, 0x238354u);
    ctx->pc = 0x238350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23834Cu;
    // 0x238350: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239EB0u, 0x23834Cu, 0x238354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238354u;
label_238354:
    // 0x238354: 0x1000ffee  b           . + 4 + (-0x12 << 2)
label_238358:
    if (ctx->pc == 0x238358u) {
        ctx->pc = 0x238358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238354u;
        // 0x238358: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23835Cu;
        goto label_23835c;
    }
    ctx->pc = 0x238354u;
    {
        const bool branch_taken_0x238354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x238358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238354u;
        // 0x238358: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238354) {
            ctx->pc = 0x238310u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_238310;
        }
    }
    ctx->pc = 0x23835Cu;
label_23835c:
    // 0x23835c: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
label_238360:
    if (ctx->pc == 0x238360u) {
        ctx->pc = 0x238360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23835Cu;
        // 0x238360: 0x8fad0010  lw          $t5, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238364u;
        goto label_238364;
    }
    ctx->pc = 0x23835Cu;
    {
        const bool branch_taken_0x23835c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x238360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23835Cu;
        // 0x238360: 0x8fad0010  lw          $t5, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23835c) {
            ctx->pc = 0x2382E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2382e4;
        }
    }
    ctx->pc = 0x238364u;
label_238364:
    // 0x238364: 0x0  nop
    ctx->pc = 0x238364u;
    // NOP
    ctx->pc = 0x238368u;
}
