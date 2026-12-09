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

// Function: sub_00201868
// Address: 0x201868 - 0x201f98
void sub_00201868_0x201868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00201868_0x201868");
#endif

    switch (ctx->pc) {
        case 0x201898u: goto label_201898;
        case 0x2018c0u: goto label_2018c0;
        case 0x201934u: goto label_201934;
        case 0x201944u: goto label_201944;
        case 0x201980u: goto label_201980;
        case 0x201984u: goto label_201984;
        case 0x2019a0u: goto label_2019a0;
        case 0x2019c0u: goto label_2019c0;
        case 0x2019d4u: goto label_2019d4;
        case 0x2019e0u: goto label_2019e0;
        case 0x2019e8u: goto label_2019e8;
        case 0x201a18u: goto label_201a18;
        case 0x201a6cu: goto label_201a6c;
        case 0x201a9cu: goto label_201a9c;
        case 0x201af0u: goto label_201af0;
        case 0x201b04u: goto label_201b04;
        case 0x201b10u: goto label_201b10;
        case 0x201b18u: goto label_201b18;
        case 0x201b20u: goto label_201b20;
        case 0x201b64u: goto label_201b64;
        case 0x201b80u: goto label_201b80;
        case 0x201b84u: goto label_201b84;
        case 0x201b8cu: goto label_201b8c;
        case 0x201b94u: goto label_201b94;
        case 0x201bacu: goto label_201bac;
        case 0x201bc4u: goto label_201bc4;
        case 0x201bf8u: goto label_201bf8;
        case 0x201c04u: goto label_201c04;
        case 0x201c48u: goto label_201c48;
        case 0x201c74u: goto label_201c74;
        case 0x201c7cu: goto label_201c7c;
        case 0x201ca4u: goto label_201ca4;
        case 0x201cb4u: goto label_201cb4;
        case 0x201cf8u: goto label_201cf8;
        case 0x201d10u: goto label_201d10;
        case 0x201d5cu: goto label_201d5c;
        case 0x201db8u: goto label_201db8;
        case 0x201dc0u: goto label_201dc0;
        case 0x201dd4u: goto label_201dd4;
        case 0x201de0u: goto label_201de0;
        case 0x201e08u: goto label_201e08;
        case 0x201e24u: goto label_201e24;
        case 0x201e48u: goto label_201e48;
        case 0x201e5cu: goto label_201e5c;
        case 0x201e64u: goto label_201e64;
        case 0x201e84u: goto label_201e84;
        case 0x201e8cu: goto label_201e8c;
        case 0x201ea4u: goto label_201ea4;
        case 0x201ef0u: goto label_201ef0;
        case 0x201f40u: goto label_201f40;
        case 0x201f48u: goto label_201f48;
        default: break;
    }

    ctx->pc = 0x201868u;

    // 0x201868: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x201868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x20186c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x20186cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x201870: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x201870u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x201874: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x201874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x201878: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x201878u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20187c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x20187cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x201880: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x201880u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201884: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x201884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x201888: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x201888u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20188c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x20188cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x201890: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x201890u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201894: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x201894u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_201898:
    // 0x201898: 0x920c0000  lbu         $t4, 0x0($s0)
    ctx->pc = 0x201898u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20189c: 0xc7600  sll         $t6, $t4, 24
    ctx->pc = 0x20189cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 12), 24));
    // 0x2018a0: 0xe7603  sra         $t6, $t6, 24
    ctx->pc = 0x2018a0u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 24));
    // 0x2018a4: 0x11c00012  beqz        $t6, . + 4 + (0x12 << 2)
    ctx->pc = 0x2018A4u;
    {
        const bool branch_taken_0x2018a4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x2018A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2018A4u;
        // 0x2018a8: 0x240f0025  addiu       $t7, $zero, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2018a4) {
            ctx->pc = 0x2018F0u;
            goto label_2018f0;
        }
    }
    ctx->pc = 0x2018ACu;
    // 0x2018ac: 0x11cf0011  beq         $t6, $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x2018ACu;
    {
        const bool branch_taken_0x2018ac = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x2018B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2018ACu;
        // 0x2018b0: 0xc7e00  sll         $t7, $t4, 24 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2018ac) {
            ctx->pc = 0x2018F4u;
            goto label_2018f4;
        }
    }
    ctx->pc = 0x2018B4u;
    // 0x2018b4: 0x268bffff  addiu       $t3, $s4, -0x1
    ctx->pc = 0x2018b4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x2018b8: 0x240e0025  addiu       $t6, $zero, 0x25
    ctx->pc = 0x2018b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x2018bc: 0x22b782b  sltu        $t7, $s1, $t3
    ctx->pc = 0x2018bcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
label_2018c0:
    // 0x2018c0: 0x11e00037  beqz        $t7, . + 4 + (0x37 << 2)
    ctx->pc = 0x2018C0u;
    {
        const bool branch_taken_0x2018c0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2018C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2018C0u;
        // 0x2018c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2018c0) {
            ctx->pc = 0x2019A0u;
            goto label_2019a0;
        }
    }
    ctx->pc = 0x2018C8u;
    // 0x2018c8: 0x2517821  addu        $t7, $s2, $s1
    ctx->pc = 0x2018c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x2018cc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2018ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2018d0: 0xa1ec0000  sb          $t4, 0x0($t7)
    ctx->pc = 0x2018d0u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 12));
    // 0x2018d4: 0x920c0000  lbu         $t4, 0x0($s0)
    ctx->pc = 0x2018d4u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2018d8: 0xc7e00  sll         $t7, $t4, 24
    ctx->pc = 0x2018d8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 24));
    // 0x2018dc: 0xf7e03  sra         $t7, $t7, 24
    ctx->pc = 0x2018dcu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 24));
    // 0x2018e0: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x2018E0u;
    {
        const bool branch_taken_0x2018e0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2018E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2018E0u;
        // 0x2018e4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2018e0) {
            ctx->pc = 0x2018F0u;
            goto label_2018f0;
        }
    }
    ctx->pc = 0x2018E8u;
    // 0x2018e8: 0x15eefff5  bne         $t7, $t6, . + 4 + (-0xB << 2)
    ctx->pc = 0x2018E8u;
    {
        const bool branch_taken_0x2018e8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x2018ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2018E8u;
        // 0x2018ec: 0x22b782b  sltu        $t7, $s1, $t3 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2018e8) {
            ctx->pc = 0x2018C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2018c0;
        }
    }
    ctx->pc = 0x2018F0u;
label_2018f0:
    // 0x2018f0: 0xc7e00  sll         $t7, $t4, 24
    ctx->pc = 0x2018f0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 24));
