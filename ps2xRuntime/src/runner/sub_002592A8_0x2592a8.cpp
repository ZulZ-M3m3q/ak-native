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

// Function: sub_002592A8
// Address: 0x2592a8 - 0x2597b0
void sub_002592A8_0x2592a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002592A8_0x2592a8");
#endif

    switch (ctx->pc) {
        case 0x259340u: goto label_259340;
        case 0x259384u: goto label_259384;
        case 0x2593b4u: goto label_2593b4;
        case 0x2593f0u: goto label_2593f0;
        case 0x259408u: goto label_259408;
        case 0x25942cu: goto label_25942c;
        case 0x259440u: goto label_259440;
        case 0x25944cu: goto label_25944c;
        case 0x259454u: goto label_259454;
        case 0x259470u: goto label_259470;
        case 0x259494u: goto label_259494;
        case 0x2594a8u: goto label_2594a8;
        case 0x2594b4u: goto label_2594b4;
        case 0x2594bcu: goto label_2594bc;
        case 0x2594e8u: goto label_2594e8;
        case 0x259504u: goto label_259504;
        case 0x25951cu: goto label_25951c;
        case 0x259528u: goto label_259528;
        case 0x259530u: goto label_259530;
        case 0x259558u: goto label_259558;
        case 0x259574u: goto label_259574;
        case 0x25958cu: goto label_25958c;
        case 0x259598u: goto label_259598;
        case 0x2595a0u: goto label_2595a0;
        case 0x259750u: goto label_259750;
        case 0x259780u: goto label_259780;
        case 0x259788u: goto label_259788;
        case 0x25979cu: goto label_25979c;
        case 0x2597a8u: goto label_2597a8;
        default: break;
    }

    ctx->pc = 0x2592a8u;

    // 0x2592a8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2592a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2592ac: 0x240f0030  addiu       $t7, $zero, 0x30
    ctx->pc = 0x2592acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x2592b0: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x2592b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
    // 0x2592b4: 0x240e0148  addiu       $t6, $zero, 0x148
    ctx->pc = 0x2592b4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 328));
    // 0x2592b8: 0xffb10058  sd          $s1, 0x58($sp)
    ctx->pc = 0x2592b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 17));
    // 0x2592bc: 0x94e00  sll         $t1, $t1, 24
    ctx->pc = 0x2592bcu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 24));
    // 0x2592c0: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x2592c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x2592c4: 0x24100010  addiu       $s0, $zero, 0x10
    ctx->pc = 0x2592c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2592c8: 0xffb30068  sd          $s3, 0x68($sp)
    ctx->pc = 0x2592c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 19));
    // 0x2592cc: 0x94e03  sra         $t1, $t1, 24
    ctx->pc = 0x2592ccu;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 24));
    // 0x2592d0: 0xffb40070  sd          $s4, 0x70($sp)
    ctx->pc = 0x2592d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 20));
    // 0x2592d4: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x2592d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2592d8: 0xffb50078  sd          $s5, 0x78($sp)
    ctx->pc = 0x2592d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 21));
    // 0x2592dc: 0x140982d  daddu       $s3, $t2, $zero
    ctx->pc = 0x2592dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2592e0: 0xffb60080  sd          $s6, 0x80($sp)
    ctx->pc = 0x2592e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 22));
    // 0x2592e4: 0xffb70088  sd          $s7, 0x88($sp)
    ctx->pc = 0x2592e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 23));
    // 0x2592e8: 0x8ae00  sll         $s5, $t0, 24
    ctx->pc = 0x2592e8u;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
    // 0x2592ec: 0xffbe0090  sd          $fp, 0x90($sp)
    ctx->pc = 0x2592ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 30));
    // 0x2592f0: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x2592f0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2592f4: 0xffbf0098  sd          $ra, 0x98($sp)
    ctx->pc = 0x2592f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 31));
    // 0x2592f8: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x2592f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2592fc: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x2592fcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259300: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x259300u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259304: 0x8ced0008  lw          $t5, 0x8($a3)
    ctx->pc = 0x259304u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x259308: 0x27d20010  addiu       $s2, $fp, 0x10
    ctx->pc = 0x259308u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x25930c: 0x8ceb0000  lw          $t3, 0x0($a3)
    ctx->pc = 0x25930cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x259310: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x259310u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259314: 0x31ad0004  andi        $t5, $t5, 0x4
    ctx->pc = 0x259314u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)4);
    // 0x259318: 0xffc60000  sd          $a2, 0x0($fp)
    ctx->pc = 0x259318u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 6));
    // 0x25931c: 0x1ed700a  movz        $t6, $t7, $t5
    ctx->pc = 0x25931cu;
    if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 15));
    // 0x259320: 0x296c0011  slti        $t4, $t3, 0x11
    ctx->pc = 0x259320u;
    SET_GPR_U64(ctx, 12, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x259324: 0x25ce000f  addiu       $t6, $t6, 0xF
    ctx->pc = 0x259324u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 15));
    // 0x259328: 0x16c800b  movn        $s0, $t3, $t4
    ctx->pc = 0x259328u;
    if (GPR_U64(ctx, 12) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 11));
    // 0x25932c: 0x31ce03f0  andi        $t6, $t6, 0x3F0
    ctx->pc = 0x25932cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)1008);
    // 0x259330: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x259330u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259334: 0x3aee823  subu        $sp, $sp, $t6
    ctx->pc = 0x259334u;
    SET_GPR_S32(ctx, 29, (int32_t)SUB32(GPR_U32(ctx, 29), GPR_U32(ctx, 14)));
    // 0x259338: 0xc07bb72  jal         func_1EEDC8
    ctx->pc = 0x259338u;
    SET_GPR_U32(ctx, 31, 0x259340u);
    ctx->pc = 0x25933Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259338u;
    // 0x25933c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEDC8u, 0x259338u, 0x259340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259340u;
