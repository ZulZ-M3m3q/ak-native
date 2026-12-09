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

// Function: sub_001380F0
// Address: 0x1380f0 - 0x138270
void sub_001380F0_0x1380f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001380F0_0x1380f0");
#endif

    switch (ctx->pc) {
        case 0x1380f0u: goto label_1380f0;
        case 0x1380f4u: goto label_1380f4;
        case 0x1380f8u: goto label_1380f8;
        case 0x1380fcu: goto label_1380fc;
        case 0x138100u: goto label_138100;
        case 0x138104u: goto label_138104;
        case 0x138108u: goto label_138108;
        case 0x13810cu: goto label_13810c;
        case 0x138110u: goto label_138110;
        case 0x138114u: goto label_138114;
        case 0x138118u: goto label_138118;
        case 0x13811cu: goto label_13811c;
        case 0x138120u: goto label_138120;
        case 0x138124u: goto label_138124;
        case 0x138128u: goto label_138128;
        case 0x13812cu: goto label_13812c;
        case 0x138130u: goto label_138130;
        case 0x138134u: goto label_138134;
        case 0x138138u: goto label_138138;
        case 0x13813cu: goto label_13813c;
        case 0x138140u: goto label_138140;
        case 0x138144u: goto label_138144;
        case 0x138148u: goto label_138148;
        case 0x13814cu: goto label_13814c;
        case 0x138150u: goto label_138150;
        case 0x138154u: goto label_138154;
        case 0x138158u: goto label_138158;
        case 0x13815cu: goto label_13815c;
        case 0x138160u: goto label_138160;
        case 0x138164u: goto label_138164;
        case 0x138168u: goto label_138168;
        case 0x13816cu: goto label_13816c;
        case 0x138170u: goto label_138170;
        case 0x138174u: goto label_138174;
        case 0x138178u: goto label_138178;
        case 0x13817cu: goto label_13817c;
        case 0x138180u: goto label_138180;
        case 0x138184u: goto label_138184;
        case 0x138188u: goto label_138188;
        case 0x13818cu: goto label_13818c;
        case 0x138190u: goto label_138190;
        case 0x138194u: goto label_138194;
        case 0x138198u: goto label_138198;
        case 0x13819cu: goto label_13819c;
        case 0x1381a0u: goto label_1381a0;
        case 0x1381a4u: goto label_1381a4;
        case 0x1381a8u: goto label_1381a8;
        case 0x1381acu: goto label_1381ac;
        case 0x1381b0u: goto label_1381b0;
        case 0x1381b4u: goto label_1381b4;
        case 0x1381b8u: goto label_1381b8;
        case 0x1381bcu: goto label_1381bc;
        case 0x1381c0u: goto label_1381c0;
        case 0x1381c4u: goto label_1381c4;
        case 0x1381c8u: goto label_1381c8;
        case 0x1381ccu: goto label_1381cc;
        case 0x1381d0u: goto label_1381d0;
        case 0x1381d4u: goto label_1381d4;
        case 0x1381d8u: goto label_1381d8;
        case 0x1381dcu: goto label_1381dc;
        case 0x1381e0u: goto label_1381e0;
        case 0x1381e4u: goto label_1381e4;
        case 0x1381e8u: goto label_1381e8;
        case 0x1381ecu: goto label_1381ec;
        case 0x1381f0u: goto label_1381f0;
        case 0x1381f4u: goto label_1381f4;
        case 0x1381f8u: goto label_1381f8;
        case 0x1381fcu: goto label_1381fc;
        case 0x138200u: goto label_138200;
        case 0x138204u: goto label_138204;
        case 0x138208u: goto label_138208;
        case 0x13820cu: goto label_13820c;
        case 0x138210u: goto label_138210;
        case 0x138214u: goto label_138214;
        case 0x138218u: goto label_138218;
        case 0x13821cu: goto label_13821c;
        case 0x138220u: goto label_138220;
        case 0x138224u: goto label_138224;
        case 0x138228u: goto label_138228;
        case 0x13822cu: goto label_13822c;
        case 0x138230u: goto label_138230;
        case 0x138234u: goto label_138234;
        case 0x138238u: goto label_138238;
        case 0x13823cu: goto label_13823c;
        case 0x138240u: goto label_138240;
        case 0x138244u: goto label_138244;
        case 0x138248u: goto label_138248;
        case 0x13824cu: goto label_13824c;
        case 0x138250u: goto label_138250;
        case 0x138254u: goto label_138254;
        case 0x138258u: goto label_138258;
        case 0x13825cu: goto label_13825c;
        case 0x138260u: goto label_138260;
        case 0x138264u: goto label_138264;
        case 0x138268u: goto label_138268;
        case 0x13826cu: goto label_13826c;
        default: break;
    }

    ctx->pc = 0x1380f0u;

