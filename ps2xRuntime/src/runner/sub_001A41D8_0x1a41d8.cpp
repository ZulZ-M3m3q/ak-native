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

// Function: sub_001A41D8
// Address: 0x1a41d8 - 0x1a5538
void sub_001A41D8_0x1a41d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A41D8_0x1a41d8");
#endif

    switch (ctx->pc) {
        case 0x1a4288u: goto label_1a4288;
        case 0x1a4290u: goto label_1a4290;
        case 0x1a42d0u: goto label_1a42d0;
        case 0x1a42fcu: goto label_1a42fc;
        case 0x1a4324u: goto label_1a4324;
        case 0x1a4330u: goto label_1a4330;
        case 0x1a4364u: goto label_1a4364;
        case 0x1a43a8u: goto label_1a43a8;
        case 0x1a43b0u: goto label_1a43b0;
        case 0x1a43f4u: goto label_1a43f4;
        case 0x1a4420u: goto label_1a4420;
        case 0x1a4444u: goto label_1a4444;
        case 0x1a4460u: goto label_1a4460;
        case 0x1a449cu: goto label_1a449c;
        case 0x1a44ccu: goto label_1a44cc;
        case 0x1a44e8u: goto label_1a44e8;
        case 0x1a4510u: goto label_1a4510;
        case 0x1a4540u: goto label_1a4540;
        case 0x1a4574u: goto label_1a4574;
        case 0x1a45a8u: goto label_1a45a8;
        case 0x1a46a0u: goto label_1a46a0;
        case 0x1a46bcu: goto label_1a46bc;
        case 0x1a4744u: goto label_1a4744;
        case 0x1a47e8u: goto label_1a47e8;
        case 0x1a488cu: goto label_1a488c;
        case 0x1a48a8u: goto label_1a48a8;
        case 0x1a49bcu: goto label_1a49bc;
        case 0x1a49f4u: goto label_1a49f4;
        case 0x1a4a2cu: goto label_1a4a2c;
        case 0x1a4a64u: goto label_1a4a64;
        case 0x1a4b60u: goto label_1a4b60;
        case 0x1a4b90u: goto label_1a4b90;
        case 0x1a4ba8u: goto label_1a4ba8;
        case 0x1a4bc0u: goto label_1a4bc0;
        case 0x1a4c48u: goto label_1a4c48;
        case 0x1a4c98u: goto label_1a4c98;
        case 0x1a4cbcu: goto label_1a4cbc;
        case 0x1a4ce4u: goto label_1a4ce4;
        case 0x1a4d24u: goto label_1a4d24;
        case 0x1a4d54u: goto label_1a4d54;
        case 0x1a4d70u: goto label_1a4d70;
        case 0x1a4d98u: goto label_1a4d98;
        case 0x1a4dc8u: goto label_1a4dc8;
        case 0x1a4dfcu: goto label_1a4dfc;
        case 0x1a4e30u: goto label_1a4e30;
        case 0x1a4f28u: goto label_1a4f28;
        case 0x1a4f44u: goto label_1a4f44;
        case 0x1a4fccu: goto label_1a4fcc;
        case 0x1a5070u: goto label_1a5070;
        case 0x1a5114u: goto label_1a5114;
        case 0x1a522cu: goto label_1a522c;
        case 0x1a5348u: goto label_1a5348;
        case 0x1a5380u: goto label_1a5380;
        case 0x1a53b8u: goto label_1a53b8;
        case 0x1a53f0u: goto label_1a53f0;
        default: break;
    }

    ctx->pc = 0x1a41d8u;

label_1a41d8:
    // 0x1a41d8: 0x8c890000  lw          $t1, 0x0($a0)
    ctx->pc = 0x1a41d8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a41dc: 0x952f0000  lhu         $t7, 0x0($t1)
    ctx->pc = 0x1a41dcu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1a41e0: 0x31ef0002  andi        $t7, $t7, 0x2
    ctx->pc = 0x1a41e0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)2);
    // 0x1a41e4: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A41E4u;
    {
        const bool branch_taken_0x1a41e4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A41E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A41E4u;
        // 0x1a41e8: 0x65900  sll         $t3, $a2, 4 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a41e4) {
            ctx->pc = 0x1A4204u;
            goto label_1a4204;
        }
    }
    ctx->pc = 0x1A41ECu;
    // 0x1a41ec: 0x8c8a0008  lw          $t2, 0x8($a0)
    ctx->pc = 0x1a41ecu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1a41f0: 0x16a7021  addu        $t6, $t3, $t2
    ctx->pc = 0x1a41f0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 10)));
    // 0x1a41f4: 0x91cf0007  lbu         $t7, 0x7($t6)
    ctx->pc = 0x1a41f4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 7)));
    // 0x1a41f8: 0x31ef0002  andi        $t7, $t7, 0x2
    ctx->pc = 0x1a41f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)2);
    // 0x1a41fc: 0x15e00057  bnez        $t7, . + 4 + (0x57 << 2)
    ctx->pc = 0x1A41FCu;
    {
        const bool branch_taken_0x1a41fc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A4200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A41FCu;
        // 0x1a4200: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a41fc) {
            ctx->pc = 0x1A435Cu;
            goto label_1a435c;
        }
    }
    ctx->pc = 0x1A4204u;
label_1a4204:
    // 0x1a4204: 0x952e0000  lhu         $t6, 0x0($t1)
    ctx->pc = 0x1a4204u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1a4208: 0x31cf0008  andi        $t7, $t6, 0x8
    ctx->pc = 0x1a4208u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)8);
    // 0x1a420c: 0x11e00030  beqz        $t7, . + 4 + (0x30 << 2)
    ctx->pc = 0x1A420Cu;
    {
        const bool branch_taken_0x1a420c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A420Cu;
        // 0x1a4210: 0x31cf0004  andi        $t7, $t6, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a420c) {
            ctx->pc = 0x1A42D0u;
            goto label_1a42d0;
        }
    }
    ctx->pc = 0x1A4214u;
    // 0x1a4214: 0x8d2f000c  lw          $t7, 0xC($t1)
    ctx->pc = 0x1a4214u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x1a4218: 0xf6702  srl         $t4, $t7, 28
    ctx->pc = 0x1a4218u;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 15), 28));
    // 0x1a421c: 0x2d8e0002  sltiu       $t6, $t4, 0x2
    ctx->pc = 0x1a421cu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1a4220: 0x55c00006  bnel        $t6, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A4220u;
    {
        const bool branch_taken_0x1a4220 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a4220) {
            ctx->pc = 0x1A4224u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A4220u;
            // 0x1a4224: 0x8c8c0010  lw          $t4, 0x10($a0) (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A423Cu;
            goto label_1a423c;
        }
    }
    ctx->pc = 0x1A4228u;
    // 0x1a4228: 0xac001a  div         $zero, $a1, $t4
    ctx->pc = 0x1a4228u;
    { int32_t divisor = GPR_S32(ctx, 12);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1a422c: 0x51800001  beql        $t4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A422Cu;
    {
        const bool branch_taken_0x1a422c = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a422c) {
            ctx->pc = 0x1A4230u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A422Cu;
            // 0x1a4230: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A4234u;
            goto label_1a4234;
        }
    }
    ctx->pc = 0x1A4234u;
label_1a4234:
    // 0x1a4234: 0x2812  mflo        $a1
    ctx->pc = 0x1a4234u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x1a4238: 0x8c8c0010  lw          $t4, 0x10($a0)
    ctx->pc = 0x1a4238u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_1a423c:
    // 0x1a423c: 0x8d8d0010  lw          $t5, 0x10($t4)
    ctx->pc = 0x1a423cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 16)));
    // 0x1a4240: 0xad001b  divu        $zero, $a1, $t5
    ctx->pc = 0x1a4240u;
    { uint32_t divisor = GPR_U32(ctx, 13); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x1a4244: 0x51a00001  beql        $t5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A4244u;
    {
        const bool branch_taken_0x1a4244 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4244) {
            ctx->pc = 0x1A4248u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A4244u;
            // 0x1a4248: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A424Cu;
            goto label_1a424c;
        }
    }
    ctx->pc = 0x1A424Cu;
label_1a424c:
    // 0x1a424c: 0x8d8f000c  lw          $t7, 0xC($t4)
    ctx->pc = 0x1a424cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
    // 0x1a4250: 0x7012  mflo        $t6
    ctx->pc = 0x1a4250u;
    SET_GPR_U64(ctx, 14, ctx->lo);
    // 0x1a4254: 0x5810  mfhi        $t3
    ctx->pc = 0x1a4254u;
    SET_GPR_U64(ctx, 11, ctx->hi);
    // 0x1a4258: 0xcf7818  mult        $t7, $a2, $t7
    ctx->pc = 0x1a4258u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1a425c: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1a425cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1a4260: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a4260u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a4264: 0x3c0fff00  lui         $t7, 0xFF00
    ctx->pc = 0x1a4264u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65280 << 16));
    // 0x1a4268: 0x18e7021  addu        $t6, $t4, $t6
    ctx->pc = 0x1a4268u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
    // 0x1a426c: 0x8dc20040  lw          $v0, 0x40($t6)
    ctx->pc = 0x1a426cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x1a4270: 0x4f7824  and         $t7, $v0, $t7
    ctx->pc = 0x1a4270u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) & GPR_U64(ctx, 15));
    // 0x1a4274: 0x55e00006  bnel        $t7, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A4274u;
    {
        const bool branch_taken_0x1a4274 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a4274) {
            ctx->pc = 0x1A4278u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A4274u;
            // 0x1a4278: 0x8c8e0008  lw          $t6, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A4290u;
            goto label_1a4290;
        }
    }
    ctx->pc = 0x1A427Cu;
    // 0x1a427c: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x1a427cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x1a4280: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1a4280u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1a4284: 0x4f1024  and         $v0, $v0, $t7
    ctx->pc = 0x1a4284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 15));
label_1a4288:
    // 0x1a4288: 0x3e00008  jr          $ra
    ctx->pc = 0x1A4288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A428Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4288u;
        // 0x1a428c: 0x1821021  addu        $v0, $t4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A4288u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A4290u;
label_1a4290:
    // 0x1a4290: 0x67900  sll         $t7, $a2, 4
    ctx->pc = 0x1a4290u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x1a4294: 0x51a00001  beql        $t5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A4294u;
    {
        const bool branch_taken_0x1a4294 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4294) {
            ctx->pc = 0x1A4298u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A4294u;
            // 0x1a4298: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A429Cu;
            goto label_1a429c;
        }
    }
    ctx->pc = 0x1A429Cu;
label_1a429c:
    // 0x1a429c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1a429cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1a42a0: 0x91ed0004  lbu         $t5, 0x4($t7)
    ctx->pc = 0x1a42a0u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1a42a4: 0x3c0e00ff  lui         $t6, 0xFF
    ctx->pc = 0x1a42a4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)255 << 16));
    // 0x1a42a8: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1a42a8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1a42ac: 0x3c0f002d  lui         $t7, 0x2D
    ctx->pc = 0x1a42acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)45 << 16));
    // 0x1a42b0: 0xd6880  sll         $t5, $t5, 2
    ctx->pc = 0x1a42b0u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x1a42b4: 0x25ef7b50  addiu       $t7, $t7, 0x7B50
    ctx->pc = 0x1a42b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31568));
    // 0x1a42b8: 0x4e1024  and         $v0, $v0, $t6
    ctx->pc = 0x1a42b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 14));
    // 0x1a42bc: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x1a42bcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1a42c0: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x1a42c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1a42c4: 0x1cb7018  mult        $t6, $t6, $t3
    ctx->pc = 0x1a42c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1a42c8: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x1A42C8u;
    {
        const bool branch_taken_0x1a42c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A42CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A42C8u;
        // 0x1a42cc: 0x4e1021  addu        $v0, $v0, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a42c8) {
            ctx->pc = 0x1A4288u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a4288;
        }
    }
    ctx->pc = 0x1A42D0u;
label_1a42d0:
    // 0x1a42d0: 0x11e00035  beqz        $t7, . + 4 + (0x35 << 2)
    ctx->pc = 0x1A42D0u;
    {
        const bool branch_taken_0x1a42d0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A42D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A42D0u;
        // 0x1a42d4: 0x8c8a0008  lw          $t2, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a42d0) {
            ctx->pc = 0x1A43A8u;
            goto label_1a43a8;
        }
    }
    ctx->pc = 0x1A42D8u;
    // 0x1a42d8: 0x10a00033  beqz        $a1, . + 4 + (0x33 << 2)
    ctx->pc = 0x1A42D8u;
    {
        const bool branch_taken_0x1a42d8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a42d8) {
            ctx->pc = 0x1A43A8u;
            goto label_1a43a8;
        }
    }
    ctx->pc = 0x1A42E0u;
    // 0x1a42e0: 0x65900  sll         $t3, $a2, 4
    ctx->pc = 0x1a42e0u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x1a42e4: 0x16a4021  addu        $t0, $t3, $t2
    ctx->pc = 0x1a42e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 10)));
    // 0x1a42e8: 0x910f0007  lbu         $t7, 0x7($t0)
    ctx->pc = 0x1a42e8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 7)));
    // 0x1a42ec: 0x31ef0004  andi        $t7, $t7, 0x4
    ctx->pc = 0x1a42ecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)4);
    // 0x1a42f0: 0x51e0001c  beql        $t7, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x1A42F0u;
    {
        const bool branch_taken_0x1a42f0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a42f0) {
            ctx->pc = 0x1A42F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A42F0u;
            // 0x1a42f4: 0x8d2f000c  lw          $t7, 0xC($t1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A4364u;
            goto label_1a4364;
        }
    }
    ctx->pc = 0x1A42F8u;
    // 0x1a42f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a42f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a42fc:
    // 0x1a42fc: 0x8d2e000c  lw          $t6, 0xC($t1)
    ctx->pc = 0x1a42fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x1a4300: 0xe6702  srl         $t4, $t6, 28
    ctx->pc = 0x1a4300u;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 14), 28));
    // 0x1a4304: 0x2d8f0002  sltiu       $t7, $t4, 0x2
    ctx->pc = 0x1a4304u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1a4308: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A4308u;
    {
        const bool branch_taken_0x1a4308 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A430Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4308u;
        // 0x1a430c: 0x8c890010  lw          $t1, 0x10($a0) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4308) {
            ctx->pc = 0x1A4330u;
            goto label_1a4330;
        }
    }
    ctx->pc = 0x1A4310u;
    // 0x1a4310: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x1a4310u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1a4314: 0x16a7021  addu        $t6, $t3, $t2
    ctx->pc = 0x1a4314u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 10)));
    // 0x1a4318: 0x8dcc000c  lw          $t4, 0xC($t6)
    ctx->pc = 0x1a4318u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
    // 0x1a431c: 0x8daf000c  lw          $t7, 0xC($t5)
    ctx->pc = 0x1a431cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x1a4320: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x1a4320u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
label_1a4324:
    // 0x1a4324: 0x1ec1021  addu        $v0, $t7, $t4
    ctx->pc = 0x1a4324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x1a4328: 0x3e00008  jr          $ra
    ctx->pc = 0x1A4328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A432Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4328u;
        // 0x1a432c: 0x1221021  addu        $v0, $t1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A4328u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A4330u;
label_1a4330:
    // 0x1a4330: 0xac001a  div         $zero, $a1, $t4
    ctx->pc = 0x1a4330u;
    { int32_t divisor = GPR_S32(ctx, 12);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1a4334: 0x16a7821  addu        $t7, $t3, $t2
    ctx->pc = 0x1a4334u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 10)));
    // 0x1a4338: 0x51800001  beql        $t4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A4338u;
    {
        const bool branch_taken_0x1a4338 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4338) {
            ctx->pc = 0x1A433Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A4338u;
            // 0x1a433c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A4340u;
            goto label_1a4340;
        }
    }
    ctx->pc = 0x1A4340u;
label_1a4340:
    // 0x1a4340: 0x8deb000c  lw          $t3, 0xC($t7)
    ctx->pc = 0x1a4340u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x1a4344: 0x8c8c0004  lw          $t4, 0x4($a0)
    ctx->pc = 0x1a4344u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1a4348: 0x6812  mflo        $t5
    ctx->pc = 0x1a4348u;
    SET_GPR_U64(ctx, 13, ctx->lo);
    // 0x1a434c: 0x8d8e000c  lw          $t6, 0xC($t4)
    ctx->pc = 0x1a434cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
    // 0x1a4350: 0x1ae6818  mult        $t5, $t5, $t6
    ctx->pc = 0x1a4350u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x1a4354: 0x1ab1021  addu        $v0, $t5, $t3
    ctx->pc = 0x1a4354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 11)));
    // 0x1a4358: 0x1221021  addu        $v0, $t1, $v0
    ctx->pc = 0x1a4358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
label_1a435c:
    // 0x1a435c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A435Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A435Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A4364u;
label_1a4364:
    // 0x1a4364: 0xf6702  srl         $t4, $t7, 28
    ctx->pc = 0x1a4364u;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 15), 28));
    // 0x1a4368: 0x2d8e0002  sltiu       $t6, $t4, 0x2
    ctx->pc = 0x1a4368u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1a436c: 0x55c00006  bnel        $t6, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A436Cu;
    {
        const bool branch_taken_0x1a436c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a436c) {
            ctx->pc = 0x1A4370u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A436Cu;
            // 0x1a4370: 0x952f0006  lhu         $t7, 0x6($t1) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A4388u;
            goto label_1a4388;
        }
    }
    ctx->pc = 0x1A4374u;
    // 0x1a4374: 0xac001a  div         $zero, $a1, $t4
    ctx->pc = 0x1a4374u;
    { int32_t divisor = GPR_S32(ctx, 12);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1a4378: 0x51800001  beql        $t4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A4378u;
    {
        const bool branch_taken_0x1a4378 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4378) {
            ctx->pc = 0x1A437Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A4378u;
            // 0x1a437c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A4380u;
            goto label_1a4380;
        }
    }
    ctx->pc = 0x1A4380u;
label_1a4380:
    // 0x1a4380: 0x2812  mflo        $a1
    ctx->pc = 0x1a4380u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x1a4384: 0x952f0006  lhu         $t7, 0x6($t1)
    ctx->pc = 0x1a4384u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 6)));
