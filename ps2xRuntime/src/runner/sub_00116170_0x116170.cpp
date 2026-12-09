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

// Function: sub_00116170
// Address: 0x116170 - 0x116328
void sub_00116170_0x116170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00116170_0x116170");
#endif

    switch (ctx->pc) {
        case 0x1161f4u: goto label_1161f4;
        case 0x116280u: goto label_116280;
        case 0x1162a0u: goto label_1162a0;
        case 0x1162c8u: goto label_1162c8;
        case 0x116318u: goto label_116318;
        default: break;
    }

    ctx->pc = 0x116170u;

    // 0x116170: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x116170u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x116174: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x116174u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x116178: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x116178u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11617c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x11617cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x116180: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x116180u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x116184: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x116184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x116188: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x116188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x11618c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x11618cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116190: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x116190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x116194: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x116194u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x116198: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x116198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x11619c: 0x25f100c0  addiu       $s1, $t7, 0xC0
    ctx->pc = 0x11619cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 192));
    // 0x1161a0: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x1161a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x1161a4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1161a4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1161a8: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1161a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1161ac: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1161acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1161b0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1161b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1161b4: 0x8e2e0278  lw          $t6, 0x278($s1)
    ctx->pc = 0x1161b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 632)));
    // 0x1161b8: 0x31ce4000  andi        $t6, $t6, 0x4000
    ctx->pc = 0x1161b8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)16384);
    // 0x1161bc: 0x11c00004  beqz        $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x1161BCu;
    {
        const bool branch_taken_0x1161bc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1161C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1161BCu;
        // 0x1161c0: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1161bc) {
            ctx->pc = 0x1161D0u;
            goto label_1161d0;
        }
    }
    ctx->pc = 0x1161C4u;
    // 0x1161c4: 0x8e2f0178  lw          $t7, 0x178($s1)
    ctx->pc = 0x1161c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 376)));
    // 0x1161c8: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x1161c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x1161cc: 0x2df00001  sltiu       $s0, $t7, 0x1
    ctx->pc = 0x1161ccu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1161d0:
    // 0x1161d0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1161D0u;
    {
        const bool branch_taken_0x1161d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1161D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1161D0u;
        // 0x1161d4: 0x8e2e013c  lw          $t6, 0x13C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1161d0) {
            ctx->pc = 0x1161E0u;
            goto label_1161e0;
        }
    }
    ctx->pc = 0x1161D8u;
    // 0x1161d8: 0x8e4f000c  lw          $t7, 0xC($s2)
    ctx->pc = 0x1161d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1161dc: 0x8df515bc  lw          $s5, 0x15BC($t7)
    ctx->pc = 0x1161dcu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 5564)));
label_1161e0:
    // 0x1161e0: 0x240f0009  addiu       $t7, $zero, 0x9
    ctx->pc = 0x1161e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1161e4: 0x51cf0006  beql        $t6, $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1161E4u;
    {
        const bool branch_taken_0x1161e4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1161e4) {
            ctx->pc = 0x1161E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1161E4u;
            // 0x1161e8: 0x862d02f0  lh          $t5, 0x2F0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 752)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x116200u;
            goto label_116200;
        }
    }
    ctx->pc = 0x1161ECu;
    // 0x1161ec: 0xc045836  jal         func_1160D8
    ctx->pc = 0x1161ECu;
    SET_GPR_U32(ctx, 31, 0x1161F4u);
    ctx->pc = 0x1160D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1160D8u, 0x1161ECu, 0x1161F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1161F4u;
label_1161f4:
    // 0x1161f4: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x1161f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1161f8: 0x1e2980b  movn        $s3, $t7, $v0
    ctx->pc = 0x1161f8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 15));
    // 0x1161fc: 0x862d02f0  lh          $t5, 0x2F0($s1)
    ctx->pc = 0x1161fcu;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 752)));
label_116200:
    // 0x116200: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x116200u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x116204: 0x11af0030  beq         $t5, $t7, . + 4 + (0x30 << 2)
    ctx->pc = 0x116204u;
    {
        const bool branch_taken_0x116204 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        ctx->pc = 0x116208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116204u;
        // 0x116208: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116204) {
            ctx->pc = 0x1162C8u;
            goto label_1162c8;
        }
    }
    ctx->pc = 0x11620Cu;
    // 0x11620c: 0x8e4f0004  lw          $t7, 0x4($s2)
    ctx->pc = 0x11620cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x116210: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x116210u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x116214: 0x51c00008  beql        $t6, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x116214u;
    {
        const bool branch_taken_0x116214 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x116214) {
            ctx->pc = 0x116218u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x116214u;
            // 0x116218: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x116238u;
            goto label_116238;
        }
    }
    ctx->pc = 0x11621Cu;
    // 0x11621c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x11621cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x116220: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x116220u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x116224: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x116224u;
    {
        const bool branch_taken_0x116224 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x116224) {
            ctx->pc = 0x116228u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x116224u;
            // 0x116228: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x116238u;
            goto label_116238;
        }
    }
    ctx->pc = 0x11622Cu;
    // 0x11622c: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x11622cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x116230: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x116230u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
    // 0x116234: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x116234u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_116238:
    // 0x116238: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x116238u;
    {
        const bool branch_taken_0x116238 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x11623Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116238u;
        // 0x11623c: 0xd7940  sll         $t7, $t5, 5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116238) {
            ctx->pc = 0x116248u;
            goto label_116248;
        }
    }
    ctx->pc = 0x116240u;
    // 0x116240: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x116240u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x116244: 0x25f60004  addiu       $s6, $t7, 0x4
    ctx->pc = 0x116244u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_116248:
    // 0x116248: 0x8e300050  lw          $s0, 0x50($s1)
    ctx->pc = 0x116248u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x11624c: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x11624cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x116250: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x116250u;
    {
        const bool branch_taken_0x116250 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x116250) {
            ctx->pc = 0x116254u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x116250u;
            // 0x116254: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x116258u;
            goto label_116258;
        }
    }
    ctx->pc = 0x116258u;