label_1380f0:
    // 0x1380f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1380f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1380f4:
    // 0x1380f4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1380f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1380f8:
    // 0x1380f8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1380f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1380fc:
    // 0x1380fc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1380fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_138100:
    // 0x138100: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x138100u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_138104:
    // 0x138104: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x138104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_138108:
    // 0x138108: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x138108u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_13810c:
    // 0x13810c: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x13810cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_138110:
    // 0x138110: 0x10800051  beqz        $a0, . + 4 + (0x51 << 2)
label_138114:
    if (ctx->pc == 0x138114u) {
        ctx->pc = 0x138114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138110u;
        // 0x138114: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138118u;
        goto label_138118;
    }
    ctx->pc = 0x138110u;
    {
        const bool branch_taken_0x138110 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x138114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138110u;
        // 0x138114: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138110) {
            ctx->pc = 0x138258u;
            goto label_138258;
        }
    }
    ctx->pc = 0x138118u;
label_138118:
    // 0x138118: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x138118u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_13811c:
    // 0x13811c: 0x14af001c  bne         $a1, $t7, . + 4 + (0x1C << 2)
label_138120:
    if (ctx->pc == 0x138120u) {
        ctx->pc = 0x138124u;
        goto label_138124;
    }
    ctx->pc = 0x13811Cu;
    {
        const bool branch_taken_0x13811c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        if (branch_taken_0x13811c) {
            ctx->pc = 0x138190u;
            goto label_138190;
        }
    }
    ctx->pc = 0x138124u;
label_138124:
    // 0x138124: 0x248f0004  addiu       $t7, $a0, 0x4
    ctx->pc = 0x138124u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_138128:
    // 0x138128: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x138128u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
label_13812c:
    // 0x13812c: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x13812cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_138130:
    // 0x138130: 0x55c00007  bnel        $t6, $zero, . + 4 + (0x7 << 2)
label_138134:
    if (ctx->pc == 0x138134u) {
        ctx->pc = 0x138134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138130u;
        // 0x138134: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138138u;
        goto label_138138;
    }
    ctx->pc = 0x138130u;
    {
        const bool branch_taken_0x138130 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x138130) {
            ctx->pc = 0x138134u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x138130u;
            // 0x138134: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x138150u;
            goto label_138150;
        }
    }
    ctx->pc = 0x138138u;
label_138138:
    // 0x138138: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x138138u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_13813c:
    // 0x13813c: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x13813cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_138140:
    // 0x138140: 0x40f809  jalr        $v0
label_138144:
    if (ctx->pc == 0x138144u) {
        ctx->pc = 0x138144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138140u;
        // 0x138144: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138148u;
        goto label_138148;
    }
    ctx->pc = 0x138140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x138148u);
        ctx->pc = 0x138144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138140u;
        // 0x138144: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138140u, 0x138148u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x138148u;
label_138148:
    // 0x138148: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x138148u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_13814c:
    // 0x13814c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x13814cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_138150:
    // 0x138150: 0x52240009  beql        $s1, $a0, . + 4 + (0x9 << 2)