label_2018f4:
    // 0x2018f4: 0xf7e03  sra         $t7, $t7, 24
    ctx->pc = 0x2018f4u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 24));
    // 0x2018f8: 0x11e00026  beqz        $t7, . + 4 + (0x26 << 2)
    ctx->pc = 0x2018F8u;
    {
        const bool branch_taken_0x2018f8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2018FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2018F8u;
        // 0x2018fc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2018f8) {
            ctx->pc = 0x201994u;
            goto label_201994;
        }
    }
    ctx->pc = 0x201900u;
    // 0x201900: 0x920c0000  lbu         $t4, 0x0($s0)
    ctx->pc = 0x201900u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x201904: 0xc7e00  sll         $t7, $t4, 24
    ctx->pc = 0x201904u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 24));
    // 0x201908: 0xf7e03  sra         $t7, $t7, 24
    ctx->pc = 0x201908u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 24));
    // 0x20190c: 0x25efffdb  addiu       $t7, $t7, -0x25
    ctx->pc = 0x20190cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967259));
    // 0x201910: 0x2dee0055  sltiu       $t6, $t7, 0x55
    ctx->pc = 0x201910u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)85) ? 1 : 0);
    // 0x201914: 0x11c0001b  beqz        $t6, . + 4 + (0x1B << 2)
    ctx->pc = 0x201914u;
    {
        const bool branch_taken_0x201914 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x201918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201914u;
        // 0x201918: 0xf7880  sll         $t7, $t7, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201914) {
            ctx->pc = 0x201984u;
            goto label_201984;
        }
    }
    ctx->pc = 0x20191Cu;
    // 0x20191c: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x20191cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x201920: 0x25ce524c  addiu       $t6, $t6, 0x524C
    ctx->pc = 0x201920u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 21068));
    // 0x201924: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x201924u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x201928: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x201928u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x20192c: 0x1a00008  jr          $t5
    ctx->pc = 0x20192Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x201934u: goto label_201934;
            case 0x201984u: goto label_201984;
            case 0x2019C0u: goto label_2019c0;
            case 0x2019E8u: goto label_2019e8;
            case 0x201A6Cu: goto label_201a6c;
            case 0x201AF0u: goto label_201af0;
            case 0x201B20u: goto label_201b20;
            case 0x201B94u: goto label_201b94;
            case 0x201BACu: goto label_201bac;
            case 0x201BC4u: goto label_201bc4;
            case 0x201C04u: goto label_201c04;
            case 0x201C48u: goto label_201c48;
            case 0x201C7Cu: goto label_201c7c;
            case 0x201CA4u: goto label_201ca4;
            case 0x201CF8u: goto label_201cf8;
            case 0x201DC0u: goto label_201dc0;
            case 0x201DE0u: goto label_201de0;
            case 0x201E08u: goto label_201e08;
            case 0x201E24u: goto label_201e24;
            case 0x201E64u: goto label_201e64;
            case 0x201E8Cu: goto label_201e8c;
            case 0x201F48u: goto label_201f48;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20192Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x201934u;
label_201934:
    // 0x201934: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x201934u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x201938: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x201938u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20193c: 0x25ec50e0  addiu       $t4, $t7, 0x50E0
    ctx->pc = 0x20193cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 20704));
    // 0x201940: 0x268bffff  addiu       $t3, $s4, -0x1
    ctx->pc = 0x201940u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
label_201944:
    // 0x201944: 0x22b782b  sltu        $t7, $s1, $t3
    ctx->pc = 0x201944u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x201948: 0x11e00015  beqz        $t7, . + 4 + (0x15 << 2)
    ctx->pc = 0x201948u;
    {
        const bool branch_taken_0x201948 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x20194Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201948u;
        // 0x20194c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201948) {
            ctx->pc = 0x2019A0u;
            goto label_2019a0;
        }
    }
    ctx->pc = 0x201950u;
    // 0x201950: 0x8e6e0018  lw          $t6, 0x18($s3)
    ctx->pc = 0x201950u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x201954: 0x2516821  addu        $t5, $s2, $s1
    ctx->pc = 0x201954u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x201958: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x201958u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x20195c: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x20195cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x201960: 0x1cc7021  addu        $t6, $t6, $t4
    ctx->pc = 0x201960u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
    // 0x201964: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x201964u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x201968: 0x1ea7821  addu        $t7, $t7, $t2
    ctx->pc = 0x201968u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
    // 0x20196c: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x20196cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x201970: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x201970u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x201974: 0x294f0003  slti        $t7, $t2, 0x3
    ctx->pc = 0x201974u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x201978: 0x15e0fff2  bnez        $t7, . + 4 + (-0xE << 2)
    ctx->pc = 0x201978u;
    {
        const bool branch_taken_0x201978 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x20197Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201978u;
        // 0x20197c: 0xa1ae0000  sb          $t6, 0x0($t5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201978) {
            ctx->pc = 0x201944u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_201944;
        }
    }
    ctx->pc = 0x201980u;
label_201980:
    // 0x201980: 0x920c0000  lbu         $t4, 0x0($s0)
    ctx->pc = 0x201980u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_201984:
    // 0x201984: 0xc7e00  sll         $t7, $t4, 24
    ctx->pc = 0x201984u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 24));
    // 0x201988: 0xf7e03  sra         $t7, $t7, 24
    ctx->pc = 0x201988u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 24));
    // 0x20198c: 0x15e0ffc2  bnez        $t7, . + 4 + (-0x3E << 2)
    ctx->pc = 0x20198Cu;
    {
        const bool branch_taken_0x20198c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x201990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20198Cu;
        // 0x201990: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20198c) {
            ctx->pc = 0x201898u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_201898;
        }
    }
    ctx->pc = 0x201994u;
label_201994:
    // 0x201994: 0x2517821  addu        $t7, $s2, $s1
    ctx->pc = 0x201994u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x201998: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x201998u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20199c: 0xa1e00000  sb          $zero, 0x0($t7)
    ctx->pc = 0x20199cu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 0));
label_2019a0:
    // 0x2019a0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2019a0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2019a4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x2019a4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2019a8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x2019a8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2019ac: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x2019acu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2019b0: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x2019b0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2019b4: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x2019b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2019b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2019B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2019BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2019B8u;
        // 0x2019bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2019B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2019C0u;
label_2019c0:
    // 0x2019c0: 0x268fffff  addiu       $t7, $s4, -0x1
    ctx->pc = 0x2019c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x2019c4: 0x22f782b  sltu        $t7, $s1, $t7
    ctx->pc = 0x2019c4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x2019c8: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x2019C8u;
    {
        const bool branch_taken_0x2019c8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2019CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2019C8u;
        // 0x2019cc: 0x240f0025  addiu       $t7, $zero, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2019c8) {
            ctx->pc = 0x2019E0u;
            goto label_2019e0;
        }
    }
    ctx->pc = 0x2019D0u;
    // 0x2019d0: 0x2517021  addu        $t6, $s2, $s1
    ctx->pc = 0x2019d0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
label_2019d4:
    // 0x2019d4: 0xa1cf0000  sb          $t7, 0x0($t6)
    ctx->pc = 0x2019d4u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x2019d8: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x2019D8u;
    {
        const bool branch_taken_0x2019d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2019DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2019D8u;
        // 0x2019dc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2019d8) {
            ctx->pc = 0x201980u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_201980;
        }
    }
    ctx->pc = 0x2019E0u;
label_2019e0:
    // 0x2019e0: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x2019E0u;
    {
        const bool branch_taken_0x2019e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2019E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2019E0u;
        // 0x2019e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2019e0) {
            ctx->pc = 0x2019A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2019a0;
        }
    }
    ctx->pc = 0x2019E8u;
label_2019e8:
    // 0x2019e8: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x2019e8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x2019ec: 0x8e6d0018  lw          $t5, 0x18($s3)
    ctx->pc = 0x2019ecu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x2019f0: 0x25eb5070  addiu       $t3, $t7, 0x5070
    ctx->pc = 0x2019f0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 15), 20592));
    // 0x2019f4: 0xd7880  sll         $t7, $t5, 2
    ctx->pc = 0x2019f4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x2019f8: 0x1eb7821  addu        $t7, $t7, $t3
    ctx->pc = 0x2019f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x2019fc: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x2019fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x201a00: 0x19c0ffe0  blez        $t6, . + 4 + (-0x20 << 2)
    ctx->pc = 0x201A00u;
    {
        const bool branch_taken_0x201a00 = (GPR_S64(ctx, 14) <= 0);
        ctx->pc = 0x201A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201A00u;
        // 0x201a04: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201a00) {
            ctx->pc = 0x201984u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_201984;
        }
    }
    ctx->pc = 0x201A08u;
    // 0x201a08: 0x160402d  daddu       $t0, $t3, $zero
    ctx->pc = 0x201a08u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201a0c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x201a0cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x201a10: 0x25e950e0  addiu       $t1, $t7, 0x50E0
    ctx->pc = 0x201a10u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), 20704));
    // 0x201a14: 0x268bffff  addiu       $t3, $s4, -0x1
    ctx->pc = 0x201a14u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