label_1a4388:
    // 0x1a4388: 0x24aeffff  addiu       $t6, $a1, -0x1
    ctx->pc = 0x1a4388u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1a438c: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x1a438cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1a4390: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x1a4390u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1a4394: 0x8d0c0008  lw          $t4, 0x8($t0)
    ctx->pc = 0x1a4394u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x1a4398: 0x8c890010  lw          $t1, 0x10($a0)
    ctx->pc = 0x1a4398u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1a439c: 0x8daf000c  lw          $t7, 0xC($t5)
    ctx->pc = 0x1a439cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x1a43a0: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x1A43A0u;
    {
        const bool branch_taken_0x1a43a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A43A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A43A0u;
        // 0x1a43a4: 0x1ee7821  addu        $t7, $t7, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a43a0) {
            ctx->pc = 0x1A4324u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a4324;
        }
    }
    ctx->pc = 0x1A43A8u;
label_1a43a8:
    // 0x1a43a8: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x1A43A8u;
    {
        const bool branch_taken_0x1a43a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A43ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A43A8u;
        // 0x1a43ac: 0x65900  sll         $t3, $a2, 4 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a43a8) {
            ctx->pc = 0x1A42FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a42fc;
        }
    }
    ctx->pc = 0x1A43B0u;
label_1a43b0:
    // 0x1a43b0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1a43b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1a43b4: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x1a43b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x1a43b8: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x1a43b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x1a43bc: 0x7fa30010  sq          $v1, 0x10($sp)
    ctx->pc = 0x1a43bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 3));
    // 0x1a43c0: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x1a43c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a43c4: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x1a43c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x1a43c8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1a43c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a43cc: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x1a43ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x1a43d0: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x1a43d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x1a43d4: 0xffb50048  sd          $s5, 0x48($sp)
    ctx->pc = 0x1a43d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 21));
    // 0x1a43d8: 0xffb60050  sd          $s6, 0x50($sp)
    ctx->pc = 0x1a43d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 22));
    // 0x1a43dc: 0xffb70058  sd          $s7, 0x58($sp)
    ctx->pc = 0x1a43dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 23));
    // 0x1a43e0: 0xffbe0060  sd          $fp, 0x60($sp)
    ctx->pc = 0x1a43e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 30));
    // 0x1a43e4: 0xffbf0068  sd          $ra, 0x68($sp)
    ctx->pc = 0x1a43e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 31));
    // 0x1a43e8: 0xafa6000c  sw          $a2, 0xC($sp)
    ctx->pc = 0x1a43e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 6));
    // 0x1a43ec: 0xc068490  jal         func_1A1240
    ctx->pc = 0x1A43ECu;
    SET_GPR_U32(ctx, 31, 0x1A43F4u);
    ctx->pc = 0x1A43F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A43ECu;
    // 0x1a43f0: 0xafa50008  sw          $a1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1240u, 0x1A43ECu, 0x1A43F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A43F4u;
label_1a43f4:
    // 0x1a43f4: 0x8fae000c  lw          $t6, 0xC($sp)
    ctx->pc = 0x1a43f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1a43f8: 0x15c001eb  bnez        $t6, . + 4 + (0x1EB << 2)
    ctx->pc = 0x1A43F8u;
    {
        const bool branch_taken_0x1a43f8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A43FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A43F8u;
        // 0x1a43fc: 0x7ba30010  lq          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a43f8) {
            ctx->pc = 0x1A4BA8u;
            goto label_1a4ba8;
        }
    }
    ctx->pc = 0x1A4400u;
    // 0x1a4400: 0x4ae00714  vminix.yzw  $vf28, $vf0, $vf0x
    ctx->pc = 0x1a4400u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, 0); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1a4404: 0x4b000713  vmaxw.x     $vf28, $vf0, $vf0w
    ctx->pc = 0x1a4404u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1a4408: 0x4b600754  vminix.xzw  $vf29, $vf0, $vf0x
    ctx->pc = 0x1a4408u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, 0, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1a440c: 0x4a800753  vmaxw.y     $vf29, $vf0, $vf0w
    ctx->pc = 0x1a440cu;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1a4410: 0x4ba00794  vminix.xyw  $vf30, $vf0, $vf0x
    ctx->pc = 0x1a4410u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1a4414: 0x4a400793  vmaxw.z     $vf30, $vf0, $vf0w
    ctx->pc = 0x1a4414u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1a4418: 0x4bff033c  vmove.xyzw  $vf31, $vf0
    ctx->pc = 0x1a4418u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1a441c: 0x8e71000c  lw          $s1, 0xC($s3)
    ctx->pc = 0x1a441cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_1a4420:
    // 0x1a4420: 0x922f0001  lbu         $t7, 0x1($s1)
    ctx->pc = 0x1a4420u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x1a4424: 0x922e0000  lbu         $t6, 0x0($s1)
    ctx->pc = 0x1a4424u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1a4428: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a4428u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a442c: 0x1cf3025  or          $a2, $t6, $t7
    ctx->pc = 0x1a442cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1a4430: 0x68400  sll         $s0, $a2, 16
    ctx->pc = 0x1a4430u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x1a4434: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x1a4434u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1a4438: 0x108403  sra         $s0, $s0, 16
    ctx->pc = 0x1a4438u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 16));
    // 0x1a443c: 0x120f0032  beq         $s0, $t7, . + 4 + (0x32 << 2)
    ctx->pc = 0x1A443Cu;
    {
        const bool branch_taken_0x1a443c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 15));
        ctx->pc = 0x1A4440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A443Cu;
        // 0x1a4440: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a443c) {
            ctx->pc = 0x1A4508u;
            goto label_1a4508;
        }
    }
    ctx->pc = 0x1A4444u;
label_1a4444:
    // 0x1a4444: 0x120f01c6  beq         $s0, $t7, . + 4 + (0x1C6 << 2)
    ctx->pc = 0x1A4444u;
    {
        const bool branch_taken_0x1a4444 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 15));
        ctx->pc = 0x1A4448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4444u;
        // 0x1a4448: 0x26310002  addiu       $s1, $s1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4444) {
            ctx->pc = 0x1A4B60u;
            goto label_1a4b60;
        }
    }
    ctx->pc = 0x1A444Cu;
    // 0x1a444c: 0x8e650018  lw          $a1, 0x18($s3)
    ctx->pc = 0x1a444cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x1a4450: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1a4450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4454: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1a4454u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4458: 0xc069076  jal         func_1A41D8
    ctx->pc = 0x1A4458u;
    SET_GPR_U32(ctx, 31, 0x1A4460u);
    ctx->pc = 0x1A445Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4458u;
    // 0x1a445c: 0x7fa30010  sq          $v1, 0x10($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A41D8u;
    goto label_1a41d8;
    ctx->pc = 0x1A4460u;
label_1a4460:
    // 0x1a4460: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1A4460u;
    {
        const bool branch_taken_0x1a4460 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4460u;
        // 0x1a4464: 0x7ba30010  lq          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4460) {
            ctx->pc = 0x1A44E4u;
            goto label_1a44e4;
        }
    }
    ctx->pc = 0x1A4468u;
    // 0x1a4468: 0x8e6f0008  lw          $t7, 0x8($s3)
    ctx->pc = 0x1a4468u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1a446c: 0x107100  sll         $t6, $s0, 4
    ctx->pc = 0x1a446cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x1a4470: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1a4470u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1a4474: 0x91ef0004  lbu         $t7, 0x4($t7)
    ctx->pc = 0x1a4474u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1a4478: 0x2dee000c  sltiu       $t6, $t7, 0xC
    ctx->pc = 0x1a4478u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x1a447c: 0x11c00012  beqz        $t6, . + 4 + (0x12 << 2)
    ctx->pc = 0x1A447Cu;
    {
        const bool branch_taken_0x1a447c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A447Cu;
        // 0x1a4480: 0x3c0e0037  lui         $t6, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a447c) {
            ctx->pc = 0x1A44C8u;
            goto label_1a44c8;
        }
    }
    ctx->pc = 0x1A4484u;
    // 0x1a4484: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1a4484u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1a4488: 0x25cec458  addiu       $t6, $t6, -0x3BA8
    ctx->pc = 0x1a4488u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294952024));
    // 0x1a448c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1a448cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1a4490: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1a4490u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1a4494: 0x1a00008  jr          $t5
    ctx->pc = 0x1A4494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1A449Cu: goto label_1a449c;
            case 0x1A4540u: goto label_1a4540;
            case 0x1A4574u: goto label_1a4574;
            case 0x1A45A8u: goto label_1a45a8;
            case 0x1A46A0u: goto label_1a46a0;
            case 0x1A4744u: goto label_1a4744;
            case 0x1A47E8u: goto label_1a47e8;
            case 0x1A488Cu: goto label_1a488c;
            case 0x1A49BCu: goto label_1a49bc;
            case 0x1A49F4u: goto label_1a49f4;
            case 0x1A4A2Cu: goto label_1a4a2c;
            case 0x1A4A64u: goto label_1a4a64;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A4494u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1A449Cu;
label_1a449c:
    // 0x1a449c: 0x904f0000  lbu         $t7, 0x0($v0)
    ctx->pc = 0x1a449cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a44a0: 0x3c0e3f80  lui         $t6, 0x3F80
    ctx->pc = 0x1a44a0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16256 << 16));
    // 0x1a44a4: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1a44a4u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a44a8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a44a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a44ac: 0x440d0000  mfc1        $t5, $f0
    ctx->pc = 0x1a44acu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1a44b0: 0x48ad0800  qmtc2.ni    $t5, $vf1
    ctx->pc = 0x1a44b0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 13));
    // 0x1a44b4: 0x48ae1000  qmtc2.ni    $t6, $vf2
    ctx->pc = 0x1a44b4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a44b8: 0x48ae1800  qmtc2.ni    $t6, $vf3
    ctx->pc = 0x1a44b8u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a44bc: 0x4be1e718  vmulx.xyzw  $vf28, $vf28, $vf1x
    ctx->pc = 0x1a44bcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1a44c0: 0x4be2ef58  vmulx.xyzw  $vf29, $vf29, $vf2x
    ctx->pc = 0x1a44c0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1a44c4: 0x4be3f798  vmulx.xyzw  $vf30, $vf30, $vf3x
    ctx->pc = 0x1a44c4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
label_1a44c8:
    // 0x1a44c8: 0x8fae0008  lw          $t6, 0x8($sp)
    ctx->pc = 0x1a44c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_1a44cc:
    // 0x1a44cc: 0x107980  sll         $t7, $s0, 6
    ctx->pc = 0x1a44ccu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    // 0x1a44d0: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1a44d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1a44d4: 0xf9fc0000  sqc2        $vf28, 0x0($t7)
    ctx->pc = 0x1a44d4u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 0), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x1a44d8: 0xf9fd0010  sqc2        $vf29, 0x10($t7)
    ctx->pc = 0x1a44d8u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 16), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x1a44dc: 0xf9fe0020  sqc2        $vf30, 0x20($t7)
    ctx->pc = 0x1a44dcu;
    WRITE128(ADD32(GPR_U32(ctx, 15), 32), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x1a44e0: 0xf9ff0030  sqc2        $vf31, 0x30($t7)
    ctx->pc = 0x1a44e0u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 48), _mm_castps_si128(ctx->vu0_vf[31]));
label_1a44e4:
    // 0x1a44e4: 0x922f0001  lbu         $t7, 0x1($s1)
    ctx->pc = 0x1a44e4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
label_1a44e8:
    // 0x1a44e8: 0x922e0000  lbu         $t6, 0x0($s1)
    ctx->pc = 0x1a44e8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1a44ec: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a44ecu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a44f0: 0x1cf3025  or          $a2, $t6, $t7
    ctx->pc = 0x1a44f0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1a44f4: 0x68400  sll         $s0, $a2, 16
    ctx->pc = 0x1a44f4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x1a44f8: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x1a44f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1a44fc: 0x108403  sra         $s0, $s0, 16
    ctx->pc = 0x1a44fcu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 16));
    // 0x1a4500: 0x160fffd0  bne         $s0, $t7, . + 4 + (-0x30 << 2)
    ctx->pc = 0x1A4500u;
    {
        const bool branch_taken_0x1a4500 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x1A4504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4500u;
        // 0x1a4504: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4500) {
            ctx->pc = 0x1A4444u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a4444;
        }
    }
    ctx->pc = 0x1A4508u;
label_1a4508:
    // 0x1a4508: 0xc0684ae  jal         func_1A12B8
    ctx->pc = 0x1A4508u;
    SET_GPR_U32(ctx, 31, 0x1A4510u);
    ctx->pc = 0x1A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A12B8u, 0x1A4508u, 0x1A4510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4510u;
label_1a4510:
    // 0x1a4510: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x1a4510u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a4514: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x1a4514u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1a4518: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x1a4518u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a451c: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x1a451cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1a4520: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x1a4520u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a4524: 0xdfb50048  ld          $s5, 0x48($sp)
    ctx->pc = 0x1a4524u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1a4528: 0xdfb60050  ld          $s6, 0x50($sp)
    ctx->pc = 0x1a4528u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a452c: 0xdfb70058  ld          $s7, 0x58($sp)
    ctx->pc = 0x1a452cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1a4530: 0xdfbe0060  ld          $fp, 0x60($sp)
    ctx->pc = 0x1a4530u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a4534: 0xdfbf0068  ld          $ra, 0x68($sp)
    ctx->pc = 0x1a4534u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1a4538: 0x3e00008  jr          $ra
    ctx->pc = 0x1A4538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A453Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4538u;
        // 0x1a453c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A4538u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A4540u;
label_1a4540:
    // 0x1a4540: 0x904f0000  lbu         $t7, 0x0($v0)
    ctx->pc = 0x1a4540u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a4544: 0x3c0e3f80  lui         $t6, 0x3F80
    ctx->pc = 0x1a4544u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16256 << 16));
    // 0x1a4548: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1a4548u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a454c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a454cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a4550: 0x440d0000  mfc1        $t5, $f0
    ctx->pc = 0x1a4550u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1a4554: 0x48ae0800  qmtc2.ni    $t6, $vf1
    ctx->pc = 0x1a4554u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a4558: 0x48ad1000  qmtc2.ni    $t5, $vf2
    ctx->pc = 0x1a4558u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 13));
    // 0x1a455c: 0x48ae1800  qmtc2.ni    $t6, $vf3
    ctx->pc = 0x1a455cu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a4560: 0x4be1e718  vmulx.xyzw  $vf28, $vf28, $vf1x
    ctx->pc = 0x1a4560u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1a4564: 0x4be2ef58  vmulx.xyzw  $vf29, $vf29, $vf2x
    ctx->pc = 0x1a4564u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1a4568: 0x4be3f798  vmulx.xyzw  $vf30, $vf30, $vf3x
    ctx->pc = 0x1a4568u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1a456c: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x1A456Cu;
    {
        const bool branch_taken_0x1a456c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A456Cu;
        // 0x1a4570: 0x8fae0008  lw          $t6, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a456c) {
            ctx->pc = 0x1A44CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a44cc;
        }
    }
    ctx->pc = 0x1A4574u;
label_1a4574:
    // 0x1a4574: 0x904f0000  lbu         $t7, 0x0($v0)
    ctx->pc = 0x1a4574u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a4578: 0x3c0e3f80  lui         $t6, 0x3F80
    ctx->pc = 0x1a4578u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16256 << 16));
    // 0x1a457c: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1a457cu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a4580: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a4580u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a4584: 0x440d0000  mfc1        $t5, $f0
    ctx->pc = 0x1a4584u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1a4588: 0x48ae0800  qmtc2.ni    $t6, $vf1
    ctx->pc = 0x1a4588u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a458c: 0x48ae1000  qmtc2.ni    $t6, $vf2
    ctx->pc = 0x1a458cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a4590: 0x48ad1800  qmtc2.ni    $t5, $vf3
    ctx->pc = 0x1a4590u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 13));
    // 0x1a4594: 0x4be1e718  vmulx.xyzw  $vf28, $vf28, $vf1x
    ctx->pc = 0x1a4594u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1a4598: 0x4be2ef58  vmulx.xyzw  $vf29, $vf29, $vf2x
    ctx->pc = 0x1a4598u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1a459c: 0x4be3f798  vmulx.xyzw  $vf30, $vf30, $vf3x
    ctx->pc = 0x1a459cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1a45a0: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    ctx->pc = 0x1A45A0u;
    {
        const bool branch_taken_0x1a45a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A45A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A45A0u;
        // 0x1a45a4: 0x8fae0008  lw          $t6, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a45a0) {
            ctx->pc = 0x1A44CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a44cc;
        }
    }
    ctx->pc = 0x1A45A8u;