label_259340:
    // 0x259340: 0x15ae03  sra         $s5, $s5, 24
    ctx->pc = 0x259340u;
    SET_GPR_S32(ctx, 21, SRA32(GPR_S32(ctx, 21), 24));
    // 0x259344: 0x3c070034  lui         $a3, 0x34
    ctx->pc = 0x259344u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)52 << 16));
    // 0x259348: 0x3a0a02d  daddu       $s4, $sp, $zero
    ctx->pc = 0x259348u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25934c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x25934cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259350: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x259350u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259354: 0x24e7139c  addiu       $a3, $a3, 0x139C
    ctx->pc = 0x259354u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 5020));
    // 0x259358: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x259358u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25935c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x25935Cu;
    {
        const bool branch_taken_0x25935c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x259360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25935Cu;
        // 0x259360: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25935c) {
            ctx->pc = 0x25937Cu;
            goto label_25937c;
        }
    }
    ctx->pc = 0x259364u;
    // 0x259364: 0x3c070034  lui         $a3, 0x34
    ctx->pc = 0x259364u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)52 << 16));
    // 0x259368: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x259368u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25936c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x25936cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259370: 0x24e7139c  addiu       $a3, $a3, 0x139C
    ctx->pc = 0x259370u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 5020));
    // 0x259374: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x259374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259378: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x259378u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_25937c:
    // 0x25937c: 0xc097d3c  jal         func_25F4F0
    ctx->pc = 0x25937Cu;
    SET_GPR_U32(ctx, 31, 0x259384u);
    ctx->pc = 0x25F4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F4F0u, 0x25937Cu, 0x259384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259384u;