label_201a18:
    // 0x201a18: 0x22b782b  sltu        $t7, $s1, $t3
    ctx->pc = 0x201a18u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x201a1c: 0x11e0ffe0  beqz        $t7, . + 4 + (-0x20 << 2)
    ctx->pc = 0x201A1Cu;
    {
        const bool branch_taken_0x201a1c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x201A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201A1Cu;
        // 0x201a20: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201a1c) {
            ctx->pc = 0x2019A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2019a0;
        }
    }
    ctx->pc = 0x201A24u;
    // 0x201a24: 0xd7080  sll         $t6, $t5, 2
    ctx->pc = 0x201a24u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x201a28: 0x2516021  addu        $t4, $s2, $s1
    ctx->pc = 0x201a28u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x201a2c: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x201a2cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x201a30: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x201a30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x201a34: 0x1ea7821  addu        $t7, $t7, $t2
    ctx->pc = 0x201a34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
    // 0x201a38: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x201a38u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x201a3c: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x201a3cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x201a40: 0xa18d0000  sb          $t5, 0x0($t4)
    ctx->pc = 0x201a40u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x201a44: 0x8e6e0018  lw          $t6, 0x18($s3)
    ctx->pc = 0x201a44u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x201a48: 0xe7880  sll         $t7, $t6, 2
    ctx->pc = 0x201a48u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x201a4c: 0x1c0682d  daddu       $t5, $t6, $zero
    ctx->pc = 0x201a4cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201a50: 0x1e87821  addu        $t7, $t7, $t0
    ctx->pc = 0x201a50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 8)));
    // 0x201a54: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x201a54u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x201a58: 0x14e702a  slt         $t6, $t2, $t6
    ctx->pc = 0x201a58u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x201a5c: 0x15c0ffee  bnez        $t6, . + 4 + (-0x12 << 2)
    ctx->pc = 0x201A5Cu;
    {
        const bool branch_taken_0x201a5c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x201A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201A5Cu;
        // 0x201a60: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201a5c) {
            ctx->pc = 0x201A18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_201a18;
        }
    }
    ctx->pc = 0x201A64u;
    // 0x201a64: 0x1000ffc7  b           . + 4 + (-0x39 << 2)
    ctx->pc = 0x201A64u;
    {
        const bool branch_taken_0x201a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201A64u;
        // 0x201a68: 0x920c0000  lbu         $t4, 0x0($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201a64) {
            ctx->pc = 0x201984u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_201984;
        }
    }
    ctx->pc = 0x201A6Cu;
label_201a6c:
    // 0x201a6c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x201a6cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x201a70: 0x8e6d0010  lw          $t5, 0x10($s3)
    ctx->pc = 0x201a70u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x201a74: 0x25eb5100  addiu       $t3, $t7, 0x5100
    ctx->pc = 0x201a74u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 15), 20736));
    // 0x201a78: 0xd7880  sll         $t7, $t5, 2
    ctx->pc = 0x201a78u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x201a7c: 0x1eb7821  addu        $t7, $t7, $t3
    ctx->pc = 0x201a7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x201a80: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x201a80u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x201a84: 0x19c0ffbf  blez        $t6, . + 4 + (-0x41 << 2)
    ctx->pc = 0x201A84u;
    {
        const bool branch_taken_0x201a84 = (GPR_S64(ctx, 14) <= 0);
        ctx->pc = 0x201A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201A84u;
        // 0x201a88: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201a84) {
            ctx->pc = 0x201984u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_201984;
        }
    }
    ctx->pc = 0x201A8Cu;
    // 0x201a8c: 0x160402d  daddu       $t0, $t3, $zero
    ctx->pc = 0x201a8cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201a90: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x201a90u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x201a94: 0x25e951b0  addiu       $t1, $t7, 0x51B0
    ctx->pc = 0x201a94u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), 20912));
    // 0x201a98: 0x268bffff  addiu       $t3, $s4, -0x1
    ctx->pc = 0x201a98u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
label_201a9c:
    // 0x201a9c: 0x22b782b  sltu        $t7, $s1, $t3
    ctx->pc = 0x201a9cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x201aa0: 0x11e0ffbf  beqz        $t7, . + 4 + (-0x41 << 2)
    ctx->pc = 0x201AA0u;
    {
        const bool branch_taken_0x201aa0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x201AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201AA0u;
        // 0x201aa4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201aa0) {
            ctx->pc = 0x2019A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2019a0;
        }
    }
    ctx->pc = 0x201AA8u;
    // 0x201aa8: 0xd7080  sll         $t6, $t5, 2
    ctx->pc = 0x201aa8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x201aac: 0x2516021  addu        $t4, $s2, $s1
    ctx->pc = 0x201aacu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x201ab0: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x201ab0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x201ab4: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x201ab4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x201ab8: 0x1ea7821  addu        $t7, $t7, $t2
    ctx->pc = 0x201ab8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
    // 0x201abc: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x201abcu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x201ac0: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x201ac0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x201ac4: 0xa18d0000  sb          $t5, 0x0($t4)
    ctx->pc = 0x201ac4u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x201ac8: 0x8e6e0010  lw          $t6, 0x10($s3)
    ctx->pc = 0x201ac8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x201acc: 0xe7880  sll         $t7, $t6, 2
    ctx->pc = 0x201accu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x201ad0: 0x1c0682d  daddu       $t5, $t6, $zero
    ctx->pc = 0x201ad0u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201ad4: 0x1e87821  addu        $t7, $t7, $t0
    ctx->pc = 0x201ad4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 8)));
    // 0x201ad8: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x201ad8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x201adc: 0x14e702a  slt         $t6, $t2, $t6
    ctx->pc = 0x201adcu;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x201ae0: 0x15c0ffee  bnez        $t6, . + 4 + (-0x12 << 2)
    ctx->pc = 0x201AE0u;
    {
        const bool branch_taken_0x201ae0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x201AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201AE0u;
        // 0x201ae4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201ae0) {
            ctx->pc = 0x201A9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_201a9c;
        }
    }
    ctx->pc = 0x201AE8u;
    // 0x201ae8: 0x1000ffa6  b           . + 4 + (-0x5A << 2)
    ctx->pc = 0x201AE8u;
    {
        const bool branch_taken_0x201ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201AE8u;
        // 0x201aec: 0x920c0000  lbu         $t4, 0x0($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201ae8) {
            ctx->pc = 0x201984u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_201984;
        }
    }
    ctx->pc = 0x201AF0u;
label_201af0:
    // 0x201af0: 0x268ffffe  addiu       $t7, $s4, -0x2
    ctx->pc = 0x201af0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967294));
    // 0x201af4: 0x22f782b  sltu        $t7, $s1, $t7
    ctx->pc = 0x201af4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x201af8: 0x51e0ffa9  beql        $t7, $zero, . + 4 + (-0x57 << 2)
    ctx->pc = 0x201AF8u;
    {
        const bool branch_taken_0x201af8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x201af8) {
            ctx->pc = 0x201AFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x201AF8u;
            // 0x201afc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2019A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2019a0;
        }
    }
    ctx->pc = 0x201B00u;
    // 0x201b00: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x201b00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_201b04:
    // 0x201b04: 0x2512021  addu        $a0, $s2, $s1
    ctx->pc = 0x201b04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x201b08: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x201b08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x201b0c: 0x24a551e0  addiu       $a1, $a1, 0x51E0
    ctx->pc = 0x201b0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20960));