label_116258:
    // 0x116258: 0x2158021  addu        $s0, $s0, $s5
    ctx->pc = 0x116258u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
    // 0x11625c: 0x8ece0014  lw          $t6, 0x14($s6)
    ctx->pc = 0x11625cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 20)));
    // 0x116260: 0x20f001a  div         $zero, $s0, $t7
    ctx->pc = 0x116260u;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x116264: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x116264u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x116268: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x116268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11626c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x11626cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116270: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x116270u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116274: 0x8012  mflo        $s0
    ctx->pc = 0x116274u;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x116278: 0xc0458ca  jal         func_116328
    ctx->pc = 0x116278u;
    SET_GPR_U32(ctx, 31, 0x116280u);
    ctx->pc = 0x11627Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x116278u;
    // 0x11627c: 0x20e8021  addu        $s0, $s0, $t6 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116328u, 0x116278u, 0x116280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x116280u;
label_116280:
    // 0x116280: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x116280u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x116284: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x116284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x116288: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x116288u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11628c: 0x20f8018  mult        $s0, $s0, $t7
    ctx->pc = 0x11628cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x116290: 0x260e0003  addiu       $t6, $s0, 0x3
    ctx->pc = 0x116290u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 3));
    // 0x116294: 0x2a0f0000  slti        $t7, $s0, 0x0
    ctx->pc = 0x116294u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x116298: 0x1cf800b  movn        $s0, $t6, $t7
    ctx->pc = 0x116298u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 14));
    // 0x11629c: 0x101083  sra         $v0, $s0, 2
    ctx->pc = 0x11629cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 16), 2));
label_1162a0:
    // 0x1162a0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1162a0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1162a4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1162a4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1162a8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1162a8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1162ac: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1162acu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1162b0: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1162b0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1162b4: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1162b4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1162b8: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x1162b8u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1162bc: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1162bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1162c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1162C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1162C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1162C0u;
        // 0x1162c4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1162C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1162C8u;
label_1162c8:
    // 0x1162c8: 0x166f0014  bne         $s3, $t7, . + 4 + (0x14 << 2)
    ctx->pc = 0x1162C8u;
    {
        const bool branch_taken_0x1162c8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        ctx->pc = 0x1162CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1162C8u;
        // 0x1162cc: 0x137880  sll         $t7, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1162c8) {
            ctx->pc = 0x11631Cu;
            goto label_11631c;
        }
    }
    ctx->pc = 0x1162D0u;
    // 0x1162d0: 0x12000011  beqz        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1162D0u;
    {
        const bool branch_taken_0x1162d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1162D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1162D0u;
        // 0x1162d4: 0x240f0014  addiu       $t7, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1162d0) {
            ctx->pc = 0x116318u;
            goto label_116318;
        }
    }
    ctx->pc = 0x1162D8u;
    // 0x1162d8: 0x8e2d0050  lw          $t5, 0x50($s1)
    ctx->pc = 0x1162d8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x1162dc: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1162DCu;
    {
        const bool branch_taken_0x1162dc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1162dc) {
            ctx->pc = 0x1162E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1162DCu;
            // 0x1162e0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1162E4u;
            goto label_1162e4;
        }
    }
    ctx->pc = 0x1162E4u;
label_1162e4:
    // 0x1162e4: 0x1b56821  addu        $t5, $t5, $s5
    ctx->pc = 0x1162e4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 21)));
    // 0x1162e8: 0x8e4e000c  lw          $t6, 0xC($s2)
    ctx->pc = 0x1162e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1162ec: 0x1af001a  div         $zero, $t5, $t7
    ctx->pc = 0x1162ecu;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 13);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1162f0: 0x8e2b008c  lw          $t3, 0x8C($s1)
    ctx->pc = 0x1162f0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 140)));
    // 0x1162f4: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x1162f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x1162f8: 0x6812  mflo        $t5
    ctx->pc = 0x1162f8u;
    SET_GPR_U64(ctx, 13, ctx->lo);
    // 0x1162fc: 0x1ab1021  addu        $v0, $t5, $t3
    ctx->pc = 0x1162fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 11)));
    // 0x116300: 0x25ec0003  addiu       $t4, $t7, 0x3
    ctx->pc = 0x116300u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 3));
    // 0x116304: 0x29ee0000  slti        $t6, $t7, 0x0
    ctx->pc = 0x116304u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x116308: 0x18e780b  movn        $t7, $t4, $t6
    ctx->pc = 0x116308u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 12));
    // 0x11630c: 0xf7883  sra         $t7, $t7, 2
    ctx->pc = 0x11630cu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 2));
    // 0x116310: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x116310u;
    {
        const bool branch_taken_0x116310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x116314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116310u;
        // 0x116314: 0x4f1018  mult        $v0, $v0, $t7 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x116310) {
            ctx->pc = 0x1162A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1162a0;
        }
    }
    ctx->pc = 0x116318u;
label_116318:
    // 0x116318: 0x137880  sll         $t7, $s3, 2
    ctx->pc = 0x116318u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_11631c:
    // 0x11631c: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x11631cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x116320: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x116320u;
    {
        const bool branch_taken_0x116320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x116324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116320u;
        // 0x116324: 0x8de201f8  lw          $v0, 0x1F8($t7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 504)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116320) {
            ctx->pc = 0x1162A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1162a0;
        }
    }
    ctx->pc = 0x116328u;
}
