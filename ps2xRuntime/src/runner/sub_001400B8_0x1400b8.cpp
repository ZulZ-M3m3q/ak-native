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

// Function: sub_001400B8
// Address: 0x1400b8 - 0x1402a0
void sub_001400B8_0x1400b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001400B8_0x1400b8");
#endif

    switch (ctx->pc) {
        case 0x1400fcu: goto label_1400fc;
        case 0x140100u: goto label_140100;
        case 0x140124u: goto label_140124;
        case 0x140154u: goto label_140154;
        case 0x140180u: goto label_140180;
        case 0x1401b0u: goto label_1401b0;
        case 0x1401d0u: goto label_1401d0;
        case 0x1401f0u: goto label_1401f0;
        case 0x140230u: goto label_140230;
        case 0x140288u: goto label_140288;
        default: break;
    }

    ctx->pc = 0x1400b8u;

label_1400b8:
    // 0x1400b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1400b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1400bc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1400bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1400c0: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1400c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1400c4: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1400c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x1400c8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1400c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1400cc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1400ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1400d0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1400d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1400d4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1400d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1400d8: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1400d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1400dc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1400dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1400e0: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x1400e0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1400e4: 0x11a00005  beqz        $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x1400E4u;
    {
        const bool branch_taken_0x1400e4 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1400E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1400E4u;
        // 0x1400e8: 0x2415ffff  addiu       $s5, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1400e4) {
            ctx->pc = 0x1400FCu;
            goto label_1400fc;
        }
    }
    ctx->pc = 0x1400ECu;
    // 0x1400ec: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x1400ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1400f0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1400f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1400f4: 0x1de0000b  bgtz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1400F4u;
    {
        const bool branch_taken_0x1400f4 = (GPR_S64(ctx, 15) > 0);
        ctx->pc = 0x1400F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1400F4u;
        // 0x1400f8: 0x24140050  addiu       $s4, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1400f4) {
            ctx->pc = 0x140124u;
            goto label_140124;
        }
    }
    ctx->pc = 0x1400FCu;
label_1400fc:
    // 0x1400fc: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x1400fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_140100:
    // 0x140100: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x140100u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x140104: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x140104u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x140108: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x140108u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14010c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x14010cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x140110: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x140110u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x140114: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x140114u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x140118: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x140118u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14011c: 0x3e00008  jr          $ra
    ctx->pc = 0x14011Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x140120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14011Cu;
        // 0x140120: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14011Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x140124u;
label_140124:
    // 0x140124: 0x8e0f0010  lw          $t7, 0x10($s0)
    ctx->pc = 0x140124u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x140128: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x140128u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14012c: 0x8e0e000c  lw          $t6, 0xC($s0)
    ctx->pc = 0x14012cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x140130: 0x1f27821  addu        $t7, $t7, $s2
    ctx->pc = 0x140130u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x140134: 0x1ee001a  div         $zero, $t7, $t6
    ctx->pc = 0x140134u;
    { int32_t divisor = GPR_S32(ctx, 14);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x140138: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x140138u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x14013c: 0x51c00001  beql        $t6, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x14013Cu;
    {
        const bool branch_taken_0x14013c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x14013c) {
            ctx->pc = 0x140140u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14013Cu;
            // 0x140140: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x140144u;
            goto label_140144;
        }
    }
    ctx->pc = 0x140144u;
label_140144:
    // 0x140144: 0x8810  mfhi        $s1
    ctx->pc = 0x140144u;
    SET_GPR_U64(ctx, 17, ctx->hi);
    // 0x140148: 0x2342018  mult        $a0, $s1, $s4
    ctx->pc = 0x140148u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x14014c: 0xc08057d  jal         func_2015F4
    ctx->pc = 0x14014Cu;
    SET_GPR_U32(ctx, 31, 0x140154u);
    ctx->pc = 0x140150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14014Cu;
    // 0x140150: 0x1a42021  addu        $a0, $t5, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2015F4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2015F4u, 0x14014Cu, 0x140154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140154u;
label_140154:
    // 0x140154: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x140154u;
    {
        const bool branch_taken_0x140154 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x140154) {
            ctx->pc = 0x140158u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x140154u;
            // 0x140158: 0x8e0f0008  lw          $t7, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x140168u;
            goto label_140168;
        }
    }
    ctx->pc = 0x14015Cu;
    // 0x14015c: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x14015Cu;
    {
        const bool branch_taken_0x14015c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x140160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14015Cu;
        // 0x140160: 0x220a82d  daddu       $s5, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14015c) {
            ctx->pc = 0x1400FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1400fc;
        }
    }
    ctx->pc = 0x140164u;
    // 0x140164: 0x0  nop
    ctx->pc = 0x140164u;
    // NOP