label_201b10:
    // 0x201b10: 0xc08040e  jal         func_201038
    ctx->pc = 0x201B10u;
    SET_GPR_U32(ctx, 31, 0x201B18u);
    ctx->pc = 0x201B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201B10u;
    // 0x201b14: 0x26310002  addiu       $s1, $s1, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x201B10u, 0x201B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201B18u;
label_201b18:
    // 0x201b18: 0x1000ff9a  b           . + 4 + (-0x66 << 2)
    ctx->pc = 0x201B18u;
    {
        const bool branch_taken_0x201b18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201B18u;
        // 0x201b1c: 0x920c0000  lbu         $t4, 0x0($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201b18) {
            ctx->pc = 0x201984u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_201984;
        }
    }
    ctx->pc = 0x201B20u;
label_201b20:
    // 0x201b20: 0x268ffffe  addiu       $t7, $s4, -0x2
    ctx->pc = 0x201b20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967294));
    // 0x201b24: 0x22f782b  sltu        $t7, $s1, $t7
    ctx->pc = 0x201b24u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x201b28: 0x11e0ff9d  beqz        $t7, . + 4 + (-0x63 << 2)
    ctx->pc = 0x201B28u;
    {
        const bool branch_taken_0x201b28 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x201B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201B28u;
        // 0x201b2c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201b28) {
            ctx->pc = 0x2019A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2019a0;
        }
    }
    ctx->pc = 0x201B30u;
    // 0x201b30: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x201b30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x201b34: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x201B34u;
    {
        const bool branch_taken_0x201b34 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x201B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201B34u;
        // 0x201b38: 0x2517021  addu        $t6, $s2, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201b34) {
            ctx->pc = 0x201B4Cu;
            goto label_201b4c;
        }
    }
    ctx->pc = 0x201B3Cu;
    // 0x201b3c: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x201b3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x201b40: 0x54cf0008  bnel        $a2, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x201B40u;
    {
        const bool branch_taken_0x201b40 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 15));
        if (branch_taken_0x201b40) {
            ctx->pc = 0x201B44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x201B40u;
            // 0x201b44: 0xcf001a  div         $zero, $a2, $t7 (Delay Slot)
            { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
            ctx->in_delay_slot = false;
            ctx->pc = 0x201B64u;
            goto label_201b64;
        }
    }
    ctx->pc = 0x201B48u;
    // 0x201b48: 0x2517021  addu        $t6, $s2, $s1
    ctx->pc = 0x201b48u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
label_201b4c:
    // 0x201b4c: 0x240f0031  addiu       $t7, $zero, 0x31
    ctx->pc = 0x201b4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x201b50: 0xa1cf0000  sb          $t7, 0x0($t6)
    ctx->pc = 0x201b50u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x201b54: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x201b54u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x201b58: 0x2517021  addu        $t6, $s2, $s1
    ctx->pc = 0x201b58u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x201b5c: 0x1000ff9d  b           . + 4 + (-0x63 << 2)
    ctx->pc = 0x201B5Cu;
    {
        const bool branch_taken_0x201b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201B5Cu;
        // 0x201b60: 0x240f0032  addiu       $t7, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201b5c) {
            ctx->pc = 0x2019D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2019d4;
        }
    }
    ctx->pc = 0x201B64u;
label_201b64:
    // 0x201b64: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x201b64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x201b68: 0x2512021  addu        $a0, $s2, $s1
    ctx->pc = 0x201b68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x201b6c: 0x24a551e8  addiu       $a1, $a1, 0x51E8
    ctx->pc = 0x201b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20968));
    // 0x201b70: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x201b70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x201b74: 0x3010  mfhi        $a2
    ctx->pc = 0x201b74u;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x201b78: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x201B78u;
    {
        const bool branch_taken_0x201b78 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x201b78) {
            ctx->pc = 0x201B7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x201B78u;
            // 0x201b7c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x201B80u;
            goto label_201b80;
        }
    }
    ctx->pc = 0x201B80u;
label_201b80:
    // 0x201b80: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x201b80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
label_201b84:
    // 0x201b84: 0xc08040e  jal         func_201038
    ctx->pc = 0x201B84u;
    SET_GPR_U32(ctx, 31, 0x201B8Cu);
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x201B84u, 0x201B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201B8Cu;
label_201b8c:
    // 0x201b8c: 0x1000ff7d  b           . + 4 + (-0x83 << 2)
    ctx->pc = 0x201B8Cu;
    {
        const bool branch_taken_0x201b8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201B8Cu;
        // 0x201b90: 0x920c0000  lbu         $t4, 0x0($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201b8c) {
            ctx->pc = 0x201984u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_201984;
        }
    }
    ctx->pc = 0x201B94u;
label_201b94:
    // 0x201b94: 0x268ffffe  addiu       $t7, $s4, -0x2
    ctx->pc = 0x201b94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967294));
    // 0x201b98: 0x22f782b  sltu        $t7, $s1, $t7
    ctx->pc = 0x201b98u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x201b9c: 0x51e0ff80  beql        $t7, $zero, . + 4 + (-0x80 << 2)
    ctx->pc = 0x201B9Cu;
    {
        const bool branch_taken_0x201b9c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x201b9c) {
            ctx->pc = 0x201BA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x201B9Cu;
            // 0x201ba0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2019A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2019a0;
        }
    }
    ctx->pc = 0x201BA4u;
    // 0x201ba4: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x201BA4u;
    {
        const bool branch_taken_0x201ba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201BA4u;
        // 0x201ba8: 0x8e660004  lw          $a2, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201ba4) {
            ctx->pc = 0x201B04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_201b04;
        }
    }
    ctx->pc = 0x201BACu;
label_201bac:
    // 0x201bac: 0x268ffffe  addiu       $t7, $s4, -0x2
    ctx->pc = 0x201bacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967294));
    // 0x201bb0: 0x22f782b  sltu        $t7, $s1, $t7
    ctx->pc = 0x201bb0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x201bb4: 0x51e0ff7a  beql        $t7, $zero, . + 4 + (-0x86 << 2)
    ctx->pc = 0x201BB4u;
    {
        const bool branch_taken_0x201bb4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x201bb4) {
            ctx->pc = 0x201BB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x201BB4u;
            // 0x201bb8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2019A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2019a0;
        }
    }
    ctx->pc = 0x201BBCu;
    // 0x201bbc: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x201BBCu;
    {
        const bool branch_taken_0x201bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201BBCu;
        // 0x201bc0: 0x8e660000  lw          $a2, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201bbc) {
            ctx->pc = 0x201B04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_201b04;
        }
    }
    ctx->pc = 0x201BC4u;
label_201bc4:
    // 0x201bc4: 0x268ffffe  addiu       $t7, $s4, -0x2
    ctx->pc = 0x201bc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967294));
    // 0x201bc8: 0x22f782b  sltu        $t7, $s1, $t7
    ctx->pc = 0x201bc8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x201bcc: 0x11e0ff84  beqz        $t7, . + 4 + (-0x7C << 2)
    ctx->pc = 0x201BCCu;
    {
        const bool branch_taken_0x201bcc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x201BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201BCCu;
        // 0x201bd0: 0x240f0007  addiu       $t7, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201bcc) {
            ctx->pc = 0x2019E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2019e0;
        }
    }
    ctx->pc = 0x201BD4u;
    // 0x201bd4: 0x8e66001c  lw          $a2, 0x1C($s3)
    ctx->pc = 0x201bd4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x201bd8: 0x8e6e0018  lw          $t6, 0x18($s3)
    ctx->pc = 0x201bd8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x201bdc: 0x2512021  addu        $a0, $s2, $s1
    ctx->pc = 0x201bdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x201be0: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x201BE0u;
    {
        const bool branch_taken_0x201be0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x201be0) {
            ctx->pc = 0x201BE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x201BE0u;
            // 0x201be4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x201BE8u;
            goto label_201be8;
        }
    }
    ctx->pc = 0x201BE8u;