label_138154:
    if (ctx->pc == 0x138154u) {
        ctx->pc = 0x138154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138150u;
        // 0x138154: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138158u;
        goto label_138158;
    }
    ctx->pc = 0x138150u;
    {
        const bool branch_taken_0x138150 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 4));
        if (branch_taken_0x138150) {
            ctx->pc = 0x138154u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x138150u;
            // 0x138154: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x138178u;
            goto label_138178;
        }
    }
    ctx->pc = 0x138158u;
label_138158:
    // 0x138158: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x138158u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_13815c:
    // 0x13815c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x13815cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_138160:
    // 0x138160: 0x8de20014  lw          $v0, 0x14($t7)
    ctx->pc = 0x138160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_138164:
    // 0x138164: 0x40f809  jalr        $v0
label_138168:
    if (ctx->pc == 0x138168u) {
        ctx->pc = 0x138168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138164u;
        // 0x138168: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13816Cu;
        goto label_13816c;
    }
    ctx->pc = 0x138164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13816Cu);
        ctx->pc = 0x138168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138164u;
        // 0x138168: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138164u, 0x13816Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13816Cu;
label_13816c:
    // 0x13816c: 0x1040ffed  beqz        $v0, . + 4 + (-0x13 << 2)
label_138170:
    if (ctx->pc == 0x138170u) {
        ctx->pc = 0x138170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13816Cu;
        // 0x138170: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138174u;
        goto label_138174;
    }
    ctx->pc = 0x13816Cu;
    {
        const bool branch_taken_0x13816c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x138170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13816Cu;
        // 0x138170: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13816c) {
            ctx->pc = 0x138124u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_138124;
        }
    }
    ctx->pc = 0x138174u;
label_138174:
    // 0x138174: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x138174u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_138178:
    // 0x138178: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_13817c:
    if (ctx->pc == 0x13817Cu) {
        ctx->pc = 0x138180u;
        goto label_138180;
    }
    ctx->pc = 0x138178u;
    {
        const bool branch_taken_0x138178 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x138178) {
            ctx->pc = 0x138190u;
            goto label_138190;
        }
    }
    ctx->pc = 0x138180u;
label_138180:
    // 0x138180: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x138180u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_138184:
    // 0x138184: 0x8dcf0024  lw          $t7, 0x24($t6)
    ctx->pc = 0x138184u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 36)));
label_138188:
    // 0x138188: 0x1e0f809  jalr        $t7
label_13818c:
    if (ctx->pc == 0x13818Cu) {
        ctx->pc = 0x138190u;
        goto label_138190;
    }
    ctx->pc = 0x138188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x138190u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138188u, 0x138190u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x138190u;
label_138190:
    // 0x138190: 0x16400027  bnez        $s2, . + 4 + (0x27 << 2)
label_138194:
    if (ctx->pc == 0x138194u) {
        ctx->pc = 0x138194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138190u;
        // 0x138194: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138198u;
        goto label_138198;
    }
    ctx->pc = 0x138190u;
    {
        const bool branch_taken_0x138190 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x138194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138190u;
        // 0x138194: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138190) {
            ctx->pc = 0x138230u;
            goto label_138230;
        }
    }
    ctx->pc = 0x138198u;
label_138198:
    // 0x138198: 0x8e110008  lw          $s1, 0x8($s0)
    ctx->pc = 0x138198u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_13819c:
    // 0x13819c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x13819cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1381a0:
    // 0x1381a0: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x1381a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_1381a4:
    // 0x1381a4: 0x40f809  jalr        $v0
label_1381a8:
    if (ctx->pc == 0x1381A8u) {
        ctx->pc = 0x1381A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1381A4u;
        // 0x1381a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1381ACu;
        goto label_1381ac;
    }
    ctx->pc = 0x1381A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1381ACu);
        ctx->pc = 0x1381A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1381A4u;
        // 0x1381a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1381A4u, 0x1381ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1381ACu;
label_1381ac:
    // 0x1381ac: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x1381acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_1381b0:
    // 0x1381b0: 0x1482000d  bne         $a0, $v0, . + 4 + (0xD << 2)