label_1a45a8:
    // 0x1a45a8: 0x904e0000  lbu         $t6, 0x0($v0)
    ctx->pc = 0x1a45a8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a45ac: 0x240fff00  addiu       $t7, $zero, -0x100
    ctx->pc = 0x1a45acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x1a45b0: 0x904a0001  lbu         $t2, 0x1($v0)
    ctx->pc = 0x1a45b0u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1a45b4: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x1a45b4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x1a45b8: 0x90470002  lbu         $a3, 0x2($v0)
    ctx->pc = 0x1a45b8u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1a45bc: 0x2cfb024  and         $s6, $s6, $t7
    ctx->pc = 0x1a45bcu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 15));
    // 0x1a45c0: 0x90460003  lbu         $a2, 0x3($v0)
    ctx->pc = 0x1a45c0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1a45c4: 0x2afa824  and         $s5, $s5, $t7
    ctx->pc = 0x1a45c4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 15));
    // 0x1a45c8: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x1a45c8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x1a45cc: 0x3c0bffff  lui         $t3, 0xFFFF
    ctx->pc = 0x1a45ccu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)65535 << 16));
    // 0x1a45d0: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1a45d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1a45d4: 0x356b00ff  ori         $t3, $t3, 0xFF
    ctx->pc = 0x1a45d4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)255);
    // 0x1a45d8: 0x904f0000  lbu         $t7, 0x0($v0)
    ctx->pc = 0x1a45d8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a45dc: 0xa5200  sll         $t2, $t2, 8
    ctx->pc = 0x1a45dcu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 8));
    // 0x1a45e0: 0x904e0001  lbu         $t6, 0x1($v0)
    ctx->pc = 0x1a45e0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1a45e4: 0x28ba024  and         $s4, $s4, $t3
    ctx->pc = 0x1a45e4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 11));
    // 0x1a45e8: 0x90490002  lbu         $t1, 0x2($v0)
    ctx->pc = 0x1a45e8u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1a45ec: 0x2afa825  or          $s5, $s5, $t7
    ctx->pc = 0x1a45ecu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 15));
    // 0x1a45f0: 0x90480003  lbu         $t0, 0x3($v0)
    ctx->pc = 0x1a45f0u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1a45f4: 0xe7200  sll         $t6, $t6, 8
    ctx->pc = 0x1a45f4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 8));
    // 0x1a45f8: 0x2aba824  and         $s5, $s5, $t3
    ctx->pc = 0x1a45f8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 11));
    // 0x1a45fc: 0x3c0dff00  lui         $t5, 0xFF00
    ctx->pc = 0x1a45fcu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)65280 << 16));
    // 0x1a4600: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1a4600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1a4604: 0x2aea825  or          $s5, $s5, $t6
    ctx->pc = 0x1a4604u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 14));
    // 0x1a4608: 0x904c0000  lbu         $t4, 0x0($v0)
    ctx->pc = 0x1a4608u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a460c: 0x35adffff  ori         $t5, $t5, 0xFFFF
    ctx->pc = 0x1a460cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)65535);
    // 0x1a4610: 0x904f0001  lbu         $t7, 0x1($v0)
    ctx->pc = 0x1a4610u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1a4614: 0x28aa025  or          $s4, $s4, $t2
    ctx->pc = 0x1a4614u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 10));
    // 0x1a4618: 0x2ccb025  or          $s6, $s6, $t4
    ctx->pc = 0x1a4618u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | GPR_U64(ctx, 12));
    // 0x1a461c: 0x904e0002  lbu         $t6, 0x2($v0)
    ctx->pc = 0x1a461cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1a4620: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a4620u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a4624: 0x904c0003  lbu         $t4, 0x3($v0)
    ctx->pc = 0x1a4624u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1a4628: 0x2cbb024  and         $s6, $s6, $t3
    ctx->pc = 0x1a4628u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 11));
    // 0x1a462c: 0x73c00  sll         $a3, $a3, 16
    ctx->pc = 0x1a462cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x1a4630: 0x2cfb025  or          $s6, $s6, $t7
    ctx->pc = 0x1a4630u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | GPR_U64(ctx, 15));
    // 0x1a4634: 0x94c00  sll         $t1, $t1, 16
    ctx->pc = 0x1a4634u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 16));
    // 0x1a4638: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1a4638u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1a463c: 0x2cdb024  and         $s6, $s6, $t5
    ctx->pc = 0x1a463cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 13));
    // 0x1a4640: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x1a4640u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x1a4644: 0x2ada824  and         $s5, $s5, $t5
    ctx->pc = 0x1a4644u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 13));
    // 0x1a4648: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x1a4648u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x1a464c: 0x287a025  or          $s4, $s4, $a3
    ctx->pc = 0x1a464cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x1a4650: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1a4650u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1a4654: 0x2a9a825  or          $s5, $s5, $t1
    ctx->pc = 0x1a4654u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 9));
    // 0x1a4658: 0x2ceb025  or          $s6, $s6, $t6
    ctx->pc = 0x1a4658u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | GPR_U64(ctx, 14));
    // 0x1a465c: 0x63600  sll         $a2, $a2, 24
    ctx->pc = 0x1a465cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x1a4660: 0x84600  sll         $t0, $t0, 24
    ctx->pc = 0x1a4660u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
    // 0x1a4664: 0xc6600  sll         $t4, $t4, 24
    ctx->pc = 0x1a4664u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 24));
    // 0x1a4668: 0x2cfb024  and         $s6, $s6, $t7
    ctx->pc = 0x1a4668u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 15));
    // 0x1a466c: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x1a466cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x1a4670: 0x2afa824  and         $s5, $s5, $t7
    ctx->pc = 0x1a4670u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 15));
    // 0x1a4674: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x1a4674u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x1a4678: 0x2a8a825  or          $s5, $s5, $t0
    ctx->pc = 0x1a4678u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 8));
    // 0x1a467c: 0x2ccb025  or          $s6, $s6, $t4
    ctx->pc = 0x1a467cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | GPR_U64(ctx, 12));
    // 0x1a4680: 0x48b40800  qmtc2.ni    $s4, $vf1
    ctx->pc = 0x1a4680u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 20));
    // 0x1a4684: 0x48b51000  qmtc2.ni    $s5, $vf2
    ctx->pc = 0x1a4684u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 21));
    // 0x1a4688: 0x48b61800  qmtc2.ni    $s6, $vf3
    ctx->pc = 0x1a4688u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 22));
    // 0x1a468c: 0x4be1e718  vmulx.xyzw  $vf28, $vf28, $vf1x
    ctx->pc = 0x1a468cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1a4690: 0x4be2ef58  vmulx.xyzw  $vf29, $vf29, $vf2x
    ctx->pc = 0x1a4690u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1a4694: 0x4be3f798  vmulx.xyzw  $vf30, $vf30, $vf3x
    ctx->pc = 0x1a4694u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1a4698: 0x1000ff8c  b           . + 4 + (-0x74 << 2)
    ctx->pc = 0x1A4698u;
    {
        const bool branch_taken_0x1a4698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A469Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4698u;
        // 0x1a469c: 0x8fae0008  lw          $t6, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4698) {
            ctx->pc = 0x1A44CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a44cc;
        }
    }
    ctx->pc = 0x1A46A0u;
label_1a46a0:
    // 0x1a46a0: 0x904f0001  lbu         $t7, 0x1($v0)
    ctx->pc = 0x1a46a0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1a46a4: 0x904d0000  lbu         $t5, 0x0($v0)
    ctx->pc = 0x1a46a4u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a46a8: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a46a8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a46ac: 0x1af6825  or          $t5, $t5, $t7
    ctx->pc = 0x1a46acu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
    // 0x1a46b0: 0x31aeffff  andi        $t6, $t5, 0xFFFF
    ctx->pc = 0x1a46b0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)65535);
    // 0x1a46b4: 0xa7ae0000  sh          $t6, 0x0($sp)
    ctx->pc = 0x1a46b4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 14));
    // 0x1a46b8: 0x1c0582d  daddu       $t3, $t6, $zero
    ctx->pc = 0x1a46b8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_1a46bc:
    // 0x1a46bc: 0x256d4000  addiu       $t5, $t3, 0x4000
    ctx->pc = 0x1a46bcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 11), 16384));
    // 0x1a46c0: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x1a46c0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x1a46c4: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A46C4u;
    {
        const bool branch_taken_0x1a46c4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A46C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A46C4u;
        // 0x1a46c8: 0x316e3fff  andi        $t6, $t3, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a46c4) {
            ctx->pc = 0x1A46D4u;
            goto label_1a46d4;
        }
    }
    ctx->pc = 0x1A46CCu;
    // 0x1a46cc: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a46ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a46d0: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1a46d0u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1a46d4:
    // 0x1a46d4: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x1a46d4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x1a46d8: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a46d8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a46dc: 0x25e97b40  addiu       $t1, $t7, 0x7B40
    ctx->pc = 0x1a46dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x1a46e0: 0x31ad8000  andi        $t5, $t5, 0x8000
    ctx->pc = 0x1a46e0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x1a46e4: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x1a46e4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x1a46e8: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a46e8u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a46ec: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a46ecu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a46f0: 0x316f4000  andi        $t7, $t3, 0x4000
    ctx->pc = 0x1a46f0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16384);
    // 0x1a46f4: 0x316e3fff  andi        $t6, $t3, 0x3FFF
    ctx->pc = 0x1a46f4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
    // 0x1a46f8: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A46F8u;
    {
        const bool branch_taken_0x1a46f8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A46FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A46F8u;
        // 0x1a46fc: 0x18d5025  or          $t2, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a46f8) {
            ctx->pc = 0x1A4708u;
            goto label_1a4708;
        }
    }
    ctx->pc = 0x1A4700u;
    // 0x1a4700: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a4700u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a4704: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1a4704u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1a4708:
    // 0x1a4708: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a4708u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a470c: 0x316d8000  andi        $t5, $t3, 0x8000
    ctx->pc = 0x1a470cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32768);
    // 0x1a4710: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x1a4710u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x1a4714: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a4714u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a4718: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a4718u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a471c: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x1a471cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x1a4720: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1a4720u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1a4724: 0x48aa0800  qmtc2.ni    $t2, $vf1
    ctx->pc = 0x1a4724u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 10));
    // 0x1a4728: 0x4be2f1bc  vmulax.xyzw $ACC, $vf30, $vf2x
    ctx->pc = 0x1a4728u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a472c: 0x4be1e8c8  vmaddx.xyzw $vf3, $vf29, $vf1x
    ctx->pc = 0x1a472cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1a4730: 0x4be1f1bc  vmulax.xyzw $ACC, $vf30, $vf1x
    ctx->pc = 0x1a4730u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a4734: 0x4be2ef8c  vmsubx.xyzw $vf30, $vf29, $vf2x
    ctx->pc = 0x1a4734u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1a4738: 0x4bfd1b3c  vmove.xyzw  $vf29, $vf3
    ctx->pc = 0x1a4738u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x1a473c: 0x1000ff63  b           . + 4 + (-0x9D << 2)
    ctx->pc = 0x1A473Cu;
    {
        const bool branch_taken_0x1a473c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A473Cu;
        // 0x1a4740: 0x8fae0008  lw          $t6, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a473c) {
            ctx->pc = 0x1A44CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a44cc;
        }
    }
    ctx->pc = 0x1A4744u;
label_1a4744:
    // 0x1a4744: 0x904f0001  lbu         $t7, 0x1($v0)
    ctx->pc = 0x1a4744u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1a4748: 0x904d0000  lbu         $t5, 0x0($v0)
    ctx->pc = 0x1a4748u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a474c: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a474cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a4750: 0x1af6825  or          $t5, $t5, $t7
    ctx->pc = 0x1a4750u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
    // 0x1a4754: 0x31aeffff  andi        $t6, $t5, 0xFFFF
    ctx->pc = 0x1a4754u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)65535);
    // 0x1a4758: 0xa7ae0000  sh          $t6, 0x0($sp)
    ctx->pc = 0x1a4758u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 14));
    // 0x1a475c: 0x25cd4000  addiu       $t5, $t6, 0x4000
    ctx->pc = 0x1a475cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 16384));
    // 0x1a4760: 0x1c0582d  daddu       $t3, $t6, $zero
    ctx->pc = 0x1a4760u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4764: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x1a4764u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x1a4768: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A4768u;
    {
        const bool branch_taken_0x1a4768 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A476Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4768u;
        // 0x1a476c: 0x31ce3fff  andi        $t6, $t6, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4768) {
            ctx->pc = 0x1A4778u;
            goto label_1a4778;
        }
    }
    ctx->pc = 0x1A4770u;
    // 0x1a4770: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a4770u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a4774: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1a4774u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1a4778:
    // 0x1a4778: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x1a4778u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x1a477c: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a477cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a4780: 0x25e97b40  addiu       $t1, $t7, 0x7B40
    ctx->pc = 0x1a4780u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x1a4784: 0x31ad8000  andi        $t5, $t5, 0x8000
    ctx->pc = 0x1a4784u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x1a4788: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x1a4788u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x1a478c: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a478cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a4790: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a4790u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a4794: 0x316f4000  andi        $t7, $t3, 0x4000
    ctx->pc = 0x1a4794u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16384);
    // 0x1a4798: 0x316e3fff  andi        $t6, $t3, 0x3FFF
    ctx->pc = 0x1a4798u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
    // 0x1a479c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A479Cu;
    {
        const bool branch_taken_0x1a479c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A47A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A479Cu;
        // 0x1a47a0: 0x18d5025  or          $t2, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a479c) {
            ctx->pc = 0x1A47ACu;
            goto label_1a47ac;
        }
    }
    ctx->pc = 0x1A47A4u;
    // 0x1a47a4: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a47a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a47a8: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1a47a8u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1a47ac:
    // 0x1a47ac: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a47acu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a47b0: 0x316d8000  andi        $t5, $t3, 0x8000
    ctx->pc = 0x1a47b0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32768);
    // 0x1a47b4: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x1a47b4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x1a47b8: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a47b8u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a47bc: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a47bcu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a47c0: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x1a47c0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x1a47c4: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1a47c4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1a47c8: 0x48aa0800  qmtc2.ni    $t2, $vf1
    ctx->pc = 0x1a47c8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 10));
    // 0x1a47cc: 0x4be2e1bc  vmulax.xyzw $ACC, $vf28, $vf2x
    ctx->pc = 0x1a47ccu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a47d0: 0x4be1f0c8  vmaddx.xyzw $vf3, $vf30, $vf1x
    ctx->pc = 0x1a47d0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1a47d4: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x1a47d4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a47d8: 0x4be2f70c  vmsubx.xyzw $vf28, $vf30, $vf2x
    ctx->pc = 0x1a47d8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1a47dc: 0x4bfe1b3c  vmove.xyzw  $vf30, $vf3
    ctx->pc = 0x1a47dcu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x1a47e0: 0x1000ff3a  b           . + 4 + (-0xC6 << 2)
    ctx->pc = 0x1A47E0u;
    {
        const bool branch_taken_0x1a47e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A47E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A47E0u;
        // 0x1a47e4: 0x8fae0008  lw          $t6, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a47e0) {
            ctx->pc = 0x1A44CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a44cc;
        }
    }
    ctx->pc = 0x1A47E8u;
label_1a47e8:
    // 0x1a47e8: 0x904f0001  lbu         $t7, 0x1($v0)
    ctx->pc = 0x1a47e8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1a47ec: 0x904d0000  lbu         $t5, 0x0($v0)
    ctx->pc = 0x1a47ecu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a47f0: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a47f0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a47f4: 0x1af6825  or          $t5, $t5, $t7
    ctx->pc = 0x1a47f4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
    // 0x1a47f8: 0x31aeffff  andi        $t6, $t5, 0xFFFF
    ctx->pc = 0x1a47f8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)65535);
    // 0x1a47fc: 0xa7ae0000  sh          $t6, 0x0($sp)
    ctx->pc = 0x1a47fcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 14));
    // 0x1a4800: 0x25cd4000  addiu       $t5, $t6, 0x4000
    ctx->pc = 0x1a4800u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 16384));
    // 0x1a4804: 0x1c0582d  daddu       $t3, $t6, $zero
    ctx->pc = 0x1a4804u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4808: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x1a4808u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x1a480c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A480Cu;
    {
        const bool branch_taken_0x1a480c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A480Cu;
        // 0x1a4810: 0x31ce3fff  andi        $t6, $t6, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a480c) {
            ctx->pc = 0x1A481Cu;
            goto label_1a481c;
        }
    }
    ctx->pc = 0x1A4814u;
    // 0x1a4814: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a4814u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a4818: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1a4818u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1a481c:
    // 0x1a481c: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x1a481cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x1a4820: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a4820u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a4824: 0x25e97b40  addiu       $t1, $t7, 0x7B40
    ctx->pc = 0x1a4824u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x1a4828: 0x31ad8000  andi        $t5, $t5, 0x8000
    ctx->pc = 0x1a4828u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x1a482c: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x1a482cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x1a4830: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a4830u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a4834: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a4834u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a4838: 0x316f4000  andi        $t7, $t3, 0x4000
    ctx->pc = 0x1a4838u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16384);
    // 0x1a483c: 0x316e3fff  andi        $t6, $t3, 0x3FFF
    ctx->pc = 0x1a483cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
    // 0x1a4840: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A4840u;
    {
        const bool branch_taken_0x1a4840 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4840u;
        // 0x1a4844: 0x18d5025  or          $t2, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4840) {
            ctx->pc = 0x1A4850u;
            goto label_1a4850;
        }
    }
    ctx->pc = 0x1A4848u;
    // 0x1a4848: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a4848u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a484c: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1a484cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1a4850:
    // 0x1a4850: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a4850u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a4854: 0x316d8000  andi        $t5, $t3, 0x8000
    ctx->pc = 0x1a4854u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32768);
    // 0x1a4858: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x1a4858u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x1a485c: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a485cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a4860: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a4860u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a4864: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x1a4864u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x1a4868: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1a4868u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1a486c: 0x48aa0800  qmtc2.ni    $t2, $vf1
    ctx->pc = 0x1a486cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 10));
    // 0x1a4870: 0x4be2e9bc  vmulax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x1a4870u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a4874: 0x4be1e0c8  vmaddx.xyzw $vf3, $vf28, $vf1x
    ctx->pc = 0x1a4874u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1a4878: 0x4be1e9bc  vmulax.xyzw $ACC, $vf29, $vf1x
    ctx->pc = 0x1a4878u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a487c: 0x4be2e74c  vmsubx.xyzw $vf29, $vf28, $vf2x
    ctx->pc = 0x1a487cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1a4880: 0x4bfc1b3c  vmove.xyzw  $vf28, $vf3
    ctx->pc = 0x1a4880u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x1a4884: 0x1000ff11  b           . + 4 + (-0xEF << 2)
    ctx->pc = 0x1A4884u;
    {
        const bool branch_taken_0x1a4884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4884u;
        // 0x1a4888: 0x8fae0008  lw          $t6, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4884) {
            ctx->pc = 0x1A44CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a44cc;
        }
    }
    ctx->pc = 0x1A488Cu;
label_1a488c:
    // 0x1a488c: 0x7fa30010  sq          $v1, 0x10($sp)
    ctx->pc = 0x1a488cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 3));
    // 0x1a4890: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1a4890u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4894: 0x27a70002  addiu       $a3, $sp, 0x2
    ctx->pc = 0x1a4894u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 2));
    // 0x1a4898: 0x27a80004  addiu       $t0, $sp, 0x4
    ctx->pc = 0x1a4898u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x1a489c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1a489cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a48a0: 0xc06b202  jal         func_1AC808
    ctx->pc = 0x1A48A0u;
    SET_GPR_U32(ctx, 31, 0x1A48A8u);
    ctx->pc = 0x1A48A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A48A0u;
    // 0x1a48a4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AC808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AC808u, 0x1A48A0u, 0x1A48A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A48A8u;
