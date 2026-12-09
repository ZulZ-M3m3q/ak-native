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

// Function: sub_00259160
// Address: 0x259160 - 0x2592a8
void sub_00259160_0x259160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00259160_0x259160");
#endif

    switch (ctx->pc) {
        case 0x2591f8u: goto label_2591f8;
        case 0x25923cu: goto label_25923c;
        case 0x25926cu: goto label_25926c;
        default: break;
    }

    ctx->pc = 0x259160u;

    // 0x259160: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x259160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x259164: 0x240f0030  addiu       $t7, $zero, 0x30
    ctx->pc = 0x259164u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x259168: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x259168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
    // 0x25916c: 0x240e0148  addiu       $t6, $zero, 0x148
    ctx->pc = 0x25916cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 328));
    // 0x259170: 0xffb10058  sd          $s1, 0x58($sp)
    ctx->pc = 0x259170u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 17));
    // 0x259174: 0x94e00  sll         $t1, $t1, 24
    ctx->pc = 0x259174u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 24));
    // 0x259178: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x259178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x25917c: 0x24100010  addiu       $s0, $zero, 0x10
    ctx->pc = 0x25917cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x259180: 0xffb30068  sd          $s3, 0x68($sp)
    ctx->pc = 0x259180u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 19));
    // 0x259184: 0x94e03  sra         $t1, $t1, 24
    ctx->pc = 0x259184u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 24));
    // 0x259188: 0xffb40070  sd          $s4, 0x70($sp)
    ctx->pc = 0x259188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 20));
    // 0x25918c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x25918cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259190: 0xffb50078  sd          $s5, 0x78($sp)
    ctx->pc = 0x259190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 21));
    // 0x259194: 0x140982d  daddu       $s3, $t2, $zero
    ctx->pc = 0x259194u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259198: 0xffb60080  sd          $s6, 0x80($sp)
    ctx->pc = 0x259198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 22));
    // 0x25919c: 0xffb70088  sd          $s7, 0x88($sp)
    ctx->pc = 0x25919cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 23));
    // 0x2591a0: 0x8ae00  sll         $s5, $t0, 24
    ctx->pc = 0x2591a0u;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
    // 0x2591a4: 0xffbe0090  sd          $fp, 0x90($sp)
    ctx->pc = 0x2591a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 30));
    // 0x2591a8: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x2591a8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2591ac: 0xffbf0098  sd          $ra, 0x98($sp)
    ctx->pc = 0x2591acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 31));
    // 0x2591b0: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x2591b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2591b4: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x2591b4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2591b8: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x2591b8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2591bc: 0x8ced0008  lw          $t5, 0x8($a3)
    ctx->pc = 0x2591bcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x2591c0: 0x27d20010  addiu       $s2, $fp, 0x10
    ctx->pc = 0x2591c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x2591c4: 0x8ceb0000  lw          $t3, 0x0($a3)
    ctx->pc = 0x2591c4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2591c8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2591c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2591cc: 0x31ad0004  andi        $t5, $t5, 0x4
    ctx->pc = 0x2591ccu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)4);
    // 0x2591d0: 0xffc60000  sd          $a2, 0x0($fp)
    ctx->pc = 0x2591d0u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 6));
    // 0x2591d4: 0x1ed700a  movz        $t6, $t7, $t5
    ctx->pc = 0x2591d4u;
    if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 15));
    // 0x2591d8: 0x296c0011  slti        $t4, $t3, 0x11
    ctx->pc = 0x2591d8u;
    SET_GPR_U64(ctx, 12, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x2591dc: 0x25ce000f  addiu       $t6, $t6, 0xF
    ctx->pc = 0x2591dcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 15));
    // 0x2591e0: 0x16c800b  movn        $s0, $t3, $t4
    ctx->pc = 0x2591e0u;
    if (GPR_U64(ctx, 12) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 11));
    // 0x2591e4: 0x31ce03f0  andi        $t6, $t6, 0x3F0
    ctx->pc = 0x2591e4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)1008);
    // 0x2591e8: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x2591e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2591ec: 0x3aee823  subu        $sp, $sp, $t6
    ctx->pc = 0x2591ecu;
    SET_GPR_S32(ctx, 29, (int32_t)SUB32(GPR_U32(ctx, 29), GPR_U32(ctx, 14)));
    // 0x2591f0: 0xc07bb72  jal         func_1EEDC8
    ctx->pc = 0x2591F0u;
    SET_GPR_U32(ctx, 31, 0x2591F8u);
    ctx->pc = 0x2591F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2591F0u;
    // 0x2591f4: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEDC8u, 0x2591F0u, 0x2591F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2591F8u;