label_201be8:
    // 0x201be8: 0xce3023  subu        $a2, $a2, $t6
    ctx->pc = 0x201be8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 14)));
    // 0x201bec: 0x24c60007  addiu       $a2, $a2, 0x7
    ctx->pc = 0x201becu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7));
    // 0x201bf0: 0xcf001a  div         $zero, $a2, $t7
    ctx->pc = 0x201bf0u;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x201bf4: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x201bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
label_201bf8:
    // 0x201bf8: 0x3012  mflo        $a2
    ctx->pc = 0x201bf8u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x201bfc: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x201BFCu;
    {
        const bool branch_taken_0x201bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201BFCu;
        // 0x201c00: 0x24a551e0  addiu       $a1, $a1, 0x51E0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20960));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201bfc) {
            ctx->pc = 0x201B80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_201b80;
        }
    }
    ctx->pc = 0x201C04u;
label_201c04:
    // 0x201c04: 0x268ffffe  addiu       $t7, $s4, -0x2
    ctx->pc = 0x201c04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967294));
    // 0x201c08: 0x22f782b  sltu        $t7, $s1, $t7
    ctx->pc = 0x201c08u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x201c0c: 0x11e0ff74  beqz        $t7, . + 4 + (-0x8C << 2)
    ctx->pc = 0x201C0Cu;
    {
        const bool branch_taken_0x201c0c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x201C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201C0Cu;
        // 0x201c10: 0x2512021  addu        $a0, $s2, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201c0c) {
            ctx->pc = 0x2019E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2019e0;
        }
    }
    ctx->pc = 0x201C14u;
    // 0x201c14: 0x8e6c0018  lw          $t4, 0x18($s3)
    ctx->pc = 0x201c14u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x201c18: 0x240e0006  addiu       $t6, $zero, 0x6
    ctx->pc = 0x201c18u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x201c1c: 0x8e66001c  lw          $a2, 0x1C($s3)
    ctx->pc = 0x201c1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x201c20: 0x240d0007  addiu       $t5, $zero, 0x7
    ctx->pc = 0x201c20u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x201c24: 0x258fffff  addiu       $t7, $t4, -0x1
    ctx->pc = 0x201c24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x201c28: 0x1ec700b  movn        $t6, $t7, $t4
    ctx->pc = 0x201c28u;
    if (GPR_U64(ctx, 12) != 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 15));
    // 0x201c2c: 0xce3023  subu        $a2, $a2, $t6
    ctx->pc = 0x201c2cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 14)));
    // 0x201c30: 0x24c60007  addiu       $a2, $a2, 0x7
    ctx->pc = 0x201c30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7));
    // 0x201c34: 0xcd001a  div         $zero, $a2, $t5
    ctx->pc = 0x201c34u;
    { int32_t divisor = GPR_S32(ctx, 13);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x201c38: 0x51a00001  beql        $t5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x201C38u;
    {
        const bool branch_taken_0x201c38 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x201c38) {
            ctx->pc = 0x201C3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x201C38u;
            // 0x201c3c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x201C40u;
            goto label_201c40;
        }
    }
    ctx->pc = 0x201C40u;
label_201c40:
    // 0x201c40: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x201C40u;
    {
        const bool branch_taken_0x201c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201C40u;
        // 0x201c44: 0x3c050037  lui         $a1, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201c40) {
            ctx->pc = 0x201BF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_201bf8;
        }
    }
    ctx->pc = 0x201C48u;
label_201c48:
    // 0x201c48: 0x268ffff8  addiu       $t7, $s4, -0x8
    ctx->pc = 0x201c48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967288));
    // 0x201c4c: 0x22f782b  sltu        $t7, $s1, $t7
    ctx->pc = 0x201c4cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x201c50: 0x11e0ff63  beqz        $t7, . + 4 + (-0x9D << 2)
    ctx->pc = 0x201C50u;
    {
        const bool branch_taken_0x201c50 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x201C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201C50u;
        // 0x201c54: 0x2512021  addu        $a0, $s2, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201c50) {
            ctx->pc = 0x2019E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2019e0;
        }
    }
    ctx->pc = 0x201C58u;
    // 0x201c58: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x201c58u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x201c5c: 0x8e670004  lw          $a3, 0x4($s3)
    ctx->pc = 0x201c5cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x201c60: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x201c60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x201c64: 0x8e680000  lw          $t0, 0x0($s3)
    ctx->pc = 0x201c64u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x201c68: 0x24a551f0  addiu       $a1, $a1, 0x51F0
    ctx->pc = 0x201c68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20976));
    // 0x201c6c: 0xc08040e  jal         func_201038
    ctx->pc = 0x201C6Cu;
    SET_GPR_U32(ctx, 31, 0x201C74u);
    ctx->pc = 0x201C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201C6Cu;
    // 0x201c70: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x201C6Cu, 0x201C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201C74u;
label_201c74:
    // 0x201c74: 0x1000ff43  b           . + 4 + (-0xBD << 2)
    ctx->pc = 0x201C74u;
    {
        const bool branch_taken_0x201c74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201C74u;
        // 0x201c78: 0x920c0000  lbu         $t4, 0x0($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201c74) {
            ctx->pc = 0x201984u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_201984;
        }
    }
    ctx->pc = 0x201C7Cu;
label_201c7c:
    // 0x201c7c: 0x268ffffc  addiu       $t7, $s4, -0x4
    ctx->pc = 0x201c7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967292));
    // 0x201c80: 0x22f782b  sltu        $t7, $s1, $t7
    ctx->pc = 0x201c80u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x201c84: 0x11e0ff56  beqz        $t7, . + 4 + (-0xAA << 2)
    ctx->pc = 0x201C84u;
    {
        const bool branch_taken_0x201c84 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x201C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201C84u;
        // 0x201c88: 0x3c050037  lui         $a1, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201c84) {
            ctx->pc = 0x2019E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2019e0;
        }
    }
    ctx->pc = 0x201C8Cu;
    // 0x201c8c: 0x8e660014  lw          $a2, 0x14($s3)
    ctx->pc = 0x201c8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x201c90: 0x2512021  addu        $a0, $s2, $s1
    ctx->pc = 0x201c90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x201c94: 0x24a55208  addiu       $a1, $a1, 0x5208
    ctx->pc = 0x201c94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21000));
    // 0x201c98: 0x24c6076c  addiu       $a2, $a2, 0x76C
    ctx->pc = 0x201c98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1900));
    // 0x201c9c: 0x1000ffb9  b           . + 4 + (-0x47 << 2)
    ctx->pc = 0x201C9Cu;
    {
        const bool branch_taken_0x201c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201C9Cu;
        // 0x201ca0: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201c9c) {
            ctx->pc = 0x201B84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_201b84;
        }
    }
    ctx->pc = 0x201CA4u;
label_201ca4:
    // 0x201ca4: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x201ca4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x201ca8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x201ca8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201cac: 0x25ec51b0  addiu       $t4, $t7, 0x51B0
    ctx->pc = 0x201cacu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 20912));
    // 0x201cb0: 0x268bffff  addiu       $t3, $s4, -0x1
    ctx->pc = 0x201cb0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