label_1a48a8:
    // 0x1a48a8: 0x97ab0004  lhu         $t3, 0x4($sp)
    ctx->pc = 0x1a48a8u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1a48ac: 0x7ba30010  lq          $v1, 0x10($sp)
    ctx->pc = 0x1a48acu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a48b0: 0x256d4000  addiu       $t5, $t3, 0x4000
    ctx->pc = 0x1a48b0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 11), 16384));
    // 0x1a48b4: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x1a48b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x1a48b8: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A48B8u;
    {
        const bool branch_taken_0x1a48b8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A48BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A48B8u;
        // 0x1a48bc: 0x316e3fff  andi        $t6, $t3, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a48b8) {
            ctx->pc = 0x1A48C8u;
            goto label_1a48c8;
        }
    }
    ctx->pc = 0x1A48C0u;
    // 0x1a48c0: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a48c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a48c4: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1a48c4u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1a48c8:
    // 0x1a48c8: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x1a48c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x1a48cc: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a48ccu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a48d0: 0x25e97b40  addiu       $t1, $t7, 0x7B40
    ctx->pc = 0x1a48d0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x1a48d4: 0x31ad8000  andi        $t5, $t5, 0x8000
    ctx->pc = 0x1a48d4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x1a48d8: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x1a48d8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x1a48dc: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a48dcu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a48e0: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a48e0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a48e4: 0x316f4000  andi        $t7, $t3, 0x4000
    ctx->pc = 0x1a48e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16384);
    // 0x1a48e8: 0x316e3fff  andi        $t6, $t3, 0x3FFF
    ctx->pc = 0x1a48e8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
    // 0x1a48ec: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A48ECu;
    {
        const bool branch_taken_0x1a48ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A48F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A48ECu;
        // 0x1a48f0: 0x18d5025  or          $t2, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a48ec) {
            ctx->pc = 0x1A48FCu;
            goto label_1a48fc;
        }
    }
    ctx->pc = 0x1A48F4u;
    // 0x1a48f4: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a48f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a48f8: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1a48f8u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1a48fc:
    // 0x1a48fc: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a48fcu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a4900: 0x316d8000  andi        $t5, $t3, 0x8000
    ctx->pc = 0x1a4900u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32768);
    // 0x1a4904: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x1a4904u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x1a4908: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a4908u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a490c: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a490cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a4910: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x1a4910u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x1a4914: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1a4914u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1a4918: 0x48aa0800  qmtc2.ni    $t2, $vf1
    ctx->pc = 0x1a4918u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 10));
    // 0x1a491c: 0x4be2e9bc  vmulax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x1a491cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a4920: 0x4be1e0c8  vmaddx.xyzw $vf3, $vf28, $vf1x
    ctx->pc = 0x1a4920u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1a4924: 0x4be1e9bc  vmulax.xyzw $ACC, $vf29, $vf1x
    ctx->pc = 0x1a4924u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a4928: 0x4be2e74c  vmsubx.xyzw $vf29, $vf28, $vf2x
    ctx->pc = 0x1a4928u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1a492c: 0x4bfc1b3c  vmove.xyzw  $vf28, $vf3
    ctx->pc = 0x1a492cu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x1a4930: 0x97ab0002  lhu         $t3, 0x2($sp)
    ctx->pc = 0x1a4930u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x1a4934: 0x256d4000  addiu       $t5, $t3, 0x4000
    ctx->pc = 0x1a4934u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 11), 16384));
    // 0x1a4938: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x1a4938u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x1a493c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A493Cu;
    {
        const bool branch_taken_0x1a493c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A493Cu;
        // 0x1a4940: 0x316e3fff  andi        $t6, $t3, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a493c) {
            ctx->pc = 0x1A494Cu;
            goto label_1a494c;
        }
    }
    ctx->pc = 0x1A4944u;
    // 0x1a4944: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a4944u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a4948: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1a4948u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1a494c:
    // 0x1a494c: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x1a494cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x1a4950: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a4950u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a4954: 0x25e97b40  addiu       $t1, $t7, 0x7B40
    ctx->pc = 0x1a4954u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x1a4958: 0x31ad8000  andi        $t5, $t5, 0x8000
    ctx->pc = 0x1a4958u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x1a495c: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x1a495cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x1a4960: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a4960u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a4964: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a4964u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a4968: 0x316f4000  andi        $t7, $t3, 0x4000
    ctx->pc = 0x1a4968u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16384);
    // 0x1a496c: 0x316e3fff  andi        $t6, $t3, 0x3FFF
    ctx->pc = 0x1a496cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
    // 0x1a4970: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A4970u;
    {
        const bool branch_taken_0x1a4970 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4970u;
        // 0x1a4974: 0x18d5025  or          $t2, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4970) {
            ctx->pc = 0x1A4980u;
            goto label_1a4980;
        }
    }
    ctx->pc = 0x1A4978u;
    // 0x1a4978: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a4978u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a497c: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1a497cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1a4980:
    // 0x1a4980: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a4980u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a4984: 0x316d8000  andi        $t5, $t3, 0x8000
    ctx->pc = 0x1a4984u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32768);
    // 0x1a4988: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x1a4988u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x1a498c: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a498cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a4990: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a4990u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a4994: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x1a4994u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x1a4998: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1a4998u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1a499c: 0x48aa0800  qmtc2.ni    $t2, $vf1
    ctx->pc = 0x1a499cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 10));
    // 0x1a49a0: 0x4be2e1bc  vmulax.xyzw $ACC, $vf28, $vf2x
    ctx->pc = 0x1a49a0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a49a4: 0x4be1f0c8  vmaddx.xyzw $vf3, $vf30, $vf1x
    ctx->pc = 0x1a49a4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1a49a8: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x1a49a8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a49ac: 0x4be2f70c  vmsubx.xyzw $vf28, $vf30, $vf2x
    ctx->pc = 0x1a49acu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1a49b0: 0x4bfe1b3c  vmove.xyzw  $vf30, $vf3
    ctx->pc = 0x1a49b0u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x1a49b4: 0x1000ff41  b           . + 4 + (-0xBF << 2)
    ctx->pc = 0x1A49B4u;
    {
        const bool branch_taken_0x1a49b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A49B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A49B4u;
        // 0x1a49b8: 0x97ab0000  lhu         $t3, 0x0($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a49b4) {
            ctx->pc = 0x1A46BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a46bc;
        }
    }
    ctx->pc = 0x1A49BCu;
label_1a49bc:
    // 0x1a49bc: 0x904f0000  lbu         $t7, 0x0($v0)
    ctx->pc = 0x1a49bcu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a49c0: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1a49c0u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a49c4: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1a49c4u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a49c8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a49c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a49cc: 0x440d0000  mfc1        $t5, $f0
    ctx->pc = 0x1a49ccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1a49d0: 0x48ad0800  qmtc2.ni    $t5, $vf1
    ctx->pc = 0x1a49d0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 13));
    // 0x1a49d4: 0x48ae1000  qmtc2.ni    $t6, $vf2
    ctx->pc = 0x1a49d4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a49d8: 0x48ae1800  qmtc2.ni    $t6, $vf3
    ctx->pc = 0x1a49d8u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a49dc: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x1a49dcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a49e0: 0x4be2e8bc  vmaddax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x1a49e0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a49e4: 0x4be3f0bc  vmaddax.xyzw $ACC, $vf30, $vf3x
    ctx->pc = 0x1a49e4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a49e8: 0x4be0ffcb  vmaddw.xyzw $vf31, $vf31, $vf0w
    ctx->pc = 0x1a49e8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[31], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], res, _mm_castsi128_ps(mask)); }
    // 0x1a49ec: 0x1000feb7  b           . + 4 + (-0x149 << 2)
    ctx->pc = 0x1A49ECu;
    {
        const bool branch_taken_0x1a49ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A49F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A49ECu;
        // 0x1a49f0: 0x8fae0008  lw          $t6, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a49ec) {
            ctx->pc = 0x1A44CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a44cc;
        }
    }
    ctx->pc = 0x1A49F4u;
label_1a49f4:
    // 0x1a49f4: 0x904f0000  lbu         $t7, 0x0($v0)
    ctx->pc = 0x1a49f4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a49f8: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1a49f8u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a49fc: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1a49fcu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a4a00: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a4a00u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a4a04: 0x440d0000  mfc1        $t5, $f0
    ctx->pc = 0x1a4a04u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1a4a08: 0x48ae0800  qmtc2.ni    $t6, $vf1
    ctx->pc = 0x1a4a08u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a4a0c: 0x48ad1000  qmtc2.ni    $t5, $vf2
    ctx->pc = 0x1a4a0cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 13));
    // 0x1a4a10: 0x48ae1800  qmtc2.ni    $t6, $vf3
    ctx->pc = 0x1a4a10u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a4a14: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x1a4a14u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a4a18: 0x4be2e8bc  vmaddax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x1a4a18u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a4a1c: 0x4be3f0bc  vmaddax.xyzw $ACC, $vf30, $vf3x
    ctx->pc = 0x1a4a1cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a4a20: 0x4be0ffcb  vmaddw.xyzw $vf31, $vf31, $vf0w
    ctx->pc = 0x1a4a20u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[31], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], res, _mm_castsi128_ps(mask)); }
    // 0x1a4a24: 0x1000fea9  b           . + 4 + (-0x157 << 2)
    ctx->pc = 0x1A4A24u;
    {
        const bool branch_taken_0x1a4a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4A24u;
        // 0x1a4a28: 0x8fae0008  lw          $t6, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4a24) {
            ctx->pc = 0x1A44CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a44cc;
        }
    }
    ctx->pc = 0x1A4A2Cu;
label_1a4a2c:
    // 0x1a4a2c: 0x904f0000  lbu         $t7, 0x0($v0)
    ctx->pc = 0x1a4a2cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a4a30: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1a4a30u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4a34: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1a4a34u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a4a38: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a4a38u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a4a3c: 0x440d0000  mfc1        $t5, $f0
    ctx->pc = 0x1a4a3cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1a4a40: 0x48ae0800  qmtc2.ni    $t6, $vf1
    ctx->pc = 0x1a4a40u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a4a44: 0x48ae1000  qmtc2.ni    $t6, $vf2
    ctx->pc = 0x1a4a44u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a4a48: 0x48ad1800  qmtc2.ni    $t5, $vf3
    ctx->pc = 0x1a4a48u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 13));
    // 0x1a4a4c: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x1a4a4cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a4a50: 0x4be2e8bc  vmaddax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x1a4a50u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a4a54: 0x4be3f0bc  vmaddax.xyzw $ACC, $vf30, $vf3x
    ctx->pc = 0x1a4a54u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a4a58: 0x4be0ffcb  vmaddw.xyzw $vf31, $vf31, $vf0w
    ctx->pc = 0x1a4a58u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[31], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], res, _mm_castsi128_ps(mask)); }
    // 0x1a4a5c: 0x1000fe9b  b           . + 4 + (-0x165 << 2)
    ctx->pc = 0x1A4A5Cu;
    {
        const bool branch_taken_0x1a4a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4A5Cu;
        // 0x1a4a60: 0x8fae0008  lw          $t6, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4a5c) {
            ctx->pc = 0x1A44CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a44cc;
        }
    }
    ctx->pc = 0x1A4A64u;
label_1a4a64:
    // 0x1a4a64: 0x904e0000  lbu         $t6, 0x0($v0)
    ctx->pc = 0x1a4a64u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a4a68: 0x240fff00  addiu       $t7, $zero, -0x100
    ctx->pc = 0x1a4a68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x1a4a6c: 0x904a0001  lbu         $t2, 0x1($v0)
    ctx->pc = 0x1a4a6cu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1a4a70: 0x2efb824  and         $s7, $s7, $t7
    ctx->pc = 0x1a4a70u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) & GPR_U64(ctx, 15));
    // 0x1a4a74: 0x90470002  lbu         $a3, 0x2($v0)
    ctx->pc = 0x1a4a74u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1a4a78: 0x6f1824  and         $v1, $v1, $t7
    ctx->pc = 0x1a4a78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 15));
    // 0x1a4a7c: 0x90460003  lbu         $a2, 0x3($v0)
    ctx->pc = 0x1a4a7cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1a4a80: 0x3cff024  and         $fp, $fp, $t7
    ctx->pc = 0x1a4a80u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) & GPR_U64(ctx, 15));
    // 0x1a4a84: 0x2eeb825  or          $s7, $s7, $t6
    ctx->pc = 0x1a4a84u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | GPR_U64(ctx, 14));
    // 0x1a4a88: 0x3c0bffff  lui         $t3, 0xFFFF
    ctx->pc = 0x1a4a88u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)65535 << 16));
    // 0x1a4a8c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1a4a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1a4a90: 0x356b00ff  ori         $t3, $t3, 0xFF
    ctx->pc = 0x1a4a90u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)255);
    // 0x1a4a94: 0x904f0000  lbu         $t7, 0x0($v0)
    ctx->pc = 0x1a4a94u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a4a98: 0xa5200  sll         $t2, $t2, 8
    ctx->pc = 0x1a4a98u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 8));
    // 0x1a4a9c: 0x904e0001  lbu         $t6, 0x1($v0)
    ctx->pc = 0x1a4a9cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1a4aa0: 0x2ebb824  and         $s7, $s7, $t3
    ctx->pc = 0x1a4aa0u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) & GPR_U64(ctx, 11));
    // 0x1a4aa4: 0x90490002  lbu         $t1, 0x2($v0)
    ctx->pc = 0x1a4aa4u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1a4aa8: 0x3cff025  or          $fp, $fp, $t7
    ctx->pc = 0x1a4aa8u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | GPR_U64(ctx, 15));
    // 0x1a4aac: 0x90480003  lbu         $t0, 0x3($v0)
    ctx->pc = 0x1a4aacu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1a4ab0: 0xe7200  sll         $t6, $t6, 8
    ctx->pc = 0x1a4ab0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 8));
    // 0x1a4ab4: 0x3cbf024  and         $fp, $fp, $t3
    ctx->pc = 0x1a4ab4u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) & GPR_U64(ctx, 11));
    // 0x1a4ab8: 0x3c0dff00  lui         $t5, 0xFF00
    ctx->pc = 0x1a4ab8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)65280 << 16));
    // 0x1a4abc: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1a4abcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1a4ac0: 0x3cef025  or          $fp, $fp, $t6
    ctx->pc = 0x1a4ac0u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | GPR_U64(ctx, 14));
    // 0x1a4ac4: 0x904c0000  lbu         $t4, 0x0($v0)
    ctx->pc = 0x1a4ac4u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a4ac8: 0x35adffff  ori         $t5, $t5, 0xFFFF
    ctx->pc = 0x1a4ac8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)65535);
    // 0x1a4acc: 0x904f0001  lbu         $t7, 0x1($v0)
    ctx->pc = 0x1a4accu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1a4ad0: 0x2eab825  or          $s7, $s7, $t2
    ctx->pc = 0x1a4ad0u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | GPR_U64(ctx, 10));
    // 0x1a4ad4: 0x6c1825  or          $v1, $v1, $t4
    ctx->pc = 0x1a4ad4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 12));
    // 0x1a4ad8: 0x904e0002  lbu         $t6, 0x2($v0)
    ctx->pc = 0x1a4ad8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1a4adc: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a4adcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a4ae0: 0x904c0003  lbu         $t4, 0x3($v0)
    ctx->pc = 0x1a4ae0u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1a4ae4: 0x6b1824  and         $v1, $v1, $t3
    ctx->pc = 0x1a4ae4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 11));
    // 0x1a4ae8: 0x73c00  sll         $a3, $a3, 16
    ctx->pc = 0x1a4ae8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x1a4aec: 0x6f1825  or          $v1, $v1, $t7
    ctx->pc = 0x1a4aecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 15));
    // 0x1a4af0: 0x94c00  sll         $t1, $t1, 16
    ctx->pc = 0x1a4af0u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 16));
    // 0x1a4af4: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1a4af4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1a4af8: 0x6d1824  and         $v1, $v1, $t5
    ctx->pc = 0x1a4af8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 13));
    // 0x1a4afc: 0x2edb824  and         $s7, $s7, $t5
    ctx->pc = 0x1a4afcu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) & GPR_U64(ctx, 13));
    // 0x1a4b00: 0x3cdf024  and         $fp, $fp, $t5
    ctx->pc = 0x1a4b00u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) & GPR_U64(ctx, 13));
    // 0x1a4b04: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x1a4b04u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x1a4b08: 0x2e7b825  or          $s7, $s7, $a3
    ctx->pc = 0x1a4b08u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | GPR_U64(ctx, 7));
    // 0x1a4b0c: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1a4b0cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1a4b10: 0x3c9f025  or          $fp, $fp, $t1
    ctx->pc = 0x1a4b10u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | GPR_U64(ctx, 9));
    // 0x1a4b14: 0x6e1825  or          $v1, $v1, $t6
    ctx->pc = 0x1a4b14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 14));
    // 0x1a4b18: 0x63600  sll         $a2, $a2, 24
    ctx->pc = 0x1a4b18u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x1a4b1c: 0x84600  sll         $t0, $t0, 24
    ctx->pc = 0x1a4b1cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
    // 0x1a4b20: 0xc6600  sll         $t4, $t4, 24
    ctx->pc = 0x1a4b20u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 24));
    // 0x1a4b24: 0x6f1824  and         $v1, $v1, $t7
    ctx->pc = 0x1a4b24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 15));
    // 0x1a4b28: 0x2efb824  and         $s7, $s7, $t7
    ctx->pc = 0x1a4b28u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) & GPR_U64(ctx, 15));
    // 0x1a4b2c: 0x3cff024  and         $fp, $fp, $t7
    ctx->pc = 0x1a4b2cu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) & GPR_U64(ctx, 15));
    // 0x1a4b30: 0x2e6b825  or          $s7, $s7, $a2
    ctx->pc = 0x1a4b30u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | GPR_U64(ctx, 6));
    // 0x1a4b34: 0x3c8f025  or          $fp, $fp, $t0
    ctx->pc = 0x1a4b34u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | GPR_U64(ctx, 8));
    // 0x1a4b38: 0x6c1825  or          $v1, $v1, $t4
    ctx->pc = 0x1a4b38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 12));
    // 0x1a4b3c: 0x48b70800  qmtc2.ni    $s7, $vf1
    ctx->pc = 0x1a4b3cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 23));
    // 0x1a4b40: 0x48be1000  qmtc2.ni    $fp, $vf2
    ctx->pc = 0x1a4b40u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 30));
    // 0x1a4b44: 0x48a31800  qmtc2.ni    $v1, $vf3
    ctx->pc = 0x1a4b44u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x1a4b48: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x1a4b48u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a4b4c: 0x4be2e8bc  vmaddax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x1a4b4cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a4b50: 0x4be3f0bc  vmaddax.xyzw $ACC, $vf30, $vf3x
    ctx->pc = 0x1a4b50u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a4b54: 0x4be0ffcb  vmaddw.xyzw $vf31, $vf31, $vf0w
    ctx->pc = 0x1a4b54u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[31], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], res, _mm_castsi128_ps(mask)); }
    // 0x1a4b58: 0x1000fe5c  b           . + 4 + (-0x1A4 << 2)
    ctx->pc = 0x1A4B58u;
    {
        const bool branch_taken_0x1a4b58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4B58u;
        // 0x1a4b5c: 0x8fae0008  lw          $t6, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4b58) {
            ctx->pc = 0x1A44CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a44cc;
        }
    }
    ctx->pc = 0x1A4B60u;
