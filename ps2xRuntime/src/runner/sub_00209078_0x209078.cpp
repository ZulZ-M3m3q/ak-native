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

// Function: sub_00209078
// Address: 0x209078 - 0x2091a8
void sub_00209078_0x209078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00209078_0x209078");
#endif

    switch (ctx->pc) {
        case 0x2090d8u: goto label_2090d8;
        case 0x209100u: goto label_209100;
        case 0x209118u: goto label_209118;
        case 0x209134u: goto label_209134;
        case 0x209144u: goto label_209144;
        case 0x209154u: goto label_209154;
        case 0x209170u: goto label_209170;
        case 0x20919cu: goto label_20919c;
        default: break;
    }

    ctx->pc = 0x209078u;

    // 0x209078: 0x240f0009  addiu       $t7, $zero, 0x9
    ctx->pc = 0x209078u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x20907c: 0x24ee0008  addiu       $t6, $a3, 0x8
    ctx->pc = 0x20907cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x209080: 0x1cf001a  div         $zero, $t6, $t7
    ctx->pc = 0x209080u;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 14);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x209084: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x209084u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x209088: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x209088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x20908c: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x20908cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x209090: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x209090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x209094: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x209094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x209098: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x209098u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20909c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x20909cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x2090a0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2090a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2090a4: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x2090a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x2090a8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2090a8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2090ac: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x2090acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x2090b0: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x2090b0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2090b4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2090b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2090b8: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x2090b8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2090bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2090bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2090c0: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2090C0u;
    {
        const bool branch_taken_0x2090c0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x2090c0) {
            ctx->pc = 0x2090C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2090C0u;
            // 0x2090c4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2090C8u;
            goto label_2090c8;
        }
    }
    ctx->pc = 0x2090C8u;
label_2090c8:
    // 0x2090c8: 0x7012  mflo        $t6
    ctx->pc = 0x2090c8u;
    SET_GPR_U64(ctx, 14, ctx->lo);
    // 0x2090cc: 0x18e782a  slt         $t7, $t4, $t6
    ctx->pc = 0x2090ccu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x2090d0: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x2090D0u;
    {
        const bool branch_taken_0x2090d0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2090D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2090D0u;
        // 0x2090d4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2090d0) {
            ctx->pc = 0x2090F8u;
            goto label_2090f8;
        }
    }
    ctx->pc = 0x2090D8u;
label_2090d8:
    // 0x2090d8: 0xc6040  sll         $t4, $t4, 1
    ctx->pc = 0x2090d8u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 1));
    // 0x2090dc: 0x18e782a  slt         $t7, $t4, $t6
    ctx->pc = 0x2090dcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x2090e0: 0x0  nop
    ctx->pc = 0x2090e0u;
    // NOP
    // 0x2090e4: 0x0  nop
    ctx->pc = 0x2090e4u;
    // NOP
    // 0x2090e8: 0x0  nop
    ctx->pc = 0x2090e8u;
    // NOP
    // 0x2090ec: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2090ECu;
    {
        const bool branch_taken_0x2090ec = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2090F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2090ECu;
        // 0x2090f0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2090ec) {
            ctx->pc = 0x2090D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2090d8;
        }
    }
    ctx->pc = 0x2090F4u;
    // 0x2090f4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2090f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2090f8:
    // 0x2090f8: 0xc0823a6  jal         func_208E98
    ctx->pc = 0x2090F8u;
    SET_GPR_U32(ctx, 31, 0x209100u);
    ctx->pc = 0x2090FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2090F8u;
    // 0x2090fc: 0x24110009  addiu       $s1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208E98u, 0x2090F8u, 0x209100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209100u;