label_259384:
    // 0x259384: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x259384u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x259388: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x259388u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25938c: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x25938cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x259390: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x259390u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259394: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x259394u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x259398: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x259398u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25939c: 0xafce0024  sw          $t6, 0x24($fp)
    ctx->pc = 0x25939cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 14));
    // 0x2593a0: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x2593a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2593a4: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x2593a4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2593a8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2593a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2593ac: 0xc0960a0  jal         func_258280
    ctx->pc = 0x2593ACu;
    SET_GPR_U32(ctx, 31, 0x2593B4u);
    ctx->pc = 0x2593B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2593ACu;
    // 0x2593b0: 0xdfc60020  ld          $a2, 0x20($fp) (Delay Slot)
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x258280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258280u, 0x2593ACu, 0x2593B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2593B4u;
label_2593b4:
    // 0x2593b4: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x2593b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2593b8: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x2593b8u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2593bc: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x2593bcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2593c0: 0xdfb10058  ld          $s1, 0x58($sp)
    ctx->pc = 0x2593c0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x2593c4: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x2593c4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2593c8: 0xdfb30068  ld          $s3, 0x68($sp)
    ctx->pc = 0x2593c8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x2593cc: 0xdfb40070  ld          $s4, 0x70($sp)
    ctx->pc = 0x2593ccu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2593d0: 0xdfb50078  ld          $s5, 0x78($sp)
    ctx->pc = 0x2593d0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x2593d4: 0xdfb60080  ld          $s6, 0x80($sp)
    ctx->pc = 0x2593d4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2593d8: 0xdfb70088  ld          $s7, 0x88($sp)
    ctx->pc = 0x2593d8u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x2593dc: 0xdfbe0090  ld          $fp, 0x90($sp)
    ctx->pc = 0x2593dcu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2593e0: 0xdfbf0098  ld          $ra, 0x98($sp)
    ctx->pc = 0x2593e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x2593e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2593E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2593E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2593E4u;
        // 0x2593e8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2593E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2593ECu;
    // 0x2593ec: 0x0  nop
    ctx->pc = 0x2593ecu;
    // NOP
label_2593f0:
    // 0x2593f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2593f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2593f4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x2593f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x2593f8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2593f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2593fc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2593fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x259400: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x259400u;
    SET_GPR_U32(ctx, 31, 0x259408u);
    ctx->pc = 0x259404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259400u;
    // 0x259404: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x259400u, 0x259408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259408u;
label_259408:
    // 0x259408: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x259408u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x25940c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25940cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259410: 0x25ef9f08  addiu       $t7, $t7, -0x60F8
    ctx->pc = 0x259410u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942472));
    // 0x259414: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x259414u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259418: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x259418u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x25941c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x25941cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x259420: 0x25ef3de0  addiu       $t7, $t7, 0x3DE0
    ctx->pc = 0x259420u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15840));
    // 0x259424: 0xc07c4e8  jal         func_1F13A0
    ctx->pc = 0x259424u;
    SET_GPR_U32(ctx, 31, 0x25942Cu);
    ctx->pc = 0x259428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259424u;
    // 0x259428: 0xae2f000c  sw          $t7, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F13A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F13A0u, 0x259424u, 0x25942Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25942Cu;
label_25942c:
    // 0x25942c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25942cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x259430: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x259430u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x259434: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x259434u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x259438: 0x3e00008  jr          $ra
    ctx->pc = 0x259438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25943Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259438u;
        // 0x25943c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259438u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259440u;
label_259440:
    // 0x259440: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x259440u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259444: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x259444u;
    SET_GPR_U32(ctx, 31, 0x25944Cu);
    ctx->pc = 0x259448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259444u;
    // 0x259448: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x259444u, 0x25944Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25944Cu;
label_25944c:
    // 0x25944c: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x25944Cu;
    SET_GPR_U32(ctx, 31, 0x259454u);
    ctx->pc = 0x259450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25944Cu;
    // 0x259450: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x25944Cu, 0x259454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259454u;
label_259454:
    // 0x259454: 0x0  nop
    ctx->pc = 0x259454u;
    // NOP
    // 0x259458: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x259458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25945c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25945cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x259460: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x259460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x259464: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x259464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x259468: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x259468u;
    SET_GPR_U32(ctx, 31, 0x259470u);
    ctx->pc = 0x25946Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259468u;
    // 0x25946c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x259468u, 0x259470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259470u;
