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

// Function: sub_00170188
// Address: 0x170188 - 0x1702d8
void sub_00170188_0x170188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00170188_0x170188");
#endif

    switch (ctx->pc) {
        case 0x170188u: goto label_170188;
        case 0x17018cu: goto label_17018c;
        case 0x170190u: goto label_170190;
        case 0x170194u: goto label_170194;
        case 0x170198u: goto label_170198;
        case 0x17019cu: goto label_17019c;
        case 0x1701a0u: goto label_1701a0;
        case 0x1701a4u: goto label_1701a4;
        case 0x1701a8u: goto label_1701a8;
        case 0x1701acu: goto label_1701ac;
        case 0x1701b0u: goto label_1701b0;
        case 0x1701b4u: goto label_1701b4;
        case 0x1701b8u: goto label_1701b8;
        case 0x1701bcu: goto label_1701bc;
        case 0x1701c0u: goto label_1701c0;
        case 0x1701c4u: goto label_1701c4;
        case 0x1701c8u: goto label_1701c8;
        case 0x1701ccu: goto label_1701cc;
        case 0x1701d0u: goto label_1701d0;
        case 0x1701d4u: goto label_1701d4;
        case 0x1701d8u: goto label_1701d8;
        case 0x1701dcu: goto label_1701dc;
        case 0x1701e0u: goto label_1701e0;
        case 0x1701e4u: goto label_1701e4;
        case 0x1701e8u: goto label_1701e8;
        case 0x1701ecu: goto label_1701ec;
        case 0x1701f0u: goto label_1701f0;
        case 0x1701f4u: goto label_1701f4;
        case 0x1701f8u: goto label_1701f8;
        case 0x1701fcu: goto label_1701fc;
        case 0x170200u: goto label_170200;
        case 0x170204u: goto label_170204;
        case 0x170208u: goto label_170208;
        case 0x17020cu: goto label_17020c;
        case 0x170210u: goto label_170210;
        case 0x170214u: goto label_170214;
        case 0x170218u: goto label_170218;
        case 0x17021cu: goto label_17021c;
        case 0x170220u: goto label_170220;
        case 0x170224u: goto label_170224;
        case 0x170228u: goto label_170228;
        case 0x17022cu: goto label_17022c;
        case 0x170230u: goto label_170230;
        case 0x170234u: goto label_170234;
        case 0x170238u: goto label_170238;
        case 0x17023cu: goto label_17023c;
        case 0x170240u: goto label_170240;
        case 0x170244u: goto label_170244;
        case 0x170248u: goto label_170248;
        case 0x17024cu: goto label_17024c;
        case 0x170250u: goto label_170250;
        case 0x170254u: goto label_170254;
        case 0x170258u: goto label_170258;
        case 0x17025cu: goto label_17025c;
        case 0x170260u: goto label_170260;
        case 0x170264u: goto label_170264;
        case 0x170268u: goto label_170268;
        case 0x17026cu: goto label_17026c;
        case 0x170270u: goto label_170270;
        case 0x170274u: goto label_170274;
        case 0x170278u: goto label_170278;
        case 0x17027cu: goto label_17027c;
        case 0x170280u: goto label_170280;
        case 0x170284u: goto label_170284;
        case 0x170288u: goto label_170288;
        case 0x17028cu: goto label_17028c;
        case 0x170290u: goto label_170290;
        case 0x170294u: goto label_170294;
        case 0x170298u: goto label_170298;
        case 0x17029cu: goto label_17029c;
        case 0x1702a0u: goto label_1702a0;
        case 0x1702a4u: goto label_1702a4;
        case 0x1702a8u: goto label_1702a8;
        case 0x1702acu: goto label_1702ac;
        case 0x1702b0u: goto label_1702b0;
        case 0x1702b4u: goto label_1702b4;
        case 0x1702b8u: goto label_1702b8;
        case 0x1702bcu: goto label_1702bc;
        case 0x1702c0u: goto label_1702c0;
        case 0x1702c4u: goto label_1702c4;
        case 0x1702c8u: goto label_1702c8;
        case 0x1702ccu: goto label_1702cc;
        case 0x1702d0u: goto label_1702d0;
        case 0x1702d4u: goto label_1702d4;
        default: break;
    }

    ctx->pc = 0x170188u;

label_170188:
    // 0x170188: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x170188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_17018c:
    // 0x17018c: 0xa0602d  daddu       $t4, $a1, $zero
    ctx->pc = 0x17018cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_170190:
    // 0x170190: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x170190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
label_170194:
    // 0x170194: 0xffb10078  sd          $s1, 0x78($sp)
    ctx->pc = 0x170194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 17));