label_209100:
    // 0x209100: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x209100u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x209104: 0xac540014  sw          $s4, 0x14($v0)
    ctx->pc = 0x209104u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 20));
    // 0x209108: 0x2a6e000a  slti        $t6, $s3, 0xA
    ctx->pc = 0x209108u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x20910c: 0x15c00023  bnez        $t6, . + 4 + (0x23 << 2)
    ctx->pc = 0x20910Cu;
    {
        const bool branch_taken_0x20910c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x209110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20910Cu;
        // 0x209110: 0xac4f0010  sw          $t7, 0x10($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20910c) {
            ctx->pc = 0x20919Cu;
            goto label_20919c;
        }
    }
    ctx->pc = 0x209114u;
    // 0x209114: 0x26100009  addiu       $s0, $s0, 0x9
    ctx->pc = 0x209114u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9));
label_209118:
    // 0x209118: 0x82070000  lb          $a3, 0x0($s0)
    ctx->pc = 0x209118u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20911c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20911cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209120: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x209120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209124: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x209124u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x209128: 0x24e7ffd0  addiu       $a3, $a3, -0x30
    ctx->pc = 0x209128u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967248));
    // 0x20912c: 0xc0823dc  jal         func_208F70
    ctx->pc = 0x20912Cu;
    SET_GPR_U32(ctx, 31, 0x209134u);
    ctx->pc = 0x209130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20912Cu;
    // 0x209130: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208F70u, 0x20912Cu, 0x209134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209134u;
label_209134:
    // 0x209134: 0x233782a  slt         $t7, $s1, $s3
    ctx->pc = 0x209134u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x209138: 0x15e0fff7  bnez        $t7, . + 4 + (-0x9 << 2)
    ctx->pc = 0x209138u;
    {
        const bool branch_taken_0x209138 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x20913Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209138u;
        // 0x20913c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209138) {
            ctx->pc = 0x209118u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_209118;
        }
    }
    ctx->pc = 0x209140u;
    // 0x209140: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x209140u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_209144:
    // 0x209144: 0x235782a  slt         $t7, $s1, $s5
    ctx->pc = 0x209144u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x209148: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x209148u;
    {
        const bool branch_taken_0x209148 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x20914Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209148u;
        // 0x20914c: 0x2b18823  subu        $s1, $s5, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209148) {
            ctx->pc = 0x209178u;
            goto label_209178;
        }
    }
    ctx->pc = 0x209150u;
    // 0x209150: 0x82070000  lb          $a3, 0x0($s0)
    ctx->pc = 0x209150u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_209154:
    // 0x209154: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x209154u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x209158: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x209158u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20915c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x20915cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209160: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x209160u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x209164: 0x24e7ffd0  addiu       $a3, $a3, -0x30
    ctx->pc = 0x209164u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967248));
    // 0x209168: 0xc0823dc  jal         func_208F70
    ctx->pc = 0x209168u;
    SET_GPR_U32(ctx, 31, 0x209170u);
    ctx->pc = 0x20916Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209168u;
    // 0x20916c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208F70u, 0x209168u, 0x209170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209170u;
label_209170:
    // 0x209170: 0x5620fff8  bnel        $s1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x209170u;
    {
        const bool branch_taken_0x209170 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x209170) {
            ctx->pc = 0x209174u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209170u;
            // 0x209174: 0x82070000  lb          $a3, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x209154u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_209154;
        }
    }
    ctx->pc = 0x209178u;
label_209178:
    // 0x209178: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x209178u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20917c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x20917cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x209180: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x209180u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x209184: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x209184u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x209188: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x209188u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20918c: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x20918cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x209190: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x209190u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x209194: 0x3e00008  jr          $ra
    ctx->pc = 0x209194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x209198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209194u;
        // 0x209198: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x209194u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20919Cu;
label_20919c:
    // 0x20919c: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x20919Cu;
    {
        const bool branch_taken_0x20919c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2091A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20919Cu;
        // 0x2091a0: 0x2610000a  addiu       $s0, $s0, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20919c) {
            ctx->pc = 0x209144u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_209144;
        }
    }
    ctx->pc = 0x2091A4u;
    // 0x2091a4: 0x0  nop
    ctx->pc = 0x2091a4u;
    // NOP
    ctx->pc = 0x2091a8u;
}