label_1a4b60:
    // 0x1a4b60: 0x8faf000c  lw          $t7, 0xC($sp)
    ctx->pc = 0x1a4b60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1a4b64: 0x15e0000a  bnez        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1A4B64u;
    {
        const bool branch_taken_0x1a4b64 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a4b64) {
            ctx->pc = 0x1A4B90u;
            goto label_1a4b90;
        }
    }
    ctx->pc = 0x1A4B6Cu;
    // 0x1a4b6c: 0x4ae00714  vminix.yzw  $vf28, $vf0, $vf0x
    ctx->pc = 0x1a4b6cu;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, 0); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1a4b70: 0x4b000713  vmaxw.x     $vf28, $vf0, $vf0w
    ctx->pc = 0x1a4b70u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1a4b74: 0x4b600754  vminix.xzw  $vf29, $vf0, $vf0x
    ctx->pc = 0x1a4b74u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, 0, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1a4b78: 0x4a800753  vmaxw.y     $vf29, $vf0, $vf0w
    ctx->pc = 0x1a4b78u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1a4b7c: 0x4ba00794  vminix.xyw  $vf30, $vf0, $vf0x
    ctx->pc = 0x1a4b7cu;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1a4b80: 0x4a400793  vmaxw.z     $vf30, $vf0, $vf0w
    ctx->pc = 0x1a4b80u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1a4b84: 0x4bff033c  vmove.xyzw  $vf31, $vf0
    ctx->pc = 0x1a4b84u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1a4b88: 0x1000fe57  b           . + 4 + (-0x1A9 << 2)
    ctx->pc = 0x1A4B88u;
    {
        const bool branch_taken_0x1a4b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4B88u;
        // 0x1a4b8c: 0x922f0001  lbu         $t7, 0x1($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4b88) {
            ctx->pc = 0x1A44E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a44e8;
        }
    }
    ctx->pc = 0x1A4B90u;
label_1a4b90:
    // 0x1a4b90: 0xda5c0000  lqc2        $vf28, 0x0($s2)
    ctx->pc = 0x1a4b90u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1a4b94: 0xda5d0010  lqc2        $vf29, 0x10($s2)
    ctx->pc = 0x1a4b94u;
    ctx->vu0_vf[29] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1a4b98: 0xda5e0020  lqc2        $vf30, 0x20($s2)
    ctx->pc = 0x1a4b98u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x1a4b9c: 0xda5f0030  lqc2        $vf31, 0x30($s2)
    ctx->pc = 0x1a4b9cu;
    ctx->vu0_vf[31] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x1a4ba0: 0x1000fe51  b           . + 4 + (-0x1AF << 2)
    ctx->pc = 0x1A4BA0u;
    {
        const bool branch_taken_0x1a4ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4BA0u;
        // 0x1a4ba4: 0x922f0001  lbu         $t7, 0x1($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4ba0) {
            ctx->pc = 0x1A44E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a44e8;
        }
    }
    ctx->pc = 0x1A4BA8u;
label_1a4ba8:
    // 0x1a4ba8: 0xda5c0000  lqc2        $vf28, 0x0($s2)
    ctx->pc = 0x1a4ba8u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1a4bac: 0xda5d0010  lqc2        $vf29, 0x10($s2)
    ctx->pc = 0x1a4bacu;
    ctx->vu0_vf[29] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1a4bb0: 0xda5e0020  lqc2        $vf30, 0x20($s2)
    ctx->pc = 0x1a4bb0u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x1a4bb4: 0xda5f0030  lqc2        $vf31, 0x30($s2)
    ctx->pc = 0x1a4bb4u;
    ctx->vu0_vf[31] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x1a4bb8: 0x1000fe19  b           . + 4 + (-0x1E7 << 2)
    ctx->pc = 0x1A4BB8u;
    {
        const bool branch_taken_0x1a4bb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4BB8u;
        // 0x1a4bbc: 0x8e71000c  lw          $s1, 0xC($s3) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4bb8) {
            ctx->pc = 0x1A4420u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a4420;
        }
    }
    ctx->pc = 0x1A4BC0u;
label_1a4bc0:
    // 0x1a4bc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a4bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a4bc4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a4bc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4bc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a4bc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a4bcc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a4bccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4bd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a4bd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a4bd4: 0x80690ec  j           func_1A43B0
    ctx->pc = 0x1A4BD4u;
    ctx->pc = 0x1A4BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4BD4u;
    // 0x1a4bd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A43B0u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_1a43b0;
    ctx->pc = 0x1A4BDCu;
    // 0x1a4bdc: 0x0  nop
    ctx->pc = 0x1a4bdcu;
    // NOP
    // 0x1a4be0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a4be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a4be4: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x1a4be4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4be8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a4be8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a4bec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a4becu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4bf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a4bf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a4bf4: 0x80690ec  j           func_1A43B0
    ctx->pc = 0x1A4BF4u;
    ctx->pc = 0x1A4BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4BF4u;
    // 0x1a4bf8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A43B0u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_1a43b0;
    ctx->pc = 0x1A4BFCu;
    // 0x1a4bfc: 0x0  nop
    ctx->pc = 0x1a4bfcu;
    // NOP
    // 0x1a4c00: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1a4c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1a4c04: 0xffb30068  sd          $s3, 0x68($sp)
    ctx->pc = 0x1a4c04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 19));
    // 0x1a4c08: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x1a4c08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
    // 0x1a4c0c: 0xffb10058  sd          $s1, 0x58($sp)
    ctx->pc = 0x1a4c0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 17));
    // 0x1a4c10: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1a4c10u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4c14: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x1a4c14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x1a4c18: 0xffb40070  sd          $s4, 0x70($sp)
    ctx->pc = 0x1a4c18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 20));
    // 0x1a4c1c: 0xffb50078  sd          $s5, 0x78($sp)
    ctx->pc = 0x1a4c1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 21));
    // 0x1a4c20: 0xffb60080  sd          $s6, 0x80($sp)
    ctx->pc = 0x1a4c20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 22));
    // 0x1a4c24: 0xffb70088  sd          $s7, 0x88($sp)
    ctx->pc = 0x1a4c24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 23));
    // 0x1a4c28: 0xffbe0090  sd          $fp, 0x90($sp)
    ctx->pc = 0x1a4c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 30));
    // 0x1a4c2c: 0xffbf0098  sd          $ra, 0x98($sp)
    ctx->pc = 0x1a4c2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 31));
    // 0x1a4c30: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x1a4c30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x1a4c34: 0xafa6000c  sw          $a2, 0xC($sp)
    ctx->pc = 0x1a4c34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 6));
    // 0x1a4c38: 0x7fa30020  sq          $v1, 0x20($sp)
    ctx->pc = 0x1a4c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 3));
    // 0x1a4c3c: 0x7fb80030  sq          $t8, 0x30($sp)
    ctx->pc = 0x1a4c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 24));
    // 0x1a4c40: 0xc068490  jal         func_1A1240
    ctx->pc = 0x1A4C40u;
    SET_GPR_U32(ctx, 31, 0x1A4C48u);
    ctx->pc = 0x1A4C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4C40u;
    // 0x1a4c44: 0x7fb90040  sq          $t9, 0x40($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1240u, 0x1A4C40u, 0x1A4C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4C48u;
label_1a4c48:
    // 0x1a4c48: 0x4ae00714  vminix.yzw  $vf28, $vf0, $vf0x
    ctx->pc = 0x1a4c48u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, 0); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1a4c4c: 0x4b000713  vmaxw.x     $vf28, $vf0, $vf0w
    ctx->pc = 0x1a4c4cu;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1a4c50: 0x4b600754  vminix.xzw  $vf29, $vf0, $vf0x
    ctx->pc = 0x1a4c50u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, 0, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1a4c54: 0x4a800753  vmaxw.y     $vf29, $vf0, $vf0w
    ctx->pc = 0x1a4c54u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1a4c58: 0x4ba00794  vminix.xyw  $vf30, $vf0, $vf0x
    ctx->pc = 0x1a4c58u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1a4c5c: 0x4a400793  vmaxw.z     $vf30, $vf0, $vf0w
    ctx->pc = 0x1a4c5cu;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1a4c60: 0x4bff033c  vmove.xyzw  $vf31, $vf0
    ctx->pc = 0x1a4c60u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1a4c64: 0x8e72000c  lw          $s2, 0xC($s3)
    ctx->pc = 0x1a4c64u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x1a4c68: 0x7ba30020  lq          $v1, 0x20($sp)
    ctx->pc = 0x1a4c68u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a4c6c: 0x924f0001  lbu         $t7, 0x1($s2)
    ctx->pc = 0x1a4c6cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x1a4c70: 0x924e0000  lbu         $t6, 0x0($s2)
    ctx->pc = 0x1a4c70u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1a4c74: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a4c74u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a4c78: 0x7bb80030  lq          $t8, 0x30($sp)
    ctx->pc = 0x1a4c78u;
    SET_GPR_VEC(ctx, 24, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a4c7c: 0x1cf3025  or          $a2, $t6, $t7
    ctx->pc = 0x1a4c7cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1a4c80: 0x68c00  sll         $s1, $a2, 16
    ctx->pc = 0x1a4c80u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x1a4c84: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x1a4c84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1a4c88: 0x118c03  sra         $s1, $s1, 16
    ctx->pc = 0x1a4c88u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 16));
    // 0x1a4c8c: 0x122f0040  beq         $s1, $t7, . + 4 + (0x40 << 2)
    ctx->pc = 0x1A4C8Cu;
    {
        const bool branch_taken_0x1a4c8c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 15));
        ctx->pc = 0x1A4C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4C8Cu;
        // 0x1a4c90: 0x7bb90040  lq          $t9, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4c8c) {
            ctx->pc = 0x1A4D90u;
            goto label_1a4d90;
        }
    }
    ctx->pc = 0x1A4C94u;
    // 0x1a4c94: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1a4c94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1a4c98:
    // 0x1a4c98: 0x122f021d  beq         $s1, $t7, . + 4 + (0x21D << 2)
    ctx->pc = 0x1A4C98u;
    {
        const bool branch_taken_0x1a4c98 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 15));
        ctx->pc = 0x1A4C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4C98u;
        // 0x1a4c9c: 0x26520002  addiu       $s2, $s2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4c98) {
            ctx->pc = 0x1A5510u;
            goto label_1a5510;
        }
    }
    ctx->pc = 0x1A4CA0u;
    // 0x1a4ca0: 0x8e650018  lw          $a1, 0x18($s3)
    ctx->pc = 0x1a4ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x1a4ca4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1a4ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4ca8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1a4ca8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4cac: 0x7fa30020  sq          $v1, 0x20($sp)
    ctx->pc = 0x1a4cacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 3));
    // 0x1a4cb0: 0x7fb80030  sq          $t8, 0x30($sp)
    ctx->pc = 0x1a4cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 24));
    // 0x1a4cb4: 0xc069076  jal         func_1A41D8
    ctx->pc = 0x1A4CB4u;
    SET_GPR_U32(ctx, 31, 0x1A4CBCu);
    ctx->pc = 0x1A4CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4CB4u;
    // 0x1a4cb8: 0x7fb90040  sq          $t9, 0x40($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A41D8u;
    goto label_1a41d8;
    ctx->pc = 0x1A4CBCu;
label_1a4cbc:
    // 0x1a4cbc: 0x7ba30020  lq          $v1, 0x20($sp)
    ctx->pc = 0x1a4cbcu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a4cc0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a4cc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4cc4: 0x7bb80030  lq          $t8, 0x30($sp)
    ctx->pc = 0x1a4cc4u;
    SET_GPR_VEC(ctx, 24, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a4cc8: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1A4CC8u;
    {
        const bool branch_taken_0x1a4cc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4CC8u;
        // 0x1a4ccc: 0x7bb90040  lq          $t9, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4cc8) {
            ctx->pc = 0x1A4D6Cu;
            goto label_1a4d6c;
        }
    }
    ctx->pc = 0x1A4CD0u;
    // 0x1a4cd0: 0x8fac0008  lw          $t4, 0x8($sp)
    ctx->pc = 0x1a4cd0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1a4cd4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1a4cd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4cd8: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x1a4cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1a4cdc: 0xc069020  jal         func_1A4080
    ctx->pc = 0x1A4CDCu;
    SET_GPR_U32(ctx, 31, 0x1A4CE4u);
    ctx->pc = 0x1A4CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4CDCu;
    // 0x1a4ce0: 0x8d850018  lw          $a1, 0x18($t4) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A4080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4080u, 0x1A4CDCu, 0x1A4CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4CE4u;
label_1a4ce4:
    // 0x1a4ce4: 0x8e6f0008  lw          $t7, 0x8($s3)
    ctx->pc = 0x1a4ce4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1a4ce8: 0x117100  sll         $t6, $s1, 4
    ctx->pc = 0x1a4ce8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x1a4cec: 0x7ba30020  lq          $v1, 0x20($sp)
    ctx->pc = 0x1a4cecu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a4cf0: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1a4cf0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1a4cf4: 0x7bb80030  lq          $t8, 0x30($sp)
    ctx->pc = 0x1a4cf4u;
    SET_GPR_VEC(ctx, 24, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a4cf8: 0x91ef0004  lbu         $t7, 0x4($t7)
    ctx->pc = 0x1a4cf8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1a4cfc: 0x2dee0010  sltiu       $t6, $t7, 0x10
    ctx->pc = 0x1a4cfcu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x1a4d00: 0x11c00013  beqz        $t6, . + 4 + (0x13 << 2)
    ctx->pc = 0x1A4D00u;
    {
        const bool branch_taken_0x1a4d00 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4D00u;
        // 0x1a4d04: 0x7bb90040  lq          $t9, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4d00) {
            ctx->pc = 0x1A4D50u;
            goto label_1a4d50;
        }
    }
    ctx->pc = 0x1A4D08u;
    // 0x1a4d08: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1a4d08u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1a4d0c: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1a4d0cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1a4d10: 0x25cec488  addiu       $t6, $t6, -0x3B78
    ctx->pc = 0x1a4d10u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294952072));
    // 0x1a4d14: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1a4d14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1a4d18: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1a4d18u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1a4d1c: 0x1a00008  jr          $t5
    ctx->pc = 0x1A4D1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1A4D24u: goto label_1a4d24;
            case 0x1A4D50u: goto label_1a4d50;
            case 0x1A4DC8u: goto label_1a4dc8;
            case 0x1A4DFCu: goto label_1a4dfc;
            case 0x1A4E30u: goto label_1a4e30;
            case 0x1A4F28u: goto label_1a4f28;
            case 0x1A4FCCu: goto label_1a4fcc;
            case 0x1A5070u: goto label_1a5070;
            case 0x1A5114u: goto label_1a5114;
            case 0x1A5348u: goto label_1a5348;
            case 0x1A5380u: goto label_1a5380;
            case 0x1A53B8u: goto label_1a53b8;
            case 0x1A53F0u: goto label_1a53f0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A4D1Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1A4D24u;
label_1a4d24:
    // 0x1a4d24: 0x920f0000  lbu         $t7, 0x0($s0)
    ctx->pc = 0x1a4d24u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a4d28: 0x3c0e3f80  lui         $t6, 0x3F80
    ctx->pc = 0x1a4d28u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16256 << 16));
    // 0x1a4d2c: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1a4d2cu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a4d30: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a4d30u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a4d34: 0x440d0000  mfc1        $t5, $f0
    ctx->pc = 0x1a4d34u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1a4d38: 0x48ad0800  qmtc2.ni    $t5, $vf1
    ctx->pc = 0x1a4d38u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 13));
    // 0x1a4d3c: 0x48ae1000  qmtc2.ni    $t6, $vf2
    ctx->pc = 0x1a4d3cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a4d40: 0x48ae1800  qmtc2.ni    $t6, $vf3
    ctx->pc = 0x1a4d40u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a4d44: 0x4be1e718  vmulx.xyzw  $vf28, $vf28, $vf1x
    ctx->pc = 0x1a4d44u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1a4d48: 0x4be2ef58  vmulx.xyzw  $vf29, $vf29, $vf2x
    ctx->pc = 0x1a4d48u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1a4d4c: 0x4be3f798  vmulx.xyzw  $vf30, $vf30, $vf3x
    ctx->pc = 0x1a4d4cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
label_1a4d50:
    // 0x1a4d50: 0x8fae000c  lw          $t6, 0xC($sp)
    ctx->pc = 0x1a4d50u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_1a4d54:
    // 0x1a4d54: 0x117980  sll         $t7, $s1, 6
    ctx->pc = 0x1a4d54u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 17), 6));
    // 0x1a4d58: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1a4d58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1a4d5c: 0xf9fc0000  sqc2        $vf28, 0x0($t7)
    ctx->pc = 0x1a4d5cu;
    WRITE128(ADD32(GPR_U32(ctx, 15), 0), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x1a4d60: 0xf9fd0010  sqc2        $vf29, 0x10($t7)
    ctx->pc = 0x1a4d60u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 16), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x1a4d64: 0xf9fe0020  sqc2        $vf30, 0x20($t7)
    ctx->pc = 0x1a4d64u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 32), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x1a4d68: 0xf9ff0030  sqc2        $vf31, 0x30($t7)
    ctx->pc = 0x1a4d68u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 48), _mm_castps_si128(ctx->vu0_vf[31]));
label_1a4d6c:
    // 0x1a4d6c: 0x924f0001  lbu         $t7, 0x1($s2)
    ctx->pc = 0x1a4d6cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
label_1a4d70:
    // 0x1a4d70: 0x924e0000  lbu         $t6, 0x0($s2)
    ctx->pc = 0x1a4d70u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1a4d74: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a4d74u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a4d78: 0x1cf3025  or          $a2, $t6, $t7
    ctx->pc = 0x1a4d78u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1a4d7c: 0x68c00  sll         $s1, $a2, 16
    ctx->pc = 0x1a4d7cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x1a4d80: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x1a4d80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1a4d84: 0x118c03  sra         $s1, $s1, 16
    ctx->pc = 0x1a4d84u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 16));
    // 0x1a4d88: 0x162fffc3  bne         $s1, $t7, . + 4 + (-0x3D << 2)
    ctx->pc = 0x1A4D88u;
    {
        const bool branch_taken_0x1a4d88 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 15));
        ctx->pc = 0x1A4D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4D88u;
        // 0x1a4d8c: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4d88) {
            ctx->pc = 0x1A4C98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a4c98;
        }
    }
    ctx->pc = 0x1A4D90u;