label_1381b4:
    if (ctx->pc == 0x1381B4u) {
        ctx->pc = 0x1381B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1381B0u;
        // 0x1381b4: 0x248ffffc  addiu       $t7, $a0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1381B8u;
        goto label_1381b8;
    }
    ctx->pc = 0x1381B0u;
    {
        const bool branch_taken_0x1381b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1381B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1381B0u;
        // 0x1381b4: 0x248ffffc  addiu       $t7, $a0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1381b0) {
            ctx->pc = 0x1381E8u;
            goto label_1381e8;
        }
    }
    ctx->pc = 0x1381B8u;
label_1381b8:
    // 0x1381b8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1381b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1381bc:
    // 0x1381bc: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
label_1381c0:
    if (ctx->pc == 0x1381C0u) {
        ctx->pc = 0x1381C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1381BCu;
        // 0x1381c0: 0x248ffffc  addiu       $t7, $a0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1381C4u;
        goto label_1381c4;
    }
    ctx->pc = 0x1381BCu;
    {
        const bool branch_taken_0x1381bc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1381C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1381BCu;
        // 0x1381c0: 0x248ffffc  addiu       $t7, $a0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1381bc) {
            ctx->pc = 0x1381E8u;
            goto label_1381e8;
        }
    }
    ctx->pc = 0x1381C4u;
label_1381c4:
    // 0x1381c4: 0x80702d  daddu       $t6, $a0, $zero
    ctx->pc = 0x1381c4u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1381c8:
    // 0x1381c8: 0x25c40004  addiu       $a0, $t6, 0x4
    ctx->pc = 0x1381c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
label_1381cc:
    // 0x1381cc: 0xae040008  sw          $a0, 0x8($s0)
    ctx->pc = 0x1381ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
label_1381d0:
    // 0x1381d0: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x1381d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_1381d4:
    // 0x1381d4: 0x0  nop
    ctx->pc = 0x1381d4u;
    // NOP
label_1381d8:
    // 0x1381d8: 0x0  nop
    ctx->pc = 0x1381d8u;
    // NOP
label_1381dc:
    // 0x1381dc: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
label_1381e0:
    if (ctx->pc == 0x1381E0u) {
        ctx->pc = 0x1381E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1381DCu;
        // 0x1381e0: 0x80702d  daddu       $t6, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1381E4u;
        goto label_1381e4;
    }
    ctx->pc = 0x1381DCu;
    {
        const bool branch_taken_0x1381dc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1381E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1381DCu;
        // 0x1381e0: 0x80702d  daddu       $t6, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1381dc) {
            ctx->pc = 0x1381C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1381c8;
        }
    }
    ctx->pc = 0x1381E4u;
label_1381e4:
    // 0x1381e4: 0x248ffffc  addiu       $t7, $a0, -0x4
    ctx->pc = 0x1381e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_1381e8:
    // 0x1381e8: 0x122f0008  beq         $s1, $t7, . + 4 + (0x8 << 2)
label_1381ec:
    if (ctx->pc == 0x1381ECu) {
        ctx->pc = 0x1381ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1381E8u;
        // 0x1381ec: 0xae0f0008  sw          $t7, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1381F0u;
        goto label_1381f0;
    }
    ctx->pc = 0x1381E8u;
    {
        const bool branch_taken_0x1381e8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 15));
        ctx->pc = 0x1381ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1381E8u;
        // 0x1381ec: 0xae0f0008  sw          $t7, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1381e8) {
            ctx->pc = 0x13820Cu;
            goto label_13820c;
        }
    }
    ctx->pc = 0x1381F0u;
label_1381f0:
    // 0x1381f0: 0x8c84fffc  lw          $a0, -0x4($a0)
    ctx->pc = 0x1381f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967292)));
label_1381f4:
    // 0x1381f4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1381f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1381f8:
    // 0x1381f8: 0x8de20014  lw          $v0, 0x14($t7)
    ctx->pc = 0x1381f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_1381fc:
    // 0x1381fc: 0x40f809  jalr        $v0
label_138200:
    if (ctx->pc == 0x138200u) {
        ctx->pc = 0x138204u;
        goto label_138204;
    }
    ctx->pc = 0x1381FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x138204u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1381FCu, 0x138204u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x138204u;