label_170198:
    // 0x170198: 0xffb20080  sd          $s2, 0x80($sp)
    ctx->pc = 0x170198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 18));
label_17019c:
    // 0x17019c: 0x24900150  addiu       $s0, $a0, 0x150
    ctx->pc = 0x17019cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 336));
label_1701a0:
    // 0x1701a0: 0xffb30088  sd          $s3, 0x88($sp)
    ctx->pc = 0x1701a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 19));
label_1701a4:
    // 0x1701a4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1701a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1701a8:
    // 0x1701a8: 0xffb40090  sd          $s4, 0x90($sp)
    ctx->pc = 0x1701a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 20));
label_1701ac:
    // 0x1701ac: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1701acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1701b0:
    // 0x1701b0: 0xffbf0098  sd          $ra, 0x98($sp)
    ctx->pc = 0x1701b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 31));
label_1701b4:
    // 0x1701b4: 0xc6900b  movn        $s2, $a2, $a2
    ctx->pc = 0x1701b4u;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 6));
label_1701b8:
    // 0x1701b8: 0x24930110  addiu       $s3, $a0, 0x110
    ctx->pc = 0x1701b8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 272));
label_1701bc:
    // 0x1701bc: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x1701bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_1701c0:
    // 0x1701c0: 0x8dee00ec  lw          $t6, 0xEC($t7)
    ctx->pc = 0x1701c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 236)));
label_1701c4:
    // 0x1701c4: 0x11c00027  beqz        $t6, . + 4 + (0x27 << 2)
label_1701c8:
    if (ctx->pc == 0x1701C8u) {
        ctx->pc = 0x1701C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1701C4u;
        // 0x1701c8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1701CCu;
        goto label_1701cc;
    }
    ctx->pc = 0x1701C4u;
    {
        const bool branch_taken_0x1701c4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1701C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1701C4u;
        // 0x1701c8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1701c4) {
            ctx->pc = 0x170264u;
            goto label_170264;
        }
    }
    ctx->pc = 0x1701CCu;
label_1701cc:
    // 0x1701cc: 0x8c8d0020  lw          $t5, 0x20($a0)
    ctx->pc = 0x1701ccu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_1701d0:
    // 0x1701d0: 0x8d8e0008  lw          $t6, 0x8($t4)
    ctx->pc = 0x1701d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
label_1701d4:
    // 0x1701d4: 0x8daf0038  lw          $t7, 0x38($t5)
    ctx->pc = 0x1701d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 56)));
label_1701d8:
    // 0x1701d8: 0x8dac0000  lw          $t4, 0x0($t5)
    ctx->pc = 0x1701d8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_1701dc:
    // 0x1701dc: 0xe70c0  sll         $t6, $t6, 3
    ctx->pc = 0x1701dcu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 3));
label_1701e0:
    // 0x1701e0: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1701e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1701e4:
    // 0x1701e4: 0x8ded0004  lw          $t5, 0x4($t7)
    ctx->pc = 0x1701e4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_1701e8:
    // 0x1701e8: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x1701e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
label_1701ec:
    // 0x1701ec: 0xc05b9e0  jal         func_16E780
label_1701f0:
    if (ctx->pc == 0x1701F0u) {
        ctx->pc = 0x1701F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1701ECu;
        // 0x1701f0: 0x18da021  addu        $s4, $t4, $t5 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 13)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1701F4u;
        goto label_1701f4;
    }
    ctx->pc = 0x1701ECu;
    SET_GPR_U32(ctx, 31, 0x1701F4u);
    ctx->pc = 0x1701F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1701ECu;
    // 0x1701f0: 0x18da021  addu        $s4, $t4, $t5 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 13)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E780u, 0x1701ECu, 0x1701F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1701F4u;
label_1701f4:
    // 0x1701f4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1701f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1701f8:
    // 0x1701f8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1701f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1701fc:
    // 0x1701fc: 0xc0794ba  jal         func_1E52E8
label_170200:
    if (ctx->pc == 0x170200u) {
        ctx->pc = 0x170200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1701FCu;
        // 0x170200: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170204u;
        goto label_170204;
    }
    ctx->pc = 0x1701FCu;
    SET_GPR_U32(ctx, 31, 0x170204u);
    ctx->pc = 0x170200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1701FCu;
    // 0x170200: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E52E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E52E8u, 0x1701FCu, 0x170204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170204u;
label_170204:
    // 0x170204: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x170204u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_170208:
    // 0x170208: 0xc05ba2e  jal         func_16E8B8