label_140168:
    // 0x140168: 0x24f782a  slt         $t7, $s2, $t7
    ctx->pc = 0x140168u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x14016c: 0x11e0ffe4  beqz        $t7, . + 4 + (-0x1C << 2)
    ctx->pc = 0x14016Cu;
    {
        const bool branch_taken_0x14016c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x140170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14016Cu;
        // 0x140170: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14016c) {
            ctx->pc = 0x140100u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140100;
        }
    }
    ctx->pc = 0x140174u;
    // 0x140174: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x140174u;
    {
        const bool branch_taken_0x140174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x140178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140174u;
        // 0x140178: 0x8e0d0004  lw          $t5, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140174) {
            ctx->pc = 0x140124u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140124;
        }
    }
    ctx->pc = 0x14017Cu;
    // 0x14017c: 0x0  nop
    ctx->pc = 0x14017cu;
    // NOP
label_140180:
    // 0x140180: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x140180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x140184: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x140184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x140188: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x140188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x14018c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x14018cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x140190: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x140190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x140194: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x140194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x140198: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x140198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x14019c: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x14019cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1401a0: 0x11e00031  beqz        $t7, . + 4 + (0x31 << 2)
    ctx->pc = 0x1401A0u;
    {
        const bool branch_taken_0x1401a0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1401A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1401A0u;
        // 0x1401a4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1401a0) {
            ctx->pc = 0x140268u;
            goto label_140268;
        }
    }
    ctx->pc = 0x1401A8u;
    // 0x1401a8: 0xc05002e  jal         func_1400B8
    ctx->pc = 0x1401A8u;
    SET_GPR_U32(ctx, 31, 0x1401B0u);
    ctx->pc = 0x1400B8u;
    goto label_1400b8;
    ctx->pc = 0x1401B0u;
label_1401b0:
    // 0x1401b0: 0x442002e  bltzl       $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x1401B0u;
    {
        const bool branch_taken_0x1401b0 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1401b0) {
            ctx->pc = 0x1401B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1401B0u;
            // 0x1401b4: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14026Cu;
            goto label_14026c;
        }
    }
    ctx->pc = 0x1401B8u;
    // 0x1401b8: 0x8e0d0010  lw          $t5, 0x10($s0)
    ctx->pc = 0x1401b8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1401bc: 0x4d782a  slt         $t7, $v0, $t5
    ctx->pc = 0x1401bcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x1401c0: 0x15e00031  bnez        $t7, . + 4 + (0x31 << 2)
    ctx->pc = 0x1401C0u;
    {
        const bool branch_taken_0x1401c0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1401C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1401C0u;
        // 0x1401c4: 0x8e0c0008  lw          $t4, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1401c0) {
            ctx->pc = 0x140288u;
            goto label_140288;
        }
    }
    ctx->pc = 0x1401C8u;
    // 0x1401c8: 0x1ac7821  addu        $t7, $t5, $t4
    ctx->pc = 0x1401c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
    // 0x1401cc: 0x1e27823  subu        $t7, $t7, $v0
    ctx->pc = 0x1401ccu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
label_1401d0:
    // 0x1401d0: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1401d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1401d4: 0x19e0001b  blez        $t7, . + 4 + (0x1B << 2)
    ctx->pc = 0x1401D4u;
    {
        const bool branch_taken_0x1401d4 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x1401D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1401D4u;
        // 0x1401d8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1401d4) {
            ctx->pc = 0x140244u;
            goto label_140244;
        }
    }
    ctx->pc = 0x1401DCu;
    // 0x1401dc: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x1401dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1401e0: 0x1e0a02d  daddu       $s4, $t7, $zero
    ctx->pc = 0x1401e0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1401e4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1401e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1401e8: 0x24100050  addiu       $s0, $zero, 0x50
    ctx->pc = 0x1401e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1401ec: 0x8e4d000c  lw          $t5, 0xC($s2)
    ctx->pc = 0x1401ecu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_1401f0:
    // 0x1401f0: 0x2717021  addu        $t6, $s3, $s1
    ctx->pc = 0x1401f0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x1401f4: 0x25cf0001  addiu       $t7, $t6, 0x1
    ctx->pc = 0x1401f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x1401f8: 0x24060050  addiu       $a2, $zero, 0x50
    ctx->pc = 0x1401f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1401fc: 0x1ed001a  div         $zero, $t7, $t5
    ctx->pc = 0x1401fcu;
    { int32_t divisor = GPR_S32(ctx, 13);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x140200: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x140200u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x140204: 0x51a00001  beql        $t5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x140204u;
    {
        const bool branch_taken_0x140204 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x140204) {
            ctx->pc = 0x140208u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x140204u;
            // 0x140208: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x14020Cu;
            goto label_14020c;
        }
    }
    ctx->pc = 0x14020Cu;