label_201cb4:
    // 0x201cb4: 0x22b782b  sltu        $t7, $s1, $t3
    ctx->pc = 0x201cb4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x201cb8: 0x11e0ff39  beqz        $t7, . + 4 + (-0xC7 << 2)
    ctx->pc = 0x201CB8u;
    {
        const bool branch_taken_0x201cb8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x201CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201CB8u;
        // 0x201cbc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201cb8) {
            ctx->pc = 0x2019A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2019a0;
        }
    }
    ctx->pc = 0x201CC0u;
    // 0x201cc0: 0x8e6e0010  lw          $t6, 0x10($s3)
    ctx->pc = 0x201cc0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x201cc4: 0x2516821  addu        $t5, $s2, $s1
    ctx->pc = 0x201cc4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x201cc8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x201cc8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x201ccc: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x201cccu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x201cd0: 0x1cc7021  addu        $t6, $t6, $t4
    ctx->pc = 0x201cd0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
    // 0x201cd4: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x201cd4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x201cd8: 0x1ea7821  addu        $t7, $t7, $t2
    ctx->pc = 0x201cd8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
    // 0x201cdc: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x201cdcu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x201ce0: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x201ce0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x201ce4: 0x294f0003  slti        $t7, $t2, 0x3
    ctx->pc = 0x201ce4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x201ce8: 0x15e0fff2  bnez        $t7, . + 4 + (-0xE << 2)
    ctx->pc = 0x201CE8u;
    {
        const bool branch_taken_0x201ce8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x201CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201CE8u;
        // 0x201cec: 0xa1ae0000  sb          $t6, 0x0($t5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201ce8) {
            ctx->pc = 0x201CB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_201cb4;
        }
    }
    ctx->pc = 0x201CF0u;
    // 0x201cf0: 0x1000ff24  b           . + 4 + (-0xDC << 2)
    ctx->pc = 0x201CF0u;
    {
        const bool branch_taken_0x201cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201CF0u;
        // 0x201cf4: 0x920c0000  lbu         $t4, 0x0($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201cf0) {
            ctx->pc = 0x201984u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_201984;
        }
    }
    ctx->pc = 0x201CF8u;
label_201cf8:
    // 0x201cf8: 0x268fffe8  addiu       $t7, $s4, -0x18
    ctx->pc = 0x201cf8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967272));
    // 0x201cfc: 0x22f782b  sltu        $t7, $s1, $t7
    ctx->pc = 0x201cfcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x201d00: 0x11e0ff37  beqz        $t7, . + 4 + (-0xC9 << 2)
    ctx->pc = 0x201D00u;
    {
        const bool branch_taken_0x201d00 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x201D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201D00u;
        // 0x201d04: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201d00) {
            ctx->pc = 0x2019E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2019e0;
        }
    }
    ctx->pc = 0x201D08u;
    // 0x201d08: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x201d08u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201d0c: 0x25ea50e0  addiu       $t2, $t7, 0x50E0
    ctx->pc = 0x201d0cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 15), 20704));
label_201d10:
    // 0x201d10: 0x8e6e0018  lw          $t6, 0x18($s3)
    ctx->pc = 0x201d10u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x201d14: 0x2516821  addu        $t5, $s2, $s1
    ctx->pc = 0x201d14u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x201d18: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x201d18u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x201d1c: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x201d1cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x201d20: 0x1ca7021  addu        $t6, $t6, $t2
    ctx->pc = 0x201d20u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
    // 0x201d24: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x201d24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x201d28: 0x1eb7821  addu        $t7, $t7, $t3
    ctx->pc = 0x201d28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x201d2c: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x201d2cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x201d30: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x201d30u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x201d34: 0x296f0003  slti        $t7, $t3, 0x3
    ctx->pc = 0x201d34u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x201d38: 0x15e0fff5  bnez        $t7, . + 4 + (-0xB << 2)
    ctx->pc = 0x201D38u;
    {
        const bool branch_taken_0x201d38 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x201D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201D38u;
        // 0x201d3c: 0xa1ae0000  sb          $t6, 0x0($t5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201d38) {
            ctx->pc = 0x201D10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_201d10;
        }
    }
    ctx->pc = 0x201D40u;
    // 0x201d40: 0x2517821  addu        $t7, $s2, $s1
    ctx->pc = 0x201d40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x201d44: 0x240e0020  addiu       $t6, $zero, 0x20
    ctx->pc = 0x201d44u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x201d48: 0x3c0d0037  lui         $t5, 0x37
    ctx->pc = 0x201d48u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)55 << 16));
    // 0x201d4c: 0xa1ee0000  sb          $t6, 0x0($t7)
    ctx->pc = 0x201d4cu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 14));
    // 0x201d50: 0x25aa51b0  addiu       $t2, $t5, 0x51B0
    ctx->pc = 0x201d50u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 20912));
    // 0x201d54: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x201d54u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x201d58: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x201d58u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_201d5c:
    // 0x201d5c: 0x8e6e0010  lw          $t6, 0x10($s3)
    ctx->pc = 0x201d5cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x201d60: 0x2516821  addu        $t5, $s2, $s1
    ctx->pc = 0x201d60u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x201d64: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x201d64u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x201d68: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x201d68u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x201d6c: 0x1ca7021  addu        $t6, $t6, $t2
    ctx->pc = 0x201d6cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
    // 0x201d70: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x201d70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x201d74: 0x1eb7821  addu        $t7, $t7, $t3
    ctx->pc = 0x201d74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x201d78: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x201d78u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x201d7c: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x201d7cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x201d80: 0x296f0003  slti        $t7, $t3, 0x3
    ctx->pc = 0x201d80u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x201d84: 0x15e0fff5  bnez        $t7, . + 4 + (-0xB << 2)
    ctx->pc = 0x201D84u;
    {
        const bool branch_taken_0x201d84 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x201D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201D84u;
        // 0x201d88: 0xa1ae0000  sb          $t6, 0x0($t5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201d84) {
            ctx->pc = 0x201D5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_201d5c;
        }
    }
    ctx->pc = 0x201D8Cu;
    // 0x201d8c: 0x8e6a0014  lw          $t2, 0x14($s3)
    ctx->pc = 0x201d8cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x201d90: 0x2512021  addu        $a0, $s2, $s1
    ctx->pc = 0x201d90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x201d94: 0x8e66000c  lw          $a2, 0xC($s3)
    ctx->pc = 0x201d94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x201d98: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x201d98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x201d9c: 0x8e670008  lw          $a3, 0x8($s3)
    ctx->pc = 0x201d9cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x201da0: 0x254a076c  addiu       $t2, $t2, 0x76C
    ctx->pc = 0x201da0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1900));
    // 0x201da4: 0x8e680004  lw          $t0, 0x4($s3)
    ctx->pc = 0x201da4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x201da8: 0x24a55210  addiu       $a1, $a1, 0x5210
    ctx->pc = 0x201da8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21008));
    // 0x201dac: 0x8e690000  lw          $t1, 0x0($s3)
    ctx->pc = 0x201dacu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x201db0: 0xc08040e  jal         func_201038
    ctx->pc = 0x201DB0u;
    SET_GPR_U32(ctx, 31, 0x201DB8u);
    ctx->pc = 0x201DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201DB0u;
    // 0x201db4: 0x26310011  addiu       $s1, $s1, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x201DB0u, 0x201DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201DB8u;
label_201db8:
    // 0x201db8: 0x1000fef2  b           . + 4 + (-0x10E << 2)
    ctx->pc = 0x201DB8u;
    {
        const bool branch_taken_0x201db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201DB8u;
        // 0x201dbc: 0x920c0000  lbu         $t4, 0x0($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201db8) {
            ctx->pc = 0x201984u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_201984;
        }
    }
    ctx->pc = 0x201DC0u;