label_1a4d90:
    // 0x1a4d90: 0xc0684ae  jal         func_1A12B8
    ctx->pc = 0x1A4D90u;
    SET_GPR_U32(ctx, 31, 0x1A4D98u);
    ctx->pc = 0x1A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A12B8u, 0x1A4D90u, 0x1A4D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4D98u;
label_1a4d98:
    // 0x1a4d98: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x1a4d98u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a4d9c: 0xdfb10058  ld          $s1, 0x58($sp)
    ctx->pc = 0x1a4d9cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1a4da0: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x1a4da0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a4da4: 0xdfb30068  ld          $s3, 0x68($sp)
    ctx->pc = 0x1a4da4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1a4da8: 0xdfb40070  ld          $s4, 0x70($sp)
    ctx->pc = 0x1a4da8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1a4dac: 0xdfb50078  ld          $s5, 0x78($sp)
    ctx->pc = 0x1a4dacu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1a4db0: 0xdfb60080  ld          $s6, 0x80($sp)
    ctx->pc = 0x1a4db0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1a4db4: 0xdfb70088  ld          $s7, 0x88($sp)
    ctx->pc = 0x1a4db4u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1a4db8: 0xdfbe0090  ld          $fp, 0x90($sp)
    ctx->pc = 0x1a4db8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1a4dbc: 0xdfbf0098  ld          $ra, 0x98($sp)
    ctx->pc = 0x1a4dbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x1a4dc0: 0x3e00008  jr          $ra
    ctx->pc = 0x1A4DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A4DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4DC0u;
        // 0x1a4dc4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A4DC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A4DC8u;
label_1a4dc8:
    // 0x1a4dc8: 0x920f0000  lbu         $t7, 0x0($s0)
    ctx->pc = 0x1a4dc8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a4dcc: 0x3c0e3f80  lui         $t6, 0x3F80
    ctx->pc = 0x1a4dccu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16256 << 16));
    // 0x1a4dd0: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1a4dd0u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a4dd4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a4dd4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a4dd8: 0x440d0000  mfc1        $t5, $f0
    ctx->pc = 0x1a4dd8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1a4ddc: 0x48ae0800  qmtc2.ni    $t6, $vf1
    ctx->pc = 0x1a4ddcu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a4de0: 0x48ad1000  qmtc2.ni    $t5, $vf2
    ctx->pc = 0x1a4de0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 13));
    // 0x1a4de4: 0x48ae1800  qmtc2.ni    $t6, $vf3
    ctx->pc = 0x1a4de4u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a4de8: 0x4be1e718  vmulx.xyzw  $vf28, $vf28, $vf1x
    ctx->pc = 0x1a4de8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1a4dec: 0x4be2ef58  vmulx.xyzw  $vf29, $vf29, $vf2x
    ctx->pc = 0x1a4decu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1a4df0: 0x4be3f798  vmulx.xyzw  $vf30, $vf30, $vf3x
    ctx->pc = 0x1a4df0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1a4df4: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x1A4DF4u;
    {
        const bool branch_taken_0x1a4df4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4DF4u;
        // 0x1a4df8: 0x8fae000c  lw          $t6, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4df4) {
            ctx->pc = 0x1A4D54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a4d54;
        }
    }
    ctx->pc = 0x1A4DFCu;
label_1a4dfc:
    // 0x1a4dfc: 0x920f0000  lbu         $t7, 0x0($s0)
    ctx->pc = 0x1a4dfcu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a4e00: 0x3c0e3f80  lui         $t6, 0x3F80
    ctx->pc = 0x1a4e00u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16256 << 16));
    // 0x1a4e04: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1a4e04u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a4e08: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a4e08u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a4e0c: 0x440d0000  mfc1        $t5, $f0
    ctx->pc = 0x1a4e0cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1a4e10: 0x48ae0800  qmtc2.ni    $t6, $vf1
    ctx->pc = 0x1a4e10u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a4e14: 0x48ae1000  qmtc2.ni    $t6, $vf2
    ctx->pc = 0x1a4e14u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a4e18: 0x48ad1800  qmtc2.ni    $t5, $vf3
    ctx->pc = 0x1a4e18u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 13));
    // 0x1a4e1c: 0x4be1e718  vmulx.xyzw  $vf28, $vf28, $vf1x
    ctx->pc = 0x1a4e1cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1a4e20: 0x4be2ef58  vmulx.xyzw  $vf29, $vf29, $vf2x
    ctx->pc = 0x1a4e20u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1a4e24: 0x4be3f798  vmulx.xyzw  $vf30, $vf30, $vf3x
    ctx->pc = 0x1a4e24u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1a4e28: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    ctx->pc = 0x1A4E28u;
    {
        const bool branch_taken_0x1a4e28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4E28u;
        // 0x1a4e2c: 0x8fae000c  lw          $t6, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4e28) {
            ctx->pc = 0x1A4D54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a4d54;
        }
    }
    ctx->pc = 0x1A4E30u;
label_1a4e30:
    // 0x1a4e30: 0x920e0000  lbu         $t6, 0x0($s0)
    ctx->pc = 0x1a4e30u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a4e34: 0x240fff00  addiu       $t7, $zero, -0x100
    ctx->pc = 0x1a4e34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x1a4e38: 0x920a0001  lbu         $t2, 0x1($s0)
    ctx->pc = 0x1a4e38u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1a4e3c: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x1a4e3cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x1a4e40: 0x92070002  lbu         $a3, 0x2($s0)
    ctx->pc = 0x1a4e40u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1a4e44: 0x2cfb024  and         $s6, $s6, $t7
    ctx->pc = 0x1a4e44u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 15));
    // 0x1a4e48: 0x92060003  lbu         $a2, 0x3($s0)
    ctx->pc = 0x1a4e48u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x1a4e4c: 0x2afa824  and         $s5, $s5, $t7
    ctx->pc = 0x1a4e4cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 15));
    // 0x1a4e50: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x1a4e50u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x1a4e54: 0x3c0bffff  lui         $t3, 0xFFFF
    ctx->pc = 0x1a4e54u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)65535 << 16));
    // 0x1a4e58: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1a4e58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1a4e5c: 0x356b00ff  ori         $t3, $t3, 0xFF
    ctx->pc = 0x1a4e5cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)255);
    // 0x1a4e60: 0x920f0000  lbu         $t7, 0x0($s0)
    ctx->pc = 0x1a4e60u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a4e64: 0xa5200  sll         $t2, $t2, 8
    ctx->pc = 0x1a4e64u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 8));
    // 0x1a4e68: 0x920e0001  lbu         $t6, 0x1($s0)
    ctx->pc = 0x1a4e68u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1a4e6c: 0x28ba024  and         $s4, $s4, $t3
    ctx->pc = 0x1a4e6cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 11));
    // 0x1a4e70: 0x92090002  lbu         $t1, 0x2($s0)
    ctx->pc = 0x1a4e70u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1a4e74: 0x2afa825  or          $s5, $s5, $t7
    ctx->pc = 0x1a4e74u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 15));
    // 0x1a4e78: 0x92080003  lbu         $t0, 0x3($s0)
    ctx->pc = 0x1a4e78u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x1a4e7c: 0xe7200  sll         $t6, $t6, 8
    ctx->pc = 0x1a4e7cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 8));
    // 0x1a4e80: 0x2aba824  and         $s5, $s5, $t3
    ctx->pc = 0x1a4e80u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 11));
    // 0x1a4e84: 0x3c0dff00  lui         $t5, 0xFF00
    ctx->pc = 0x1a4e84u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)65280 << 16));
    // 0x1a4e88: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1a4e88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1a4e8c: 0x2aea825  or          $s5, $s5, $t6
    ctx->pc = 0x1a4e8cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 14));
    // 0x1a4e90: 0x920c0000  lbu         $t4, 0x0($s0)
    ctx->pc = 0x1a4e90u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a4e94: 0x35adffff  ori         $t5, $t5, 0xFFFF
    ctx->pc = 0x1a4e94u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)65535);
    // 0x1a4e98: 0x920f0001  lbu         $t7, 0x1($s0)
    ctx->pc = 0x1a4e98u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1a4e9c: 0x28aa025  or          $s4, $s4, $t2
    ctx->pc = 0x1a4e9cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 10));
    // 0x1a4ea0: 0x2ccb025  or          $s6, $s6, $t4
    ctx->pc = 0x1a4ea0u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | GPR_U64(ctx, 12));
    // 0x1a4ea4: 0x920e0002  lbu         $t6, 0x2($s0)
    ctx->pc = 0x1a4ea4u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1a4ea8: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a4ea8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a4eac: 0x920c0003  lbu         $t4, 0x3($s0)
    ctx->pc = 0x1a4eacu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x1a4eb0: 0x2cbb024  and         $s6, $s6, $t3
    ctx->pc = 0x1a4eb0u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 11));
    // 0x1a4eb4: 0x73c00  sll         $a3, $a3, 16
    ctx->pc = 0x1a4eb4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x1a4eb8: 0x2cfb025  or          $s6, $s6, $t7
    ctx->pc = 0x1a4eb8u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | GPR_U64(ctx, 15));
    // 0x1a4ebc: 0x94c00  sll         $t1, $t1, 16
    ctx->pc = 0x1a4ebcu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 16));
    // 0x1a4ec0: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1a4ec0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1a4ec4: 0x2cdb024  and         $s6, $s6, $t5
    ctx->pc = 0x1a4ec4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 13));
    // 0x1a4ec8: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x1a4ec8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x1a4ecc: 0x2ada824  and         $s5, $s5, $t5
    ctx->pc = 0x1a4eccu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 13));
    // 0x1a4ed0: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x1a4ed0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x1a4ed4: 0x287a025  or          $s4, $s4, $a3
    ctx->pc = 0x1a4ed4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x1a4ed8: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1a4ed8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1a4edc: 0x2a9a825  or          $s5, $s5, $t1
    ctx->pc = 0x1a4edcu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 9));
    // 0x1a4ee0: 0x2ceb025  or          $s6, $s6, $t6
    ctx->pc = 0x1a4ee0u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | GPR_U64(ctx, 14));
    // 0x1a4ee4: 0x63600  sll         $a2, $a2, 24
    ctx->pc = 0x1a4ee4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x1a4ee8: 0x84600  sll         $t0, $t0, 24
    ctx->pc = 0x1a4ee8u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
    // 0x1a4eec: 0xc6600  sll         $t4, $t4, 24
    ctx->pc = 0x1a4eecu;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 24));
    // 0x1a4ef0: 0x2cfb024  and         $s6, $s6, $t7
    ctx->pc = 0x1a4ef0u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 15));
    // 0x1a4ef4: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x1a4ef4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x1a4ef8: 0x2afa824  and         $s5, $s5, $t7
    ctx->pc = 0x1a4ef8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 15));
    // 0x1a4efc: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x1a4efcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x1a4f00: 0x2a8a825  or          $s5, $s5, $t0
    ctx->pc = 0x1a4f00u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 8));
    // 0x1a4f04: 0x2ccb025  or          $s6, $s6, $t4
    ctx->pc = 0x1a4f04u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | GPR_U64(ctx, 12));
    // 0x1a4f08: 0x48b40800  qmtc2.ni    $s4, $vf1
    ctx->pc = 0x1a4f08u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 20));
    // 0x1a4f0c: 0x48b51000  qmtc2.ni    $s5, $vf2
    ctx->pc = 0x1a4f0cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 21));
    // 0x1a4f10: 0x48b61800  qmtc2.ni    $s6, $vf3
    ctx->pc = 0x1a4f10u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 22));
    // 0x1a4f14: 0x4be1e718  vmulx.xyzw  $vf28, $vf28, $vf1x
    ctx->pc = 0x1a4f14u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1a4f18: 0x4be2ef58  vmulx.xyzw  $vf29, $vf29, $vf2x
    ctx->pc = 0x1a4f18u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1a4f1c: 0x4be3f798  vmulx.xyzw  $vf30, $vf30, $vf3x
    ctx->pc = 0x1a4f1cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1a4f20: 0x1000ff8c  b           . + 4 + (-0x74 << 2)
    ctx->pc = 0x1A4F20u;
    {
        const bool branch_taken_0x1a4f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4F20u;
        // 0x1a4f24: 0x8fae000c  lw          $t6, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4f20) {
            ctx->pc = 0x1A4D54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a4d54;
        }
    }
    ctx->pc = 0x1A4F28u;
label_1a4f28:
    // 0x1a4f28: 0x920f0001  lbu         $t7, 0x1($s0)
    ctx->pc = 0x1a4f28u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1a4f2c: 0x920d0000  lbu         $t5, 0x0($s0)
    ctx->pc = 0x1a4f2cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a4f30: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a4f30u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a4f34: 0x1af6825  or          $t5, $t5, $t7
    ctx->pc = 0x1a4f34u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
    // 0x1a4f38: 0x31aeffff  andi        $t6, $t5, 0xFFFF
    ctx->pc = 0x1a4f38u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)65535);
    // 0x1a4f3c: 0xa7ae0000  sh          $t6, 0x0($sp)
    ctx->pc = 0x1a4f3cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 14));
    // 0x1a4f40: 0x1c0582d  daddu       $t3, $t6, $zero
    ctx->pc = 0x1a4f40u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_1a4f44:
    // 0x1a4f44: 0x256d4000  addiu       $t5, $t3, 0x4000
    ctx->pc = 0x1a4f44u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 11), 16384));
    // 0x1a4f48: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x1a4f48u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x1a4f4c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A4F4Cu;
    {
        const bool branch_taken_0x1a4f4c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4F4Cu;
        // 0x1a4f50: 0x316e3fff  andi        $t6, $t3, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4f4c) {
            ctx->pc = 0x1A4F5Cu;
            goto label_1a4f5c;
        }
    }
    ctx->pc = 0x1A4F54u;
    // 0x1a4f54: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a4f54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a4f58: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1a4f58u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1a4f5c:
    // 0x1a4f5c: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x1a4f5cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x1a4f60: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a4f60u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a4f64: 0x25e97b40  addiu       $t1, $t7, 0x7B40
    ctx->pc = 0x1a4f64u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x1a4f68: 0x31ad8000  andi        $t5, $t5, 0x8000
    ctx->pc = 0x1a4f68u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x1a4f6c: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x1a4f6cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x1a4f70: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a4f70u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a4f74: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a4f74u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a4f78: 0x316f4000  andi        $t7, $t3, 0x4000
    ctx->pc = 0x1a4f78u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16384);
    // 0x1a4f7c: 0x316e3fff  andi        $t6, $t3, 0x3FFF
    ctx->pc = 0x1a4f7cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
    // 0x1a4f80: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A4F80u;
    {
        const bool branch_taken_0x1a4f80 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4F80u;
        // 0x1a4f84: 0x18d5025  or          $t2, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4f80) {
            ctx->pc = 0x1A4F90u;
            goto label_1a4f90;
        }
    }
    ctx->pc = 0x1A4F88u;
    // 0x1a4f88: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a4f88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a4f8c: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1a4f8cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1a4f90:
    // 0x1a4f90: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a4f90u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a4f94: 0x316d8000  andi        $t5, $t3, 0x8000
    ctx->pc = 0x1a4f94u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32768);
    // 0x1a4f98: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x1a4f98u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x1a4f9c: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a4f9cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a4fa0: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a4fa0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a4fa4: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x1a4fa4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x1a4fa8: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1a4fa8u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1a4fac: 0x48aa0800  qmtc2.ni    $t2, $vf1
    ctx->pc = 0x1a4facu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 10));
    // 0x1a4fb0: 0x4be2f1bc  vmulax.xyzw $ACC, $vf30, $vf2x
    ctx->pc = 0x1a4fb0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a4fb4: 0x4be1e8c8  vmaddx.xyzw $vf3, $vf29, $vf1x
    ctx->pc = 0x1a4fb4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1a4fb8: 0x4be1f1bc  vmulax.xyzw $ACC, $vf30, $vf1x
    ctx->pc = 0x1a4fb8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a4fbc: 0x4be2ef8c  vmsubx.xyzw $vf30, $vf29, $vf2x
    ctx->pc = 0x1a4fbcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1a4fc0: 0x4bfd1b3c  vmove.xyzw  $vf29, $vf3
    ctx->pc = 0x1a4fc0u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x1a4fc4: 0x1000ff63  b           . + 4 + (-0x9D << 2)
    ctx->pc = 0x1A4FC4u;
    {
        const bool branch_taken_0x1a4fc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4FC4u;
        // 0x1a4fc8: 0x8fae000c  lw          $t6, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4fc4) {
            ctx->pc = 0x1A4D54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a4d54;
        }
    }
    ctx->pc = 0x1A4FCCu;