label_259470:
    // 0x259470: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x259470u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x259474: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x259474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259478: 0x25ef9f08  addiu       $t7, $t7, -0x60F8
    ctx->pc = 0x259478u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942472));
    // 0x25947c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25947cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259480: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x259480u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x259484: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x259484u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x259488: 0x25ef3de0  addiu       $t7, $t7, 0x3DE0
    ctx->pc = 0x259488u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15840));
    // 0x25948c: 0xc07c4e8  jal         func_1F13A0
    ctx->pc = 0x25948Cu;
    SET_GPR_U32(ctx, 31, 0x259494u);
    ctx->pc = 0x259490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25948Cu;
    // 0x259490: 0xae2f000c  sw          $t7, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F13A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F13A0u, 0x25948Cu, 0x259494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259494u;
label_259494:
    // 0x259494: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x259494u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x259498: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x259498u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25949c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25949cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2594a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2594A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2594A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2594A0u;
        // 0x2594a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2594A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2594A8u;
label_2594a8:
    // 0x2594a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2594a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2594ac: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x2594ACu;
    SET_GPR_U32(ctx, 31, 0x2594B4u);
    ctx->pc = 0x2594B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2594ACu;
    // 0x2594b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x2594ACu, 0x2594B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2594B4u;
label_2594b4:
    // 0x2594b4: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x2594B4u;
    SET_GPR_U32(ctx, 31, 0x2594BCu);
    ctx->pc = 0x2594B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2594B4u;
    // 0x2594b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x2594B4u, 0x2594BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2594BCu;
label_2594bc:
    // 0x2594bc: 0x0  nop
    ctx->pc = 0x2594bcu;
    // NOP
    // 0x2594c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2594c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2594c4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x2594c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x2594c8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2594c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2594cc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x2594ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x2594d0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2594d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2594d4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x2594d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x2594d8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2594d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2594dc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2594dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2594e0: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x2594E0u;
    SET_GPR_U32(ctx, 31, 0x2594E8u);
    ctx->pc = 0x2594E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2594E0u;
    // 0x2594e4: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x2594E0u, 0x2594E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2594E8u;
label_2594e8:
    // 0x2594e8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x2594e8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x2594ec: 0xae50000c  sw          $s0, 0xC($s2)
    ctx->pc = 0x2594ecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 16));
    // 0x2594f0: 0x25ef9f08  addiu       $t7, $t7, -0x60F8
    ctx->pc = 0x2594f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942472));
    // 0x2594f4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2594f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2594f8: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x2594f8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
    // 0x2594fc: 0xc07c4e8  jal         func_1F13A0
    ctx->pc = 0x2594FCu;
    SET_GPR_U32(ctx, 31, 0x259504u);
    ctx->pc = 0x259500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2594FCu;
    // 0x259500: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F13A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F13A0u, 0x2594FCu, 0x259504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259504u;
label_259504:
    // 0x259504: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x259504u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x259508: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x259508u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25950c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x25950cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x259510: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x259510u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x259514: 0x3e00008  jr          $ra
    ctx->pc = 0x259514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259514u;
        // 0x259518: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259514u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25951Cu;
label_25951c:
    // 0x25951c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25951cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259520: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x259520u;
    SET_GPR_U32(ctx, 31, 0x259528u);
    ctx->pc = 0x259524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259520u;
    // 0x259524: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x259520u, 0x259528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259528u;
label_259528:
    // 0x259528: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x259528u;
    SET_GPR_U32(ctx, 31, 0x259530u);
    ctx->pc = 0x25952Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259528u;
    // 0x25952c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x259528u, 0x259530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259530u;
label_259530:
    // 0x259530: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x259530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x259534: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x259534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x259538: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x259538u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25953c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x25953cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x259540: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x259540u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259544: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x259544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x259548: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x259548u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25954c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x25954cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259550: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x259550u;
    SET_GPR_U32(ctx, 31, 0x259558u);
    ctx->pc = 0x259554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259550u;
    // 0x259554: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x259550u, 0x259558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259558u;
label_259558:
    // 0x259558: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x259558u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x25955c: 0xae50000c  sw          $s0, 0xC($s2)
    ctx->pc = 0x25955cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 16));
    // 0x259560: 0x25ef9f08  addiu       $t7, $t7, -0x60F8
    ctx->pc = 0x259560u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942472));
    // 0x259564: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x259564u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259568: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x259568u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
    // 0x25956c: 0xc07c4e8  jal         func_1F13A0
    ctx->pc = 0x25956Cu;
    SET_GPR_U32(ctx, 31, 0x259574u);
    ctx->pc = 0x259570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25956Cu;
    // 0x259570: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F13A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F13A0u, 0x25956Cu, 0x259574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259574u;