label_201dc0:
    // 0x201dc0: 0x268ffffe  addiu       $t7, $s4, -0x2
    ctx->pc = 0x201dc0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967294));
    // 0x201dc4: 0x22f782b  sltu        $t7, $s1, $t7
    ctx->pc = 0x201dc4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x201dc8: 0x11e0ff05  beqz        $t7, . + 4 + (-0xFB << 2)
    ctx->pc = 0x201DC8u;
    {
        const bool branch_taken_0x201dc8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x201DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201DC8u;
        // 0x201dcc: 0x2512021  addu        $a0, $s2, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201dc8) {
            ctx->pc = 0x2019E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2019e0;
        }
    }
    ctx->pc = 0x201DD0u;
    // 0x201dd0: 0x8e66000c  lw          $a2, 0xC($s3)
    ctx->pc = 0x201dd0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_201dd4:
    // 0x201dd4: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x201dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x201dd8: 0x1000ff4d  b           . + 4 + (-0xB3 << 2)
    ctx->pc = 0x201DD8u;
    {
        const bool branch_taken_0x201dd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201DD8u;
        // 0x201ddc: 0x24a551e8  addiu       $a1, $a1, 0x51E8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20968));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201dd8) {
            ctx->pc = 0x201B10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_201b10;
        }
    }
    ctx->pc = 0x201DE0u;
label_201de0:
    // 0x201de0: 0x268ffffd  addiu       $t7, $s4, -0x3
    ctx->pc = 0x201de0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967293));
    // 0x201de4: 0x22f782b  sltu        $t7, $s1, $t7
    ctx->pc = 0x201de4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x201de8: 0x11e0fefd  beqz        $t7, . + 4 + (-0x103 << 2)
    ctx->pc = 0x201DE8u;
    {
        const bool branch_taken_0x201de8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x201DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201DE8u;
        // 0x201dec: 0x3c050037  lui         $a1, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201de8) {
            ctx->pc = 0x2019E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2019e0;
        }
    }
    ctx->pc = 0x201DF0u;
    // 0x201df0: 0x8e66001c  lw          $a2, 0x1C($s3)
    ctx->pc = 0x201df0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x201df4: 0x2512021  addu        $a0, $s2, $s1
    ctx->pc = 0x201df4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x201df8: 0x24a55230  addiu       $a1, $a1, 0x5230
    ctx->pc = 0x201df8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21040));
    // 0x201dfc: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x201dfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x201e00: 0x1000ff60  b           . + 4 + (-0xA0 << 2)
    ctx->pc = 0x201E00u;
    {
        const bool branch_taken_0x201e00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201E00u;
        // 0x201e04: 0x26310003  addiu       $s1, $s1, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201e00) {
            ctx->pc = 0x201B84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_201b84;
        }
    }
    ctx->pc = 0x201E08u;
label_201e08:
    // 0x201e08: 0x268ffffe  addiu       $t7, $s4, -0x2
    ctx->pc = 0x201e08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967294));
    // 0x201e0c: 0x22f782b  sltu        $t7, $s1, $t7
    ctx->pc = 0x201e0cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x201e10: 0x11e0fef3  beqz        $t7, . + 4 + (-0x10D << 2)
    ctx->pc = 0x201E10u;
    {
        const bool branch_taken_0x201e10 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x201E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201E10u;
        // 0x201e14: 0x2512021  addu        $a0, $s2, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201e10) {
            ctx->pc = 0x2019E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2019e0;
        }
    }
    ctx->pc = 0x201E18u;
    // 0x201e18: 0x8e660010  lw          $a2, 0x10($s3)
    ctx->pc = 0x201e18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x201e1c: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x201E1Cu;
    {
        const bool branch_taken_0x201e1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201E1Cu;
        // 0x201e20: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201e1c) {
            ctx->pc = 0x201DD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_201dd4;
        }
    }
    ctx->pc = 0x201E24u;
label_201e24:
    // 0x201e24: 0x268ffffe  addiu       $t7, $s4, -0x2
    ctx->pc = 0x201e24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967294));
    // 0x201e28: 0x22f782b  sltu        $t7, $s1, $t7
    ctx->pc = 0x201e28u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x201e2c: 0x11e0fedc  beqz        $t7, . + 4 + (-0x124 << 2)
    ctx->pc = 0x201E2Cu;
    {
        const bool branch_taken_0x201e2c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x201E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201E2Cu;
        // 0x201e30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201e2c) {
            ctx->pc = 0x2019A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2019a0;
        }
    }
    ctx->pc = 0x201E34u;
    // 0x201e34: 0x8e6f0008  lw          $t7, 0x8($s3)
    ctx->pc = 0x201e34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x201e38: 0x29ef000c  slti        $t7, $t7, 0xC
    ctx->pc = 0x201e38u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x201e3c: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x201E3Cu;
    {
        const bool branch_taken_0x201e3c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x201E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201E3Cu;
        // 0x201e40: 0x2517021  addu        $t6, $s2, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201e3c) {
            ctx->pc = 0x201E5Cu;
            goto label_201e5c;
        }
    }
    ctx->pc = 0x201E44u;
    // 0x201e44: 0x240f0041  addiu       $t7, $zero, 0x41
    ctx->pc = 0x201e44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
label_201e48:
    // 0x201e48: 0xa1cf0000  sb          $t7, 0x0($t6)
    ctx->pc = 0x201e48u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x201e4c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x201e4cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x201e50: 0x2517021  addu        $t6, $s2, $s1
    ctx->pc = 0x201e50u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x201e54: 0x1000fedf  b           . + 4 + (-0x121 << 2)
    ctx->pc = 0x201E54u;
    {
        const bool branch_taken_0x201e54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201E54u;
        // 0x201e58: 0x240f004d  addiu       $t7, $zero, 0x4D (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201e54) {
            ctx->pc = 0x2019D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2019d4;
        }
    }
    ctx->pc = 0x201E5Cu;
label_201e5c:
    // 0x201e5c: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x201E5Cu;
    {
        const bool branch_taken_0x201e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201E5Cu;
        // 0x201e60: 0x240f0050  addiu       $t7, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201e5c) {
            ctx->pc = 0x201E48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_201e48;
        }
    }
    ctx->pc = 0x201E64u;
label_201e64:
    // 0x201e64: 0x268bffff  addiu       $t3, $s4, -0x1
    ctx->pc = 0x201e64u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x201e68: 0x22b782b  sltu        $t7, $s1, $t3
    ctx->pc = 0x201e68u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x201e6c: 0x11e0fedc  beqz        $t7, . + 4 + (-0x124 << 2)
    ctx->pc = 0x201E6Cu;
    {
        const bool branch_taken_0x201e6c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x201E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201E6Cu;
        // 0x201e70: 0x3c050037  lui         $a1, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201e6c) {
            ctx->pc = 0x2019E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2019e0;
        }
    }
    ctx->pc = 0x201E74u;
    // 0x201e74: 0x8e660018  lw          $a2, 0x18($s3)
    ctx->pc = 0x201e74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x201e78: 0x2512021  addu        $a0, $s2, $s1
    ctx->pc = 0x201e78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x201e7c: 0xc08040e  jal         func_201038
    ctx->pc = 0x201E7Cu;
    SET_GPR_U32(ctx, 31, 0x201E84u);
    ctx->pc = 0x201E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201E7Cu;
    // 0x201e80: 0x24a55238  addiu       $a1, $a1, 0x5238 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x201E7Cu, 0x201E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201E84u;
label_201e84:
    // 0x201e84: 0x1000febe  b           . + 4 + (-0x142 << 2)
    ctx->pc = 0x201E84u;
    {
        const bool branch_taken_0x201e84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201E84u;
        // 0x201e88: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201e84) {
            ctx->pc = 0x201980u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_201980;
        }
    }
    ctx->pc = 0x201E8Cu;