label_17020c:
    if (ctx->pc == 0x17020Cu) {
        ctx->pc = 0x17020Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170208u;
        // 0x17020c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170210u;
        goto label_170210;
    }
    ctx->pc = 0x170208u;
    SET_GPR_U32(ctx, 31, 0x170210u);
    ctx->pc = 0x17020Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170208u;
    // 0x17020c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E8B8u, 0x170208u, 0x170210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170210u;
label_170210:
    // 0x170210: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x170210u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
label_170214:
    // 0x170214: 0x25ef3230  addiu       $t7, $t7, 0x3230
    ctx->pc = 0x170214u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 12848));
label_170218:
    // 0x170218: 0x160f001a  bne         $s0, $t7, . + 4 + (0x1A << 2)
label_17021c:
    if (ctx->pc == 0x17021Cu) {
        ctx->pc = 0x17021Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170218u;
        // 0x17021c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170220u;
        goto label_170220;
    }
    ctx->pc = 0x170218u;
    {
        const bool branch_taken_0x170218 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x17021Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170218u;
        // 0x17021c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170218) {
            ctx->pc = 0x170284u;
            goto label_170284;
        }
    }
    ctx->pc = 0x170220u;
label_170220:
    // 0x170220: 0x784f0000  lq          $t7, 0x0($v0)
    ctx->pc = 0x170220u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_170224:
    // 0x170224: 0x7faf0040  sq          $t7, 0x40($sp)
    ctx->pc = 0x170224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 15));
label_170228:
    // 0x170228: 0x784e0010  lq          $t6, 0x10($v0)
    ctx->pc = 0x170228u;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 2), 16)));
label_17022c:
    // 0x17022c: 0x7fae0050  sq          $t6, 0x50($sp)
    ctx->pc = 0x17022cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 14));
label_170230:
    // 0x170230: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x170230u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_170234:
    // 0x170234: 0xc05afb0  jal         func_16BEC0
label_170238:
    if (ctx->pc == 0x170238u) {
        ctx->pc = 0x170238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170234u;
        // 0x170238: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17023Cu;
        goto label_17023c;
    }
    ctx->pc = 0x170234u;
    SET_GPR_U32(ctx, 31, 0x17023Cu);
    ctx->pc = 0x170238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170234u;
    // 0x170238: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BEC0u, 0x170234u, 0x17023Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17023Cu;
label_17023c:
    // 0x17023c: 0x8e2f000c  lw          $t7, 0xC($s1)
    ctx->pc = 0x17023cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_170240:
    // 0x170240: 0x2688001c  addiu       $t0, $s4, 0x1C
    ctx->pc = 0x170240u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 20), 28));
label_170244:
    // 0x170244: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x170244u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_170248:
    // 0x170248: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x170248u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_17024c:
    // 0x17024c: 0x8de400ec  lw          $a0, 0xEC($t7)
    ctx->pc = 0x17024cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 236)));
label_170250:
    // 0x170250: 0x8de500e0  lw          $a1, 0xE0($t7)
    ctx->pc = 0x170250u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 224)));
label_170254:
    // 0x170254: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x170254u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_170258:
    // 0x170258: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x170258u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_17025c:
    // 0x17025c: 0x1e0f809  jalr        $t7
label_170260:
    if (ctx->pc == 0x170260u) {
        ctx->pc = 0x170260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17025Cu;
        // 0x170260: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170264u;
        goto label_170264;
    }
    ctx->pc = 0x17025Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x170264u);
        ctx->pc = 0x170260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17025Cu;
        // 0x170260: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17025Cu, 0x170264u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x170264u;
label_170264:
    // 0x170264: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x170264u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_170268:
    // 0x170268: 0xdfb10078  ld          $s1, 0x78($sp)
    ctx->pc = 0x170268u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 120)));
label_17026c:
    // 0x17026c: 0xdfb20080  ld          $s2, 0x80($sp)
    ctx->pc = 0x17026cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_170270:
    // 0x170270: 0xdfb30088  ld          $s3, 0x88($sp)
    ctx->pc = 0x170270u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 136)));
label_170274:
    // 0x170274: 0xdfb40090  ld          $s4, 0x90($sp)
    ctx->pc = 0x170274u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_170278:
    // 0x170278: 0xdfbf0098  ld          $ra, 0x98($sp)
    ctx->pc = 0x170278u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 152)));
label_17027c:
    // 0x17027c: 0x3e00008  jr          $ra
label_170280:
    if (ctx->pc == 0x170280u) {
        ctx->pc = 0x170280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17027Cu;
        // 0x170280: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170284u;
        goto label_170284;
    }
    ctx->pc = 0x17027Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x170280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17027Cu;
        // 0x170280: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17027Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x170284u;