label_138204:
    // 0x138204: 0x5040ffe6  beql        $v0, $zero, . + 4 + (-0x1A << 2)
label_138208:
    if (ctx->pc == 0x138208u) {
        ctx->pc = 0x138208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138204u;
        // 0x138208: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13820Cu;
        goto label_13820c;
    }
    ctx->pc = 0x138204u;
    {
        const bool branch_taken_0x138204 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x138204) {
            ctx->pc = 0x138208u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x138204u;
            // 0x138208: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1381A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1381a0;
        }
    }
    ctx->pc = 0x13820Cu;
label_13820c:
    // 0x13820c: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x13820cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_138210:
    // 0x138210: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x138210u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_138214:
    // 0x138214: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
label_138218:
    if (ctx->pc == 0x138218u) {
        ctx->pc = 0x138218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138214u;
        // 0x138218: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13821Cu;
        goto label_13821c;
    }
    ctx->pc = 0x138214u;
    {
        const bool branch_taken_0x138214 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x138218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138214u;
        // 0x138218: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138214) {
            ctx->pc = 0x138230u;
            goto label_138230;
        }
    }
    ctx->pc = 0x13821Cu;
label_13821c:
    // 0x13821c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x13821cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_138220:
    // 0x138220: 0x8dcf0024  lw          $t7, 0x24($t6)
    ctx->pc = 0x138220u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 36)));
label_138224:
    // 0x138224: 0x1e0f809  jalr        $t7
label_138228:
    if (ctx->pc == 0x138228u) {
        ctx->pc = 0x13822Cu;
        goto label_13822c;
    }
    ctx->pc = 0x138224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x13822Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138224u, 0x13822Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13822Cu;
label_13822c:
    // 0x13822c: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x13822cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_138230:
    // 0x138230: 0x564f000a  bnel        $s2, $t7, . + 4 + (0xA << 2)
label_138234:
    if (ctx->pc == 0x138234u) {
        ctx->pc = 0x138234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138230u;
        // 0x138234: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138238u;
        goto label_138238;
    }
    ctx->pc = 0x138230u;
    {
        const bool branch_taken_0x138230 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        if (branch_taken_0x138230) {
            ctx->pc = 0x138234u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x138230u;
            // 0x138234: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13825Cu;
            goto label_13825c;
        }
    }
    ctx->pc = 0x138238u;
label_138238:
    // 0x138238: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x138238u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_13823c:
    // 0x13823c: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x13823cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_138240:
    // 0x138240: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
label_138244:
    if (ctx->pc == 0x138244u) {
        ctx->pc = 0x138244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138240u;
        // 0x138244: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138248u;
        goto label_138248;
    }
    ctx->pc = 0x138240u;
    {
        const bool branch_taken_0x138240 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x138244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138240u;
        // 0x138244: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138240) {
            ctx->pc = 0x13825Cu;
            goto label_13825c;
        }
    }
    ctx->pc = 0x138248u;
label_138248:
    // 0x138248: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x138248u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_13824c:
    // 0x13824c: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x13824cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_138250:
    // 0x138250: 0x1e0f809  jalr        $t7
label_138254:
    if (ctx->pc == 0x138254u) {
        ctx->pc = 0x138258u;
        goto label_138258;
    }
    ctx->pc = 0x138250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x138258u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138250u, 0x138258u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x138258u;
label_138258:
    // 0x138258: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x138258u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_13825c:
    // 0x13825c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13825cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_138260:
    // 0x138260: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x138260u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_138264:
    // 0x138264: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x138264u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_138268:
    // 0x138268: 0x3e00008  jr          $ra
label_13826c:
    if (ctx->pc == 0x13826Cu) {
        ctx->pc = 0x13826Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138268u;
        // 0x13826c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138270u;
        goto label_fallthrough_0x138268;
    }
    ctx->pc = 0x138268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13826Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138268u;
        // 0x13826c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138268u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x138268:
    ctx->pc = 0x138270u;
}