label_259574:
    // 0x259574: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x259574u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x259578: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x259578u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25957c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x25957cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x259580: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x259580u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x259584: 0x3e00008  jr          $ra
    ctx->pc = 0x259584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259584u;
        // 0x259588: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259584u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25958Cu;
label_25958c:
    // 0x25958c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25958cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259590: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x259590u;
    SET_GPR_U32(ctx, 31, 0x259598u);
    ctx->pc = 0x259594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259590u;
    // 0x259594: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x259590u, 0x259598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259598u;
label_259598:
    // 0x259598: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x259598u;
    SET_GPR_U32(ctx, 31, 0x2595A0u);
    ctx->pc = 0x25959Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259598u;
    // 0x25959c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x259598u, 0x2595A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2595A0u;
label_2595a0:
    // 0x2595a0: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x2595a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x2595a4: 0xacaf0000  sw          $t7, 0x0($a1)
    ctx->pc = 0x2595a4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 15));
    // 0x2595a8: 0x8c8e0014  lw          $t6, 0x14($a0)
    ctx->pc = 0x2595a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x2595ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2595ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2595B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2595ACu;
        // 0x2595b0: 0xacae0004  sw          $t6, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2595ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2595B4u;
    // 0x2595b4: 0x0  nop
    ctx->pc = 0x2595b4u;
    // NOP
    // 0x2595b8: 0x8c8f0018  lw          $t7, 0x18($a0)
    ctx->pc = 0x2595b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2595bc: 0xacaf0000  sw          $t7, 0x0($a1)
    ctx->pc = 0x2595bcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 15));
    // 0x2595c0: 0x8c8e001c  lw          $t6, 0x1C($a0)
    ctx->pc = 0x2595c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x2595c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2595C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2595C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2595C4u;
        // 0x2595c8: 0xacae0004  sw          $t6, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2595C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2595CCu;
    // 0x2595cc: 0x0  nop
    ctx->pc = 0x2595ccu;
    // NOP
    // 0x2595d0: 0x8c8f0028  lw          $t7, 0x28($a0)
    ctx->pc = 0x2595d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x2595d4: 0xacaf0000  sw          $t7, 0x0($a1)
    ctx->pc = 0x2595d4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 15));
    // 0x2595d8: 0x8c8e002c  lw          $t6, 0x2C($a0)
    ctx->pc = 0x2595d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x2595dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2595DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2595E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2595DCu;
        // 0x2595e0: 0xacae0004  sw          $t6, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2595DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2595E4u;
    // 0x2595e4: 0x0  nop
    ctx->pc = 0x2595e4u;
    // NOP
    // 0x2595e8: 0x8c8f0020  lw          $t7, 0x20($a0)
    ctx->pc = 0x2595e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x2595ec: 0xacaf0000  sw          $t7, 0x0($a1)
    ctx->pc = 0x2595ecu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 15));
    // 0x2595f0: 0x8c8e0024  lw          $t6, 0x24($a0)
    ctx->pc = 0x2595f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x2595f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2595F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2595F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2595F4u;
        // 0x2595f8: 0xacae0004  sw          $t6, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2595F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2595FCu;
    // 0x2595fc: 0x0  nop
    ctx->pc = 0x2595fcu;
    // NOP
    // 0x259600: 0x8c8f0034  lw          $t7, 0x34($a0)
    ctx->pc = 0x259600u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x259604: 0xacaf0000  sw          $t7, 0x0($a1)
    ctx->pc = 0x259604u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 15));
    // 0x259608: 0x8c8e0038  lw          $t6, 0x38($a0)
    ctx->pc = 0x259608u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x25960c: 0xacae0004  sw          $t6, 0x4($a1)
    ctx->pc = 0x25960cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 14));
    // 0x259610: 0x8c8f003c  lw          $t7, 0x3C($a0)
    ctx->pc = 0x259610u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x259614: 0xacaf0008  sw          $t7, 0x8($a1)
    ctx->pc = 0x259614u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 15));
    // 0x259618: 0x8c8e0040  lw          $t6, 0x40($a0)
    ctx->pc = 0x259618u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x25961c: 0xacae000c  sw          $t6, 0xC($a1)
    ctx->pc = 0x25961cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 14));
    // 0x259620: 0x8c8f0044  lw          $t7, 0x44($a0)
    ctx->pc = 0x259620u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x259624: 0xacaf0010  sw          $t7, 0x10($a1)
    ctx->pc = 0x259624u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 15));
    // 0x259628: 0x8c8e0048  lw          $t6, 0x48($a0)
    ctx->pc = 0x259628u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x25962c: 0xacae0014  sw          $t6, 0x14($a1)
    ctx->pc = 0x25962cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 14));
    // 0x259630: 0x8c8f004c  lw          $t7, 0x4C($a0)
    ctx->pc = 0x259630u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x259634: 0x3e00008  jr          $ra
    ctx->pc = 0x259634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259634u;
        // 0x259638: 0xacaf0018  sw          $t7, 0x18($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259634u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25963Cu;
    // 0x25963c: 0x0  nop
    ctx->pc = 0x25963cu;
    // NOP
    // 0x259640: 0x8c8f0050  lw          $t7, 0x50($a0)
    ctx->pc = 0x259640u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x259644: 0xacaf0000  sw          $t7, 0x0($a1)
    ctx->pc = 0x259644u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 15));
    // 0x259648: 0x8c8e0054  lw          $t6, 0x54($a0)
    ctx->pc = 0x259648u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x25964c: 0xacae0004  sw          $t6, 0x4($a1)
    ctx->pc = 0x25964cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 14));
    // 0x259650: 0x8c8f0058  lw          $t7, 0x58($a0)
    ctx->pc = 0x259650u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x259654: 0xacaf0008  sw          $t7, 0x8($a1)
    ctx->pc = 0x259654u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 15));
    // 0x259658: 0x8c8e005c  lw          $t6, 0x5C($a0)
    ctx->pc = 0x259658u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 92)));
    // 0x25965c: 0xacae000c  sw          $t6, 0xC($a1)
    ctx->pc = 0x25965cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 14));
    // 0x259660: 0x8c8f0060  lw          $t7, 0x60($a0)
    ctx->pc = 0x259660u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x259664: 0xacaf0010  sw          $t7, 0x10($a1)
    ctx->pc = 0x259664u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 15));
    // 0x259668: 0x8c8e0064  lw          $t6, 0x64($a0)
    ctx->pc = 0x259668u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x25966c: 0xacae0014  sw          $t6, 0x14($a1)
    ctx->pc = 0x25966cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 14));
    // 0x259670: 0x8c8f0068  lw          $t7, 0x68($a0)
    ctx->pc = 0x259670u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 104)));
    // 0x259674: 0x3e00008  jr          $ra
    ctx->pc = 0x259674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259674u;
        // 0x259678: 0xacaf0018  sw          $t7, 0x18($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259674u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25967Cu;
    // 0x25967c: 0x0  nop
    ctx->pc = 0x25967cu;
    // NOP
    // 0x259680: 0x8c8f006c  lw          $t7, 0x6C($a0)
    ctx->pc = 0x259680u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 108)));
    // 0x259684: 0xacaf0000  sw          $t7, 0x0($a1)
    ctx->pc = 0x259684u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 15));
    // 0x259688: 0x8c8e0070  lw          $t6, 0x70($a0)
    ctx->pc = 0x259688u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 112)));
    // 0x25968c: 0xacae0004  sw          $t6, 0x4($a1)
    ctx->pc = 0x25968cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 14));
    // 0x259690: 0x8c8f0074  lw          $t7, 0x74($a0)
    ctx->pc = 0x259690u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 116)));
    // 0x259694: 0xacaf0008  sw          $t7, 0x8($a1)
    ctx->pc = 0x259694u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 15));
    // 0x259698: 0x8c8e0078  lw          $t6, 0x78($a0)
    ctx->pc = 0x259698u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 120)));
    // 0x25969c: 0xacae000c  sw          $t6, 0xC($a1)
    ctx->pc = 0x25969cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 14));
    // 0x2596a0: 0x8c8f007c  lw          $t7, 0x7C($a0)
    ctx->pc = 0x2596a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 124)));
    // 0x2596a4: 0xacaf0010  sw          $t7, 0x10($a1)
    ctx->pc = 0x2596a4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 15));
    // 0x2596a8: 0x8c8e0080  lw          $t6, 0x80($a0)
    ctx->pc = 0x2596a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 128)));
    // 0x2596ac: 0xacae0014  sw          $t6, 0x14($a1)
    ctx->pc = 0x2596acu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 14));
    // 0x2596b0: 0x8c8f0084  lw          $t7, 0x84($a0)
    ctx->pc = 0x2596b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 132)));
    // 0x2596b4: 0xacaf0018  sw          $t7, 0x18($a1)
    ctx->pc = 0x2596b4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 15));
    // 0x2596b8: 0x8c8e0088  lw          $t6, 0x88($a0)
    ctx->pc = 0x2596b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 136)));
    // 0x2596bc: 0xacae001c  sw          $t6, 0x1C($a1)
    ctx->pc = 0x2596bcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 28), GPR_U32(ctx, 14));
    // 0x2596c0: 0x8c8f008c  lw          $t7, 0x8C($a0)
    ctx->pc = 0x2596c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 140)));
    // 0x2596c4: 0xacaf0020  sw          $t7, 0x20($a1)
    ctx->pc = 0x2596c4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 15));
    // 0x2596c8: 0x8c8e0090  lw          $t6, 0x90($a0)
    ctx->pc = 0x2596c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 144)));
    // 0x2596cc: 0xacae0024  sw          $t6, 0x24($a1)
    ctx->pc = 0x2596ccu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 36), GPR_U32(ctx, 14));
    // 0x2596d0: 0x8c8f0094  lw          $t7, 0x94($a0)
    ctx->pc = 0x2596d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 148)));
    // 0x2596d4: 0xacaf0028  sw          $t7, 0x28($a1)
    ctx->pc = 0x2596d4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 15));
    // 0x2596d8: 0x8c8e0098  lw          $t6, 0x98($a0)
    ctx->pc = 0x2596d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 152)));
    // 0x2596dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2596DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2596E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2596DCu;
        // 0x2596e0: 0xacae002c  sw          $t6, 0x2C($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 44), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2596DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2596E4u;
    // 0x2596e4: 0x0  nop
    ctx->pc = 0x2596e4u;
    // NOP
    // 0x2596e8: 0x8c8f009c  lw          $t7, 0x9C($a0)
    ctx->pc = 0x2596e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 156)));
    // 0x2596ec: 0xacaf0000  sw          $t7, 0x0($a1)
    ctx->pc = 0x2596ecu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 15));
    // 0x2596f0: 0x8c8e00a0  lw          $t6, 0xA0($a0)
    ctx->pc = 0x2596f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 160)));
    // 0x2596f4: 0xacae0004  sw          $t6, 0x4($a1)
    ctx->pc = 0x2596f4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 14));
    // 0x2596f8: 0x8c8f00a4  lw          $t7, 0xA4($a0)
    ctx->pc = 0x2596f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 164)));
    // 0x2596fc: 0xacaf0008  sw          $t7, 0x8($a1)
    ctx->pc = 0x2596fcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 15));
    // 0x259700: 0x8c8e00a8  lw          $t6, 0xA8($a0)
    ctx->pc = 0x259700u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 168)));
    // 0x259704: 0xacae000c  sw          $t6, 0xC($a1)
    ctx->pc = 0x259704u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 14));
    // 0x259708: 0x8c8f00ac  lw          $t7, 0xAC($a0)
    ctx->pc = 0x259708u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 172)));
    // 0x25970c: 0xacaf0010  sw          $t7, 0x10($a1)
    ctx->pc = 0x25970cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 15));
    // 0x259710: 0x8c8e00b0  lw          $t6, 0xB0($a0)
    ctx->pc = 0x259710u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 176)));
    // 0x259714: 0xacae0014  sw          $t6, 0x14($a1)
    ctx->pc = 0x259714u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 14));
    // 0x259718: 0x8c8f00b4  lw          $t7, 0xB4($a0)
    ctx->pc = 0x259718u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 180)));
    // 0x25971c: 0xacaf0018  sw          $t7, 0x18($a1)
    ctx->pc = 0x25971cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 15));
    // 0x259720: 0x8c8e00b8  lw          $t6, 0xB8($a0)
    ctx->pc = 0x259720u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 184)));
    // 0x259724: 0xacae001c  sw          $t6, 0x1C($a1)
    ctx->pc = 0x259724u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 28), GPR_U32(ctx, 14));
    // 0x259728: 0x8c8f00bc  lw          $t7, 0xBC($a0)
    ctx->pc = 0x259728u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 188)));
    // 0x25972c: 0xacaf0020  sw          $t7, 0x20($a1)
    ctx->pc = 0x25972cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 15));
    // 0x259730: 0x8c8e00c0  lw          $t6, 0xC0($a0)
    ctx->pc = 0x259730u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 192)));
    // 0x259734: 0xacae0024  sw          $t6, 0x24($a1)
    ctx->pc = 0x259734u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 36), GPR_U32(ctx, 14));
    // 0x259738: 0x8c8f00c4  lw          $t7, 0xC4($a0)
    ctx->pc = 0x259738u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x25973c: 0xacaf0028  sw          $t7, 0x28($a1)
    ctx->pc = 0x25973cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 15));
    // 0x259740: 0x8c8e00c8  lw          $t6, 0xC8($a0)
    ctx->pc = 0x259740u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 200)));
    // 0x259744: 0x3e00008  jr          $ra
    ctx->pc = 0x259744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259744u;
        // 0x259748: 0xacae002c  sw          $t6, 0x2C($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 44), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25974Cu;
    // 0x25974c: 0x0  nop
    ctx->pc = 0x25974cu;
    // NOP