label_14020c:
    // 0x14020c: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x14020cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x140210: 0x2810  mfhi        $a1
    ctx->pc = 0x140210u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x140214: 0x1cd001a  div         $zero, $t6, $t5
    ctx->pc = 0x140214u;
    { int32_t divisor = GPR_S32(ctx, 13);    int32_t dividend = GPR_S32(ctx, 14);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x140218: 0x70b02818  mult1       $a1, $a1, $s0
    ctx->pc = 0x140218u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 16); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x14021c: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x14021cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x140220: 0x6010  mfhi        $t4
    ctx->pc = 0x140220u;
    SET_GPR_U64(ctx, 12, ctx->hi);
    // 0x140224: 0x1906018  mult        $t4, $t4, $s0
    ctx->pc = 0x140224u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
    // 0x140228: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x140228u;
    SET_GPR_U32(ctx, 31, 0x140230u);
    ctx->pc = 0x14022Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140228u;
    // 0x14022c: 0x8c2021  addu        $a0, $a0, $t4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x140228u, 0x140230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140230u;
label_140230:
    // 0x140230: 0x234782a  slt         $t7, $s1, $s4
    ctx->pc = 0x140230u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x140234: 0x55e0ffee  bnel        $t7, $zero, . + 4 + (-0x12 << 2)
    ctx->pc = 0x140234u;
    {
        const bool branch_taken_0x140234 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x140234) {
            ctx->pc = 0x140238u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x140234u;
            // 0x140238: 0x8e4d000c  lw          $t5, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1401F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1401f0;
        }
    }
    ctx->pc = 0x14023Cu;
    // 0x14023c: 0x8e4c0008  lw          $t4, 0x8($s2)
    ctx->pc = 0x14023cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x140240: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x140240u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_140244:
    // 0x140244: 0x8e0f0014  lw          $t7, 0x14($s0)
    ctx->pc = 0x140244u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x140248: 0x258effff  addiu       $t6, $t4, -0x1
    ctx->pc = 0x140248u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x14024c: 0xae0e0008  sw          $t6, 0x8($s0)
    ctx->pc = 0x14024cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 14));
    // 0x140250: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x140250u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x140254: 0x5e10004  bgez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x140254u;
    {
        const bool branch_taken_0x140254 = (GPR_S64(ctx, 15) >= 0);
        ctx->pc = 0x140258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140254u;
        // 0x140258: 0xae0f0014  sw          $t7, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140254) {
            ctx->pc = 0x140268u;
            goto label_140268;
        }
    }
    ctx->pc = 0x14025Cu;
    // 0x14025c: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x14025cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x140260: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x140260u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x140264: 0xae0f0014  sw          $t7, 0x14($s0)
    ctx->pc = 0x140264u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 15));
label_140268:
    // 0x140268: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x140268u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_14026c:
    // 0x14026c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x14026cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x140270: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x140270u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x140274: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x140274u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x140278: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x140278u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14027c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x14027cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x140280: 0x3e00008  jr          $ra
    ctx->pc = 0x140280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x140284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140280u;
        // 0x140284: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x140280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x140288u;
label_140288:
    // 0x140288: 0x8e0e000c  lw          $t6, 0xC($s0)
    ctx->pc = 0x140288u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x14028c: 0x1ac7821  addu        $t7, $t5, $t4
    ctx->pc = 0x14028cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
    // 0x140290: 0x1e27823  subu        $t7, $t7, $v0
    ctx->pc = 0x140290u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x140294: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    ctx->pc = 0x140294u;
    {
        const bool branch_taken_0x140294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x140298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140294u;
        // 0x140298: 0x1ee7823  subu        $t7, $t7, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140294) {
            ctx->pc = 0x1401D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1401d0;
        }
    }
    ctx->pc = 0x14029Cu;
    // 0x14029c: 0x0  nop
    ctx->pc = 0x14029cu;
    // NOP
    ctx->pc = 0x1402a0u;
}