label_170284:
    // 0x170284: 0x144f0006  bne         $v0, $t7, . + 4 + (0x6 << 2)
label_170288:
    if (ctx->pc == 0x170288u) {
        ctx->pc = 0x170288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170284u;
        // 0x170288: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17028Cu;
        goto label_17028c;
    }
    ctx->pc = 0x170284u;
    {
        const bool branch_taken_0x170284 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x170288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170284u;
        // 0x170288: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170284) {
            ctx->pc = 0x1702A0u;
            goto label_1702a0;
        }
    }
    ctx->pc = 0x17028Cu;
label_17028c:
    // 0x17028c: 0x7a0f0010  lq          $t7, 0x10($s0)
    ctx->pc = 0x17028cu;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 16), 16)));
label_170290:
    // 0x170290: 0x7a2e0150  lq          $t6, 0x150($s1)
    ctx->pc = 0x170290u;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 17), 336)));
label_170294:
    // 0x170294: 0x7faf0050  sq          $t7, 0x50($sp)
    ctx->pc = 0x170294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 15));
label_170298:
    // 0x170298: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
label_17029c:
    if (ctx->pc == 0x17029Cu) {
        ctx->pc = 0x17029Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170298u;
        // 0x17029c: 0x7fae0040  sq          $t6, 0x40($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1702A0u;
        goto label_1702a0;
    }
    ctx->pc = 0x170298u;
    {
        const bool branch_taken_0x170298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17029Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170298u;
        // 0x17029c: 0x7fae0040  sq          $t6, 0x40($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170298) {
            ctx->pc = 0x170230u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_170230;
        }
    }
    ctx->pc = 0x1702A0u;
label_1702a0:
    // 0x1702a0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1702a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1702a4:
    // 0x1702a4: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1702a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_1702a8:
    // 0x1702a8: 0xc079542  jal         func_1E5508
label_1702ac:
    if (ctx->pc == 0x1702ACu) {
        ctx->pc = 0x1702ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1702A8u;
        // 0x1702ac: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1702B0u;
        goto label_1702b0;
    }
    ctx->pc = 0x1702A8u;
    SET_GPR_U32(ctx, 31, 0x1702B0u);
    ctx->pc = 0x1702ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1702A8u;
    // 0x1702ac: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5508u, 0x1702A8u, 0x1702B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1702B0u;
label_1702b0:
    // 0x1702b0: 0x26250160  addiu       $a1, $s1, 0x160
    ctx->pc = 0x1702b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 352));
label_1702b4:
    // 0x1702b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1702b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1702b8:
    // 0x1702b8: 0xc079542  jal         func_1E5508
label_1702bc:
    if (ctx->pc == 0x1702BCu) {
        ctx->pc = 0x1702BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1702B8u;
        // 0x1702bc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1702C0u;
        goto label_1702c0;
    }
    ctx->pc = 0x1702B8u;
    SET_GPR_U32(ctx, 31, 0x1702C0u);
    ctx->pc = 0x1702BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1702B8u;
    // 0x1702bc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5508u, 0x1702B8u, 0x1702C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1702C0u;
label_1702c0:
    // 0x1702c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1702c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1702c4:
    // 0x1702c4: 0x26460010  addiu       $a2, $s2, 0x10
    ctx->pc = 0x1702c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
label_1702c8:
    // 0x1702c8: 0xc079536  jal         func_1E54D8
label_1702cc:
    if (ctx->pc == 0x1702CCu) {
        ctx->pc = 0x1702CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1702C8u;
        // 0x1702cc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1702D0u;
        goto label_1702d0;
    }
    ctx->pc = 0x1702C8u;
    SET_GPR_U32(ctx, 31, 0x1702D0u);
    ctx->pc = 0x1702CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1702C8u;
    // 0x1702cc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E54D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E54D8u, 0x1702C8u, 0x1702D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1702D0u;
label_1702d0:
    // 0x1702d0: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
label_1702d4:
    if (ctx->pc == 0x1702D4u) {
        ctx->pc = 0x1702D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1702D0u;
        // 0x1702d4: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1702D8u;
        goto label_fallthrough_0x1702d0;
    }
    ctx->pc = 0x1702D0u;
    {
        const bool branch_taken_0x1702d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1702D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1702D0u;
        // 0x1702d4: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1702d0) {
            ctx->pc = 0x170234u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_170234;
        }
    }
label_fallthrough_0x1702d0:
    ctx->pc = 0x1702D8u;
}