label_259750:
    // 0x259750: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x259750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x259754: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x259754u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x259758: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x259758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25975c: 0x25ef9f08  addiu       $t7, $t7, -0x60F8
    ctx->pc = 0x25975cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942472));
    // 0x259760: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x259760u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x259764: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x259764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x259768: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x259768u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x25976c: 0x8c8e0008  lw          $t6, 0x8($a0)
    ctx->pc = 0x25976cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x259770: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x259770u;
    {
        const bool branch_taken_0x259770 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x259774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259770u;
        // 0x259774: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259770) {
            ctx->pc = 0x259780u;
            goto label_259780;
        }
    }
    ctx->pc = 0x259778u;
    // 0x259778: 0xc07ca16  jal         func_1F2858
    ctx->pc = 0x259778u;
    SET_GPR_U32(ctx, 31, 0x259780u);
    ctx->pc = 0x25977Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259778u;
    // 0x25977c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2858u, 0x259778u, 0x259780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259780u;
label_259780:
    // 0x259780: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x259780u;
    SET_GPR_U32(ctx, 31, 0x259788u);
    ctx->pc = 0x259784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259780u;
    // 0x259784: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x259780u, 0x259788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259788u;
label_259788:
    // 0x259788: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x259788u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25978c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25978cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x259790: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x259790u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x259794: 0x3e00008  jr          $ra
    ctx->pc = 0x259794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259794u;
        // 0x259798: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25979Cu;
label_25979c:
    // 0x25979c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25979cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2597a0: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x2597A0u;
    SET_GPR_U32(ctx, 31, 0x2597A8u);
    ctx->pc = 0x2597A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2597A0u;
    // 0x2597a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x2597A0u, 0x2597A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2597A8u;
label_2597a8:
    // 0x2597a8: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x2597A8u;
    SET_GPR_U32(ctx, 31, 0x2597B0u);
    ctx->pc = 0x2597ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2597A8u;
    // 0x2597ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x2597A8u, 0x2597B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2597B0u;
}