label_1a4fcc:
    // 0x1a4fcc: 0x920f0001  lbu         $t7, 0x1($s0)
    ctx->pc = 0x1a4fccu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1a4fd0: 0x920d0000  lbu         $t5, 0x0($s0)
    ctx->pc = 0x1a4fd0u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a4fd4: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a4fd4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a4fd8: 0x1af6825  or          $t5, $t5, $t7
    ctx->pc = 0x1a4fd8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
    // 0x1a4fdc: 0x31aeffff  andi        $t6, $t5, 0xFFFF
    ctx->pc = 0x1a4fdcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)65535);
    // 0x1a4fe0: 0xa7ae0000  sh          $t6, 0x0($sp)
    ctx->pc = 0x1a4fe0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 14));
    // 0x1a4fe4: 0x25cd4000  addiu       $t5, $t6, 0x4000
    ctx->pc = 0x1a4fe4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 16384));
    // 0x1a4fe8: 0x1c0582d  daddu       $t3, $t6, $zero
    ctx->pc = 0x1a4fe8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4fec: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x1a4fecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x1a4ff0: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A4FF0u;
    {
        const bool branch_taken_0x1a4ff0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4FF0u;
        // 0x1a4ff4: 0x31ce3fff  andi        $t6, $t6, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4ff0) {
            ctx->pc = 0x1A5000u;
            goto label_1a5000;
        }
    }
    ctx->pc = 0x1A4FF8u;
    // 0x1a4ff8: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a4ff8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a4ffc: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1a4ffcu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1a5000:
    // 0x1a5000: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x1a5000u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x1a5004: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a5004u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a5008: 0x25e97b40  addiu       $t1, $t7, 0x7B40
    ctx->pc = 0x1a5008u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x1a500c: 0x31ad8000  andi        $t5, $t5, 0x8000
    ctx->pc = 0x1a500cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x1a5010: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x1a5010u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x1a5014: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a5014u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a5018: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a5018u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a501c: 0x316f4000  andi        $t7, $t3, 0x4000
    ctx->pc = 0x1a501cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16384);
    // 0x1a5020: 0x316e3fff  andi        $t6, $t3, 0x3FFF
    ctx->pc = 0x1a5020u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
    // 0x1a5024: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A5024u;
    {
        const bool branch_taken_0x1a5024 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5024u;
        // 0x1a5028: 0x18d5025  or          $t2, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5024) {
            ctx->pc = 0x1A5034u;
            goto label_1a5034;
        }
    }
    ctx->pc = 0x1A502Cu;
    // 0x1a502c: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a502cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a5030: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1a5030u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1a5034:
    // 0x1a5034: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a5034u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a5038: 0x316d8000  andi        $t5, $t3, 0x8000
    ctx->pc = 0x1a5038u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32768);
    // 0x1a503c: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x1a503cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x1a5040: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a5040u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a5044: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a5044u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a5048: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x1a5048u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x1a504c: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1a504cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1a5050: 0x48aa0800  qmtc2.ni    $t2, $vf1
    ctx->pc = 0x1a5050u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 10));
    // 0x1a5054: 0x4be2e1bc  vmulax.xyzw $ACC, $vf28, $vf2x
    ctx->pc = 0x1a5054u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a5058: 0x4be1f0c8  vmaddx.xyzw $vf3, $vf30, $vf1x
    ctx->pc = 0x1a5058u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1a505c: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x1a505cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a5060: 0x4be2f70c  vmsubx.xyzw $vf28, $vf30, $vf2x
    ctx->pc = 0x1a5060u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1a5064: 0x4bfe1b3c  vmove.xyzw  $vf30, $vf3
    ctx->pc = 0x1a5064u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x1a5068: 0x1000ff3a  b           . + 4 + (-0xC6 << 2)
    ctx->pc = 0x1A5068u;
    {
        const bool branch_taken_0x1a5068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A506Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5068u;
        // 0x1a506c: 0x8fae000c  lw          $t6, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5068) {
            ctx->pc = 0x1A4D54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a4d54;
        }
    }
    ctx->pc = 0x1A5070u;
label_1a5070:
    // 0x1a5070: 0x920f0001  lbu         $t7, 0x1($s0)
    ctx->pc = 0x1a5070u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1a5074: 0x920d0000  lbu         $t5, 0x0($s0)
    ctx->pc = 0x1a5074u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a5078: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a5078u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a507c: 0x1af6825  or          $t5, $t5, $t7
    ctx->pc = 0x1a507cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
    // 0x1a5080: 0x31aeffff  andi        $t6, $t5, 0xFFFF
    ctx->pc = 0x1a5080u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)65535);
    // 0x1a5084: 0xa7ae0000  sh          $t6, 0x0($sp)
    ctx->pc = 0x1a5084u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 14));
    // 0x1a5088: 0x25cd4000  addiu       $t5, $t6, 0x4000
    ctx->pc = 0x1a5088u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 16384));
    // 0x1a508c: 0x1c0582d  daddu       $t3, $t6, $zero
    ctx->pc = 0x1a508cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5090: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x1a5090u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x1a5094: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A5094u;
    {
        const bool branch_taken_0x1a5094 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5094u;
        // 0x1a5098: 0x31ce3fff  andi        $t6, $t6, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5094) {
            ctx->pc = 0x1A50A4u;
            goto label_1a50a4;
        }
    }
    ctx->pc = 0x1A509Cu;
    // 0x1a509c: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a509cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a50a0: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1a50a0u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1a50a4:
    // 0x1a50a4: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x1a50a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x1a50a8: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a50a8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a50ac: 0x25e97b40  addiu       $t1, $t7, 0x7B40
    ctx->pc = 0x1a50acu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x1a50b0: 0x31ad8000  andi        $t5, $t5, 0x8000
    ctx->pc = 0x1a50b0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x1a50b4: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x1a50b4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x1a50b8: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a50b8u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a50bc: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a50bcu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a50c0: 0x316f4000  andi        $t7, $t3, 0x4000
    ctx->pc = 0x1a50c0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16384);
    // 0x1a50c4: 0x316e3fff  andi        $t6, $t3, 0x3FFF
    ctx->pc = 0x1a50c4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
    // 0x1a50c8: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A50C8u;
    {
        const bool branch_taken_0x1a50c8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A50CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A50C8u;
        // 0x1a50cc: 0x18d5025  or          $t2, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a50c8) {
            ctx->pc = 0x1A50D8u;
            goto label_1a50d8;
        }
    }
    ctx->pc = 0x1A50D0u;
    // 0x1a50d0: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a50d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a50d4: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1a50d4u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1a50d8:
    // 0x1a50d8: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a50d8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a50dc: 0x316d8000  andi        $t5, $t3, 0x8000
    ctx->pc = 0x1a50dcu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32768);
    // 0x1a50e0: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x1a50e0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x1a50e4: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a50e4u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a50e8: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a50e8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a50ec: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x1a50ecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x1a50f0: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1a50f0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1a50f4: 0x48aa0800  qmtc2.ni    $t2, $vf1
    ctx->pc = 0x1a50f4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 10));
    // 0x1a50f8: 0x4be2e9bc  vmulax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x1a50f8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a50fc: 0x4be1e0c8  vmaddx.xyzw $vf3, $vf28, $vf1x
    ctx->pc = 0x1a50fcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1a5100: 0x4be1e9bc  vmulax.xyzw $ACC, $vf29, $vf1x
    ctx->pc = 0x1a5100u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a5104: 0x4be2e74c  vmsubx.xyzw $vf29, $vf28, $vf2x
    ctx->pc = 0x1a5104u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1a5108: 0x4bfc1b3c  vmove.xyzw  $vf28, $vf3
    ctx->pc = 0x1a5108u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x1a510c: 0x1000ff11  b           . + 4 + (-0xEF << 2)
    ctx->pc = 0x1A510Cu;
    {
        const bool branch_taken_0x1a510c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A510Cu;
        // 0x1a5110: 0x8fae000c  lw          $t6, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a510c) {
            ctx->pc = 0x1A4D54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a4d54;
        }
    }
    ctx->pc = 0x1A5114u;
label_1a5114:
    // 0x1a5114: 0x904e0000  lbu         $t6, 0x0($v0)
    ctx->pc = 0x1a5114u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a5118: 0x240fff00  addiu       $t7, $zero, -0x100
    ctx->pc = 0x1a5118u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x1a511c: 0x904a0001  lbu         $t2, 0x1($v0)
    ctx->pc = 0x1a511cu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1a5120: 0x2efb824  and         $s7, $s7, $t7
    ctx->pc = 0x1a5120u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) & GPR_U64(ctx, 15));
    // 0x1a5124: 0x90470002  lbu         $a3, 0x2($v0)
    ctx->pc = 0x1a5124u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1a5128: 0x6f1824  and         $v1, $v1, $t7
    ctx->pc = 0x1a5128u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 15));
    // 0x1a512c: 0x90460003  lbu         $a2, 0x3($v0)
    ctx->pc = 0x1a512cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1a5130: 0x3cff024  and         $fp, $fp, $t7
    ctx->pc = 0x1a5130u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) & GPR_U64(ctx, 15));
    // 0x1a5134: 0x2eeb825  or          $s7, $s7, $t6
    ctx->pc = 0x1a5134u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | GPR_U64(ctx, 14));
    // 0x1a5138: 0x3c0bffff  lui         $t3, 0xFFFF
    ctx->pc = 0x1a5138u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)65535 << 16));
    // 0x1a513c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1a513cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1a5140: 0x356b00ff  ori         $t3, $t3, 0xFF
    ctx->pc = 0x1a5140u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)255);
    // 0x1a5144: 0x904f0000  lbu         $t7, 0x0($v0)
    ctx->pc = 0x1a5144u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a5148: 0xa5200  sll         $t2, $t2, 8
    ctx->pc = 0x1a5148u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 8));
    // 0x1a514c: 0x904e0001  lbu         $t6, 0x1($v0)
    ctx->pc = 0x1a514cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1a5150: 0x2ebb824  and         $s7, $s7, $t3
    ctx->pc = 0x1a5150u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) & GPR_U64(ctx, 11));
    // 0x1a5154: 0x90490002  lbu         $t1, 0x2($v0)
    ctx->pc = 0x1a5154u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1a5158: 0x3cff025  or          $fp, $fp, $t7
    ctx->pc = 0x1a5158u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | GPR_U64(ctx, 15));
    // 0x1a515c: 0x90480003  lbu         $t0, 0x3($v0)
    ctx->pc = 0x1a515cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1a5160: 0xe7200  sll         $t6, $t6, 8
    ctx->pc = 0x1a5160u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 8));
    // 0x1a5164: 0x3cbf024  and         $fp, $fp, $t3
    ctx->pc = 0x1a5164u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) & GPR_U64(ctx, 11));
    // 0x1a5168: 0x3c0dff00  lui         $t5, 0xFF00
    ctx->pc = 0x1a5168u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)65280 << 16));
    // 0x1a516c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1a516cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1a5170: 0x3cef025  or          $fp, $fp, $t6
    ctx->pc = 0x1a5170u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | GPR_U64(ctx, 14));
    // 0x1a5174: 0x904c0000  lbu         $t4, 0x0($v0)
    ctx->pc = 0x1a5174u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a5178: 0x35adffff  ori         $t5, $t5, 0xFFFF
    ctx->pc = 0x1a5178u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)65535);
    // 0x1a517c: 0x904f0001  lbu         $t7, 0x1($v0)
    ctx->pc = 0x1a517cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1a5180: 0x2eab825  or          $s7, $s7, $t2
    ctx->pc = 0x1a5180u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | GPR_U64(ctx, 10));
    // 0x1a5184: 0x6c1825  or          $v1, $v1, $t4
    ctx->pc = 0x1a5184u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 12));
    // 0x1a5188: 0x904e0002  lbu         $t6, 0x2($v0)
    ctx->pc = 0x1a5188u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1a518c: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a518cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a5190: 0x904c0003  lbu         $t4, 0x3($v0)
    ctx->pc = 0x1a5190u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1a5194: 0x6b1824  and         $v1, $v1, $t3
    ctx->pc = 0x1a5194u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 11));
    // 0x1a5198: 0x73c00  sll         $a3, $a3, 16
    ctx->pc = 0x1a5198u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x1a519c: 0x6f1825  or          $v1, $v1, $t7
    ctx->pc = 0x1a519cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 15));
    // 0x1a51a0: 0x94c00  sll         $t1, $t1, 16
    ctx->pc = 0x1a51a0u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 16));
    // 0x1a51a4: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1a51a4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1a51a8: 0x6d1824  and         $v1, $v1, $t5
    ctx->pc = 0x1a51a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 13));
    // 0x1a51ac: 0x2edb824  and         $s7, $s7, $t5
    ctx->pc = 0x1a51acu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) & GPR_U64(ctx, 13));
    // 0x1a51b0: 0x3cdf024  and         $fp, $fp, $t5
    ctx->pc = 0x1a51b0u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) & GPR_U64(ctx, 13));
    // 0x1a51b4: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x1a51b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x1a51b8: 0x2e7b825  or          $s7, $s7, $a3
    ctx->pc = 0x1a51b8u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | GPR_U64(ctx, 7));
    // 0x1a51bc: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1a51bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1a51c0: 0x3c9f025  or          $fp, $fp, $t1
    ctx->pc = 0x1a51c0u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | GPR_U64(ctx, 9));
    // 0x1a51c4: 0x6e1825  or          $v1, $v1, $t6
    ctx->pc = 0x1a51c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 14));
    // 0x1a51c8: 0x63600  sll         $a2, $a2, 24
    ctx->pc = 0x1a51c8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x1a51cc: 0x84600  sll         $t0, $t0, 24
    ctx->pc = 0x1a51ccu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
    // 0x1a51d0: 0xc6600  sll         $t4, $t4, 24
    ctx->pc = 0x1a51d0u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 24));
    // 0x1a51d4: 0x6f1824  and         $v1, $v1, $t7
    ctx->pc = 0x1a51d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 15));
    // 0x1a51d8: 0x2efb824  and         $s7, $s7, $t7
    ctx->pc = 0x1a51d8u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) & GPR_U64(ctx, 15));
    // 0x1a51dc: 0x3cff024  and         $fp, $fp, $t7
    ctx->pc = 0x1a51dcu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) & GPR_U64(ctx, 15));
    // 0x1a51e0: 0x6c1825  or          $v1, $v1, $t4
    ctx->pc = 0x1a51e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 12));
    // 0x1a51e4: 0x2e6b825  or          $s7, $s7, $a2
    ctx->pc = 0x1a51e4u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | GPR_U64(ctx, 6));
    // 0x1a51e8: 0x3c8f025  or          $fp, $fp, $t0
    ctx->pc = 0x1a51e8u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | GPR_U64(ctx, 8));
    // 0x1a51ec: 0x48b70800  qmtc2.ni    $s7, $vf1
    ctx->pc = 0x1a51ecu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 23));
    // 0x1a51f0: 0x48be1000  qmtc2.ni    $fp, $vf2
    ctx->pc = 0x1a51f0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 30));
    // 0x1a51f4: 0x48a31800  qmtc2.ni    $v1, $vf3
    ctx->pc = 0x1a51f4u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x1a51f8: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x1a51f8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a51fc: 0x4be2e8bc  vmaddax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x1a51fcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a5200: 0x4be3f0bc  vmaddax.xyzw $ACC, $vf30, $vf3x
    ctx->pc = 0x1a5200u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a5204: 0x4be0ffcb  vmaddw.xyzw $vf31, $vf31, $vf0w
    ctx->pc = 0x1a5204u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[31], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], res, _mm_castsi128_ps(mask)); }
    // 0x1a5208: 0x7fa30020  sq          $v1, 0x20($sp)
    ctx->pc = 0x1a5208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 3));
    // 0x1a520c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a520cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5210: 0x7fb80030  sq          $t8, 0x30($sp)
    ctx->pc = 0x1a5210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 24));
    // 0x1a5214: 0x27a70002  addiu       $a3, $sp, 0x2
    ctx->pc = 0x1a5214u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 2));
    // 0x1a5218: 0x7fb90040  sq          $t9, 0x40($sp)
    ctx->pc = 0x1a5218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 25));
    // 0x1a521c: 0x27a80004  addiu       $t0, $sp, 0x4
    ctx->pc = 0x1a521cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x1a5220: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1a5220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5224: 0xc06b202  jal         func_1AC808
    ctx->pc = 0x1A5224u;
    SET_GPR_U32(ctx, 31, 0x1A522Cu);
    ctx->pc = 0x1A5228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5224u;
    // 0x1a5228: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AC808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AC808u, 0x1A5224u, 0x1A522Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A522Cu;
label_1a522c:
    // 0x1a522c: 0x97ab0004  lhu         $t3, 0x4($sp)
    ctx->pc = 0x1a522cu;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1a5230: 0x7ba30020  lq          $v1, 0x20($sp)
    ctx->pc = 0x1a5230u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a5234: 0x256d4000  addiu       $t5, $t3, 0x4000
    ctx->pc = 0x1a5234u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 11), 16384));
    // 0x1a5238: 0x7bb80030  lq          $t8, 0x30($sp)
    ctx->pc = 0x1a5238u;
    SET_GPR_VEC(ctx, 24, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a523c: 0x7bb90040  lq          $t9, 0x40($sp)
    ctx->pc = 0x1a523cu;
    SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a5240: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x1a5240u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x1a5244: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A5244u;
    {
        const bool branch_taken_0x1a5244 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5244u;
        // 0x1a5248: 0x316e3fff  andi        $t6, $t3, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5244) {
            ctx->pc = 0x1A5254u;
            goto label_1a5254;
        }
    }
    ctx->pc = 0x1A524Cu;
    // 0x1a524c: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a524cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a5250: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1a5250u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1a5254:
    // 0x1a5254: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x1a5254u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x1a5258: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a5258u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a525c: 0x25e97b40  addiu       $t1, $t7, 0x7B40
    ctx->pc = 0x1a525cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x1a5260: 0x31ad8000  andi        $t5, $t5, 0x8000
    ctx->pc = 0x1a5260u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x1a5264: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x1a5264u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x1a5268: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a5268u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a526c: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a526cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a5270: 0x316f4000  andi        $t7, $t3, 0x4000
    ctx->pc = 0x1a5270u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16384);
    // 0x1a5274: 0x316e3fff  andi        $t6, $t3, 0x3FFF
    ctx->pc = 0x1a5274u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
    // 0x1a5278: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A5278u;
    {
        const bool branch_taken_0x1a5278 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A527Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5278u;
        // 0x1a527c: 0x18d5025  or          $t2, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5278) {
            ctx->pc = 0x1A5288u;
            goto label_1a5288;
        }
    }
    ctx->pc = 0x1A5280u;
    // 0x1a5280: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a5280u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a5284: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1a5284u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1a5288:
    // 0x1a5288: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a5288u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a528c: 0x316d8000  andi        $t5, $t3, 0x8000
    ctx->pc = 0x1a528cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32768);
    // 0x1a5290: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x1a5290u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x1a5294: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a5294u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a5298: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a5298u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a529c: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x1a529cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x1a52a0: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1a52a0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1a52a4: 0x48aa0800  qmtc2.ni    $t2, $vf1
    ctx->pc = 0x1a52a4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 10));
    // 0x1a52a8: 0x4be2e9bc  vmulax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x1a52a8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a52ac: 0x4be1e0c8  vmaddx.xyzw $vf3, $vf28, $vf1x
    ctx->pc = 0x1a52acu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1a52b0: 0x4be1e9bc  vmulax.xyzw $ACC, $vf29, $vf1x
    ctx->pc = 0x1a52b0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a52b4: 0x4be2e74c  vmsubx.xyzw $vf29, $vf28, $vf2x
    ctx->pc = 0x1a52b4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1a52b8: 0x4bfc1b3c  vmove.xyzw  $vf28, $vf3
    ctx->pc = 0x1a52b8u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x1a52bc: 0x97ab0002  lhu         $t3, 0x2($sp)
    ctx->pc = 0x1a52bcu;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x1a52c0: 0x256d4000  addiu       $t5, $t3, 0x4000
    ctx->pc = 0x1a52c0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 11), 16384));
    // 0x1a52c4: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x1a52c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x1a52c8: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A52C8u;
    {
        const bool branch_taken_0x1a52c8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A52CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A52C8u;
        // 0x1a52cc: 0x316e3fff  andi        $t6, $t3, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a52c8) {
            ctx->pc = 0x1A52D8u;
            goto label_1a52d8;
        }
    }
    ctx->pc = 0x1A52D0u;
    // 0x1a52d0: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a52d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a52d4: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1a52d4u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1a52d8:
    // 0x1a52d8: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x1a52d8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x1a52dc: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a52dcu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a52e0: 0x25e97b40  addiu       $t1, $t7, 0x7B40
    ctx->pc = 0x1a52e0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x1a52e4: 0x31ad8000  andi        $t5, $t5, 0x8000
    ctx->pc = 0x1a52e4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x1a52e8: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x1a52e8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x1a52ec: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a52ecu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a52f0: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a52f0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a52f4: 0x316f4000  andi        $t7, $t3, 0x4000
    ctx->pc = 0x1a52f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16384);
    // 0x1a52f8: 0x316e3fff  andi        $t6, $t3, 0x3FFF
    ctx->pc = 0x1a52f8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
    // 0x1a52fc: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A52FCu;
    {
        const bool branch_taken_0x1a52fc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A52FCu;
        // 0x1a5300: 0x18d5025  or          $t2, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a52fc) {
            ctx->pc = 0x1A530Cu;
            goto label_1a530c;
        }
    }
    ctx->pc = 0x1A5304u;
    // 0x1a5304: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a5304u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a5308: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1a5308u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1a530c:
    // 0x1a530c: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a530cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a5310: 0x316d8000  andi        $t5, $t3, 0x8000
    ctx->pc = 0x1a5310u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32768);
    // 0x1a5314: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x1a5314u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x1a5318: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a5318u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a531c: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a531cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a5320: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x1a5320u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x1a5324: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1a5324u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1a5328: 0x48aa0800  qmtc2.ni    $t2, $vf1
    ctx->pc = 0x1a5328u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 10));
    // 0x1a532c: 0x4be2e1bc  vmulax.xyzw $ACC, $vf28, $vf2x
    ctx->pc = 0x1a532cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a5330: 0x4be1f0c8  vmaddx.xyzw $vf3, $vf30, $vf1x
    ctx->pc = 0x1a5330u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1a5334: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x1a5334u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a5338: 0x4be2f70c  vmsubx.xyzw $vf28, $vf30, $vf2x
    ctx->pc = 0x1a5338u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1a533c: 0x4bfe1b3c  vmove.xyzw  $vf30, $vf3
    ctx->pc = 0x1a533cu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x1a5340: 0x1000ff00  b           . + 4 + (-0x100 << 2)
    ctx->pc = 0x1A5340u;
    {
        const bool branch_taken_0x1a5340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5340u;
        // 0x1a5344: 0x97ab0000  lhu         $t3, 0x0($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5340) {
            ctx->pc = 0x1A4F44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a4f44;
        }
    }
    ctx->pc = 0x1A5348u;