label_2591f8:
    // 0x2591f8: 0x15ae03  sra         $s5, $s5, 24
    ctx->pc = 0x2591f8u;
    SET_GPR_S32(ctx, 21, SRA32(GPR_S32(ctx, 21), 24));
    // 0x2591fc: 0x3c070034  lui         $a3, 0x34
    ctx->pc = 0x2591fcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)52 << 16));
    // 0x259200: 0x3a0a02d  daddu       $s4, $sp, $zero
    ctx->pc = 0x259200u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259204: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x259204u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259208: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x259208u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25920c: 0x24e7139c  addiu       $a3, $a3, 0x139C
    ctx->pc = 0x25920cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 5020));
    // 0x259210: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x259210u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259214: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x259214u;
    {
        const bool branch_taken_0x259214 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x259218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259214u;
        // 0x259218: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259214) {
            ctx->pc = 0x259234u;
            goto label_259234;
        }
    }
    ctx->pc = 0x25921Cu;
    // 0x25921c: 0x3c070034  lui         $a3, 0x34
    ctx->pc = 0x25921cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)52 << 16));
    // 0x259220: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x259220u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259224: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x259224u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259228: 0x24e7139c  addiu       $a3, $a3, 0x139C
    ctx->pc = 0x259228u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 5020));
    // 0x25922c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x25922cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259230: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x259230u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_259234:
    // 0x259234: 0xc097d14  jal         func_25F450
    ctx->pc = 0x259234u;
    SET_GPR_U32(ctx, 31, 0x25923Cu);
    ctx->pc = 0x25F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F450u, 0x259234u, 0x25923Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25923Cu;
label_25923c:
    // 0x25923c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x25923cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x259240: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x259240u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259244: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x259244u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x259248: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x259248u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25924c: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x25924cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x259250: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x259250u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259254: 0xafce0024  sw          $t6, 0x24($fp)
    ctx->pc = 0x259254u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 14));
    // 0x259258: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x259258u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25925c: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x25925cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259260: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x259260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259264: 0xc0960a0  jal         func_258280
    ctx->pc = 0x259264u;
    SET_GPR_U32(ctx, 31, 0x25926Cu);
    ctx->pc = 0x259268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259264u;
    // 0x259268: 0xdfc60020  ld          $a2, 0x20($fp) (Delay Slot)
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x258280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258280u, 0x259264u, 0x25926Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25926Cu;
label_25926c:
    // 0x25926c: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x25926cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259270: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x259270u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259274: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x259274u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x259278: 0xdfb10058  ld          $s1, 0x58($sp)
    ctx->pc = 0x259278u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x25927c: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x25927cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x259280: 0xdfb30068  ld          $s3, 0x68($sp)
    ctx->pc = 0x259280u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x259284: 0xdfb40070  ld          $s4, 0x70($sp)
    ctx->pc = 0x259284u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x259288: 0xdfb50078  ld          $s5, 0x78($sp)
    ctx->pc = 0x259288u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x25928c: 0xdfb60080  ld          $s6, 0x80($sp)
    ctx->pc = 0x25928cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x259290: 0xdfb70088  ld          $s7, 0x88($sp)
    ctx->pc = 0x259290u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x259294: 0xdfbe0090  ld          $fp, 0x90($sp)
    ctx->pc = 0x259294u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x259298: 0xdfbf0098  ld          $ra, 0x98($sp)
    ctx->pc = 0x259298u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x25929c: 0x3e00008  jr          $ra
    ctx->pc = 0x25929Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2592A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25929Cu;
        // 0x2592a0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25929Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2592A4u;
    // 0x2592a4: 0x0  nop
    ctx->pc = 0x2592a4u;
    // NOP
    ctx->pc = 0x2592a8u;
}