label_201e8c:
    // 0x201e8c: 0x268ffff1  addiu       $t7, $s4, -0xF
    ctx->pc = 0x201e8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967281));
    // 0x201e90: 0x22f782b  sltu        $t7, $s1, $t7
    ctx->pc = 0x201e90u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x201e94: 0x11e0fed2  beqz        $t7, . + 4 + (-0x12E << 2)
    ctx->pc = 0x201E94u;
    {
        const bool branch_taken_0x201e94 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x201E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201E94u;
        // 0x201e98: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201e94) {
            ctx->pc = 0x2019E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2019e0;
        }
    }
    ctx->pc = 0x201E9Cu;
    // 0x201e9c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x201e9cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201ea0: 0x25ea50e0  addiu       $t2, $t7, 0x50E0
    ctx->pc = 0x201ea0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 15), 20704));
label_201ea4:
    // 0x201ea4: 0x8e6e0018  lw          $t6, 0x18($s3)
    ctx->pc = 0x201ea4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x201ea8: 0x2516821  addu        $t5, $s2, $s1
    ctx->pc = 0x201ea8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x201eac: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x201eacu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x201eb0: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x201eb0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x201eb4: 0x1ca7021  addu        $t6, $t6, $t2
    ctx->pc = 0x201eb4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
    // 0x201eb8: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x201eb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x201ebc: 0x1eb7821  addu        $t7, $t7, $t3
    ctx->pc = 0x201ebcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x201ec0: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x201ec0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x201ec4: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x201ec4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x201ec8: 0x296f0003  slti        $t7, $t3, 0x3
    ctx->pc = 0x201ec8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x201ecc: 0x15e0fff5  bnez        $t7, . + 4 + (-0xB << 2)
    ctx->pc = 0x201ECCu;
    {
        const bool branch_taken_0x201ecc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x201ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201ECCu;
        // 0x201ed0: 0xa1ae0000  sb          $t6, 0x0($t5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201ecc) {
            ctx->pc = 0x201EA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_201ea4;
        }
    }
    ctx->pc = 0x201ED4u;
    // 0x201ed4: 0x2517821  addu        $t7, $s2, $s1
    ctx->pc = 0x201ed4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x201ed8: 0x240e0020  addiu       $t6, $zero, 0x20
    ctx->pc = 0x201ed8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x201edc: 0x3c0d0037  lui         $t5, 0x37
    ctx->pc = 0x201edcu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)55 << 16));
    // 0x201ee0: 0xa1ee0000  sb          $t6, 0x0($t7)
    ctx->pc = 0x201ee0u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 14));
    // 0x201ee4: 0x25aa51b0  addiu       $t2, $t5, 0x51B0
    ctx->pc = 0x201ee4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 20912));
    // 0x201ee8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x201ee8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x201eec: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x201eecu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_201ef0:
    // 0x201ef0: 0x8e6e0010  lw          $t6, 0x10($s3)
    ctx->pc = 0x201ef0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x201ef4: 0x2516821  addu        $t5, $s2, $s1
    ctx->pc = 0x201ef4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x201ef8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x201ef8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x201efc: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x201efcu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x201f00: 0x1ca7021  addu        $t6, $t6, $t2
    ctx->pc = 0x201f00u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
    // 0x201f04: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x201f04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x201f08: 0x1eb7821  addu        $t7, $t7, $t3
    ctx->pc = 0x201f08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x201f0c: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x201f0cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x201f10: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x201f10u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x201f14: 0x296f0003  slti        $t7, $t3, 0x3
    ctx->pc = 0x201f14u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x201f18: 0x15e0fff5  bnez        $t7, . + 4 + (-0xB << 2)
    ctx->pc = 0x201F18u;
    {
        const bool branch_taken_0x201f18 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x201F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201F18u;
        // 0x201f1c: 0xa1ae0000  sb          $t6, 0x0($t5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201f18) {
            ctx->pc = 0x201EF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_201ef0;
        }
    }
    ctx->pc = 0x201F20u;
    // 0x201f20: 0x8e670014  lw          $a3, 0x14($s3)
    ctx->pc = 0x201f20u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x201f24: 0x2512021  addu        $a0, $s2, $s1
    ctx->pc = 0x201f24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x201f28: 0x8e66000c  lw          $a2, 0xC($s3)
    ctx->pc = 0x201f28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x201f2c: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x201f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x201f30: 0x24e7076c  addiu       $a3, $a3, 0x76C
    ctx->pc = 0x201f30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1900));
    // 0x201f34: 0x24a55240  addiu       $a1, $a1, 0x5240
    ctx->pc = 0x201f34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21056));
    // 0x201f38: 0xc08040e  jal         func_201038
    ctx->pc = 0x201F38u;
    SET_GPR_U32(ctx, 31, 0x201F40u);
    ctx->pc = 0x201F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201F38u;
    // 0x201f3c: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x201F38u, 0x201F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201F40u;
label_201f40:
    // 0x201f40: 0x1000fe90  b           . + 4 + (-0x170 << 2)
    ctx->pc = 0x201F40u;
    {
        const bool branch_taken_0x201f40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201F40u;
        // 0x201f44: 0x920c0000  lbu         $t4, 0x0($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201f40) {
            ctx->pc = 0x201984u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_201984;
        }
    }
    ctx->pc = 0x201F48u;
label_201f48:
    // 0x201f48: 0x268ffffe  addiu       $t7, $s4, -0x2
    ctx->pc = 0x201f48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967294));
    // 0x201f4c: 0x22f782b  sltu        $t7, $s1, $t7
    ctx->pc = 0x201f4cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x201f50: 0x51e0fe93  beql        $t7, $zero, . + 4 + (-0x16D << 2)
    ctx->pc = 0x201F50u;
    {
        const bool branch_taken_0x201f50 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x201f50) {
            ctx->pc = 0x201F54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x201F50u;
            // 0x201f54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2019A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2019a0;
        }
    }
    ctx->pc = 0x201F58u;
    // 0x201f58: 0x8e6f0014  lw          $t7, 0x14($s3)
    ctx->pc = 0x201f58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x201f5c: 0x240d0064  addiu       $t5, $zero, 0x64
    ctx->pc = 0x201f5cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x201f60: 0x51a00001  beql        $t5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x201F60u;
    {
        const bool branch_taken_0x201f60 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x201f60) {
            ctx->pc = 0x201F64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x201F60u;
            // 0x201f64: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x201F68u;
            goto label_201f68;
        }
    }
    ctx->pc = 0x201F68u;
label_201f68:
    // 0x201f68: 0x1ed001a  div         $zero, $t7, $t5
    ctx->pc = 0x201f68u;
    { int32_t divisor = GPR_S32(ctx, 13);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x201f6c: 0x2512021  addu        $a0, $s2, $s1
    ctx->pc = 0x201f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x201f70: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x201f70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x201f74: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x201f74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x201f78: 0x24a551e0  addiu       $a1, $a1, 0x51E0
    ctx->pc = 0x201f78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20960));
    // 0x201f7c: 0x7010  mfhi        $t6
    ctx->pc = 0x201f7cu;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x201f80: 0x240f0064  addiu       $t7, $zero, 0x64
    ctx->pc = 0x201f80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x201f84: 0x25ce0064  addiu       $t6, $t6, 0x64
    ctx->pc = 0x201f84u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 100));
    // 0x201f88: 0x1cd001a  div         $zero, $t6, $t5
    ctx->pc = 0x201f88u;
    { int32_t divisor = GPR_S32(ctx, 13);    int32_t dividend = GPR_S32(ctx, 14);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x201f8c: 0x1000fefd  b           . + 4 + (-0x103 << 2)
    ctx->pc = 0x201F8Cu;
    {
        const bool branch_taken_0x201f8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201F8Cu;
        // 0x201f90: 0x3010  mfhi        $a2 (Delay Slot)
        SET_GPR_U64(ctx, 6, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x201f8c) {
            ctx->pc = 0x201B84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_201b84;
        }
    }
    ctx->pc = 0x201F94u;
    // 0x201f94: 0x0  nop
    ctx->pc = 0x201f94u;
    // NOP
    ctx->pc = 0x201f98u;
}