label_1a5348:
    // 0x1a5348: 0x920f0000  lbu         $t7, 0x0($s0)
    ctx->pc = 0x1a5348u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a534c: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1a534cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5350: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1a5350u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a5354: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a5354u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a5358: 0x440d0000  mfc1        $t5, $f0
    ctx->pc = 0x1a5358u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1a535c: 0x48ad0800  qmtc2.ni    $t5, $vf1
    ctx->pc = 0x1a535cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 13));
    // 0x1a5360: 0x48ae1000  qmtc2.ni    $t6, $vf2
    ctx->pc = 0x1a5360u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a5364: 0x48ae1800  qmtc2.ni    $t6, $vf3
    ctx->pc = 0x1a5364u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a5368: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x1a5368u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a536c: 0x4be2e8bc  vmaddax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x1a536cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a5370: 0x4be3f0bc  vmaddax.xyzw $ACC, $vf30, $vf3x
    ctx->pc = 0x1a5370u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a5374: 0x4be0ffcb  vmaddw.xyzw $vf31, $vf31, $vf0w
    ctx->pc = 0x1a5374u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[31], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], res, _mm_castsi128_ps(mask)); }
    // 0x1a5378: 0x1000fe76  b           . + 4 + (-0x18A << 2)
    ctx->pc = 0x1A5378u;
    {
        const bool branch_taken_0x1a5378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A537Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5378u;
        // 0x1a537c: 0x8fae000c  lw          $t6, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5378) {
            ctx->pc = 0x1A4D54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a4d54;
        }
    }
    ctx->pc = 0x1A5380u;
label_1a5380:
    // 0x1a5380: 0x920f0000  lbu         $t7, 0x0($s0)
    ctx->pc = 0x1a5380u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a5384: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1a5384u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5388: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1a5388u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a538c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a538cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a5390: 0x440d0000  mfc1        $t5, $f0
    ctx->pc = 0x1a5390u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1a5394: 0x48ae0800  qmtc2.ni    $t6, $vf1
    ctx->pc = 0x1a5394u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a5398: 0x48ad1000  qmtc2.ni    $t5, $vf2
    ctx->pc = 0x1a5398u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 13));
    // 0x1a539c: 0x48ae1800  qmtc2.ni    $t6, $vf3
    ctx->pc = 0x1a539cu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a53a0: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x1a53a0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a53a4: 0x4be2e8bc  vmaddax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x1a53a4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a53a8: 0x4be3f0bc  vmaddax.xyzw $ACC, $vf30, $vf3x
    ctx->pc = 0x1a53a8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a53ac: 0x4be0ffcb  vmaddw.xyzw $vf31, $vf31, $vf0w
    ctx->pc = 0x1a53acu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[31], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], res, _mm_castsi128_ps(mask)); }
    // 0x1a53b0: 0x1000fe68  b           . + 4 + (-0x198 << 2)
    ctx->pc = 0x1A53B0u;
    {
        const bool branch_taken_0x1a53b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A53B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A53B0u;
        // 0x1a53b4: 0x8fae000c  lw          $t6, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a53b0) {
            ctx->pc = 0x1A4D54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a4d54;
        }
    }
    ctx->pc = 0x1A53B8u;
label_1a53b8:
    // 0x1a53b8: 0x920f0000  lbu         $t7, 0x0($s0)
    ctx->pc = 0x1a53b8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a53bc: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1a53bcu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a53c0: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1a53c0u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a53c4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a53c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a53c8: 0x440d0000  mfc1        $t5, $f0
    ctx->pc = 0x1a53c8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1a53cc: 0x48ae0800  qmtc2.ni    $t6, $vf1
    ctx->pc = 0x1a53ccu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a53d0: 0x48ae1000  qmtc2.ni    $t6, $vf2
    ctx->pc = 0x1a53d0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a53d4: 0x48ad1800  qmtc2.ni    $t5, $vf3
    ctx->pc = 0x1a53d4u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 13));
    // 0x1a53d8: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x1a53d8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a53dc: 0x4be2e8bc  vmaddax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x1a53dcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a53e0: 0x4be3f0bc  vmaddax.xyzw $ACC, $vf30, $vf3x
    ctx->pc = 0x1a53e0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a53e4: 0x4be0ffcb  vmaddw.xyzw $vf31, $vf31, $vf0w
    ctx->pc = 0x1a53e4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[31], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], res, _mm_castsi128_ps(mask)); }
    // 0x1a53e8: 0x1000fe5a  b           . + 4 + (-0x1A6 << 2)
    ctx->pc = 0x1A53E8u;
    {
        const bool branch_taken_0x1a53e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A53ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A53E8u;
        // 0x1a53ec: 0x8fae000c  lw          $t6, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a53e8) {
            ctx->pc = 0x1A4D54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a4d54;
        }
    }
    ctx->pc = 0x1A53F0u;
label_1a53f0:
    // 0x1a53f0: 0x8fac0010  lw          $t4, 0x10($sp)
    ctx->pc = 0x1a53f0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a53f4: 0x240fff00  addiu       $t7, $zero, -0x100
    ctx->pc = 0x1a53f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x1a53f8: 0x920e0000  lbu         $t6, 0x0($s0)
    ctx->pc = 0x1a53f8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a53fc: 0x30fc024  and         $t8, $t8, $t7
    ctx->pc = 0x1a53fcu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) & GPR_U64(ctx, 15));
    // 0x1a5400: 0x920a0001  lbu         $t2, 0x1($s0)
    ctx->pc = 0x1a5400u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1a5404: 0x18f6024  and         $t4, $t4, $t7
    ctx->pc = 0x1a5404u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & GPR_U64(ctx, 15));
    // 0x1a5408: 0x32fc824  and         $t9, $t9, $t7
    ctx->pc = 0x1a5408u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 25) & GPR_U64(ctx, 15));
    // 0x1a540c: 0x30ec025  or          $t8, $t8, $t6
    ctx->pc = 0x1a540cu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) | GPR_U64(ctx, 14));
    // 0x1a5410: 0xafac0010  sw          $t4, 0x10($sp)
    ctx->pc = 0x1a5410u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 12));
    // 0x1a5414: 0x3c0bffff  lui         $t3, 0xFFFF
    ctx->pc = 0x1a5414u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)65535 << 16));
    // 0x1a5418: 0x356b00ff  ori         $t3, $t3, 0xFF
    ctx->pc = 0x1a5418u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)255);
    // 0x1a541c: 0x3c0dff00  lui         $t5, 0xFF00
    ctx->pc = 0x1a541cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)65280 << 16));
    // 0x1a5420: 0x92070002  lbu         $a3, 0x2($s0)
    ctx->pc = 0x1a5420u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1a5424: 0x35adffff  ori         $t5, $t5, 0xFFFF
    ctx->pc = 0x1a5424u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)65535);
    // 0x1a5428: 0x92060003  lbu         $a2, 0x3($s0)
    ctx->pc = 0x1a5428u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x1a542c: 0xa5200  sll         $t2, $t2, 8
    ctx->pc = 0x1a542cu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 8));
    // 0x1a5430: 0x30bc024  and         $t8, $t8, $t3
    ctx->pc = 0x1a5430u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) & GPR_U64(ctx, 11));
    // 0x1a5434: 0x73c00  sll         $a3, $a3, 16
    ctx->pc = 0x1a5434u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x1a5438: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1a5438u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1a543c: 0x30ac025  or          $t8, $t8, $t2
    ctx->pc = 0x1a543cu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) | GPR_U64(ctx, 10));
    // 0x1a5440: 0x920f0000  lbu         $t7, 0x0($s0)
    ctx->pc = 0x1a5440u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a5444: 0x30dc024  and         $t8, $t8, $t5
    ctx->pc = 0x1a5444u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) & GPR_U64(ctx, 13));
    // 0x1a5448: 0x920e0001  lbu         $t6, 0x1($s0)
    ctx->pc = 0x1a5448u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1a544c: 0x307c025  or          $t8, $t8, $a3
    ctx->pc = 0x1a544cu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) | GPR_U64(ctx, 7));
    // 0x1a5450: 0x92090002  lbu         $t1, 0x2($s0)
    ctx->pc = 0x1a5450u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1a5454: 0x32fc825  or          $t9, $t9, $t7
    ctx->pc = 0x1a5454u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 25) | GPR_U64(ctx, 15));
    // 0x1a5458: 0x92080003  lbu         $t0, 0x3($s0)
    ctx->pc = 0x1a5458u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x1a545c: 0xe7200  sll         $t6, $t6, 8
    ctx->pc = 0x1a545cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 8));
    // 0x1a5460: 0x32bc824  and         $t9, $t9, $t3
    ctx->pc = 0x1a5460u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 25) & GPR_U64(ctx, 11));
    // 0x1a5464: 0x94c00  sll         $t1, $t1, 16
    ctx->pc = 0x1a5464u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 16));
    // 0x1a5468: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1a5468u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1a546c: 0x32ec825  or          $t9, $t9, $t6
    ctx->pc = 0x1a546cu;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 25) | GPR_U64(ctx, 14));
    // 0x1a5470: 0x920c0000  lbu         $t4, 0x0($s0)
    ctx->pc = 0x1a5470u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a5474: 0x32dc824  and         $t9, $t9, $t5
    ctx->pc = 0x1a5474u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 25) & GPR_U64(ctx, 13));
    // 0x1a5478: 0x8fae0010  lw          $t6, 0x10($sp)
    ctx->pc = 0x1a5478u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a547c: 0x329c825  or          $t9, $t9, $t1
    ctx->pc = 0x1a547cu;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 25) | GPR_U64(ctx, 9));
    // 0x1a5480: 0x920f0001  lbu         $t7, 0x1($s0)
    ctx->pc = 0x1a5480u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1a5484: 0x63600  sll         $a2, $a2, 24
    ctx->pc = 0x1a5484u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x1a5488: 0x1cc7025  or          $t6, $t6, $t4
    ctx->pc = 0x1a5488u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 12));
    // 0x1a548c: 0x84600  sll         $t0, $t0, 24
    ctx->pc = 0x1a548cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
    // 0x1a5490: 0xafae0010  sw          $t6, 0x10($sp)
    ctx->pc = 0x1a5490u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
    // 0x1a5494: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a5494u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a5498: 0x8fac0010  lw          $t4, 0x10($sp)
    ctx->pc = 0x1a5498u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a549c: 0x920e0002  lbu         $t6, 0x2($s0)
    ctx->pc = 0x1a549cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1a54a0: 0x18b6024  and         $t4, $t4, $t3
    ctx->pc = 0x1a54a0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & GPR_U64(ctx, 11));
    // 0x1a54a4: 0x18f6025  or          $t4, $t4, $t7
    ctx->pc = 0x1a54a4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 15));
    // 0x1a54a8: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1a54a8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1a54ac: 0x18d6024  and         $t4, $t4, $t5
    ctx->pc = 0x1a54acu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & GPR_U64(ctx, 13));
    // 0x1a54b0: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x1a54b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x1a54b4: 0xafac0010  sw          $t4, 0x10($sp)
    ctx->pc = 0x1a54b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 12));
    // 0x1a54b8: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1a54b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1a54bc: 0x30fc024  and         $t8, $t8, $t7
    ctx->pc = 0x1a54bcu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) & GPR_U64(ctx, 15));
    // 0x1a54c0: 0x32fc824  and         $t9, $t9, $t7
    ctx->pc = 0x1a54c0u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 25) & GPR_U64(ctx, 15));
    // 0x1a54c4: 0x8fad0010  lw          $t5, 0x10($sp)
    ctx->pc = 0x1a54c4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a54c8: 0x306c025  or          $t8, $t8, $a2
    ctx->pc = 0x1a54c8u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) | GPR_U64(ctx, 6));
    // 0x1a54cc: 0x920c0003  lbu         $t4, 0x3($s0)
    ctx->pc = 0x1a54ccu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x1a54d0: 0x328c825  or          $t9, $t9, $t0
    ctx->pc = 0x1a54d0u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 25) | GPR_U64(ctx, 8));
    // 0x1a54d4: 0x1ae6825  or          $t5, $t5, $t6
    ctx->pc = 0x1a54d4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 14));
    // 0x1a54d8: 0xc6600  sll         $t4, $t4, 24
    ctx->pc = 0x1a54d8u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 24));
    // 0x1a54dc: 0x1af6824  and         $t5, $t5, $t7
    ctx->pc = 0x1a54dcu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
    // 0x1a54e0: 0x1ac6825  or          $t5, $t5, $t4
    ctx->pc = 0x1a54e0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 12));
    // 0x1a54e4: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x1a54e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
    // 0x1a54e8: 0x48b80800  qmtc2.ni    $t8, $vf1
    ctx->pc = 0x1a54e8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 24));
    // 0x1a54ec: 0x48b91000  qmtc2.ni    $t9, $vf2
    ctx->pc = 0x1a54ecu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 25));
    // 0x1a54f0: 0x48ad1800  qmtc2.ni    $t5, $vf3
    ctx->pc = 0x1a54f0u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 13));
    // 0x1a54f4: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x1a54f4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a54f8: 0x4be2e8bc  vmaddax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x1a54f8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a54fc: 0x4be3f0bc  vmaddax.xyzw $ACC, $vf30, $vf3x
    ctx->pc = 0x1a54fcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a5500: 0x4be0ffcb  vmaddw.xyzw $vf31, $vf31, $vf0w
    ctx->pc = 0x1a5500u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[31], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], res, _mm_castsi128_ps(mask)); }
    // 0x1a5504: 0x1000fe13  b           . + 4 + (-0x1ED << 2)
    ctx->pc = 0x1A5504u;
    {
        const bool branch_taken_0x1a5504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5504u;
        // 0x1a5508: 0x8fae000c  lw          $t6, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5504) {
            ctx->pc = 0x1A4D54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a4d54;
        }
    }
    ctx->pc = 0x1A550Cu;
    // 0x1a550c: 0x0  nop
    ctx->pc = 0x1a550cu;
    // NOP
label_1a5510:
    // 0x1a5510: 0x4ae00714  vminix.yzw  $vf28, $vf0, $vf0x
    ctx->pc = 0x1a5510u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, 0); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1a5514: 0x4b000713  vmaxw.x     $vf28, $vf0, $vf0w
    ctx->pc = 0x1a5514u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1a5518: 0x4b600754  vminix.xzw  $vf29, $vf0, $vf0x
    ctx->pc = 0x1a5518u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, 0, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1a551c: 0x4a800753  vmaxw.y     $vf29, $vf0, $vf0w
    ctx->pc = 0x1a551cu;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1a5520: 0x4ba00794  vminix.xyw  $vf30, $vf0, $vf0x
    ctx->pc = 0x1a5520u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1a5524: 0x4a400793  vmaxw.z     $vf30, $vf0, $vf0w
    ctx->pc = 0x1a5524u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1a5528: 0x4bff033c  vmove.xyzw  $vf31, $vf0
    ctx->pc = 0x1a5528u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1a552c: 0x1000fe10  b           . + 4 + (-0x1F0 << 2)
    ctx->pc = 0x1A552Cu;
    {
        const bool branch_taken_0x1a552c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A552Cu;
        // 0x1a5530: 0x924f0001  lbu         $t7, 0x1($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a552c) {
            ctx->pc = 0x1A4D70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a4d70;
        }
    }
    ctx->pc = 0x1A5534u;
    // 0x1a5534: 0x0  nop
    ctx->pc = 0x1a5534u;
    // NOP
    ctx->pc = 0x1a5538u;
}
