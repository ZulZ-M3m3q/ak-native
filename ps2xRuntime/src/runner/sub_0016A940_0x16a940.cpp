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

// Function: sub_0016A940
// Address: 0x16a940 - 0x16ab38
void sub_0016A940_0x16a940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016A940_0x16a940");
#endif

    switch (ctx->pc) {
        case 0x16a960u: goto label_16a960;
        case 0x16a9c0u: goto label_16a9c0;
        case 0x16a9dcu: goto label_16a9dc;
        case 0x16aa18u: goto label_16aa18;
        case 0x16aa34u: goto label_16aa34;
        case 0x16aa4cu: goto label_16aa4c;
        case 0x16aa84u: goto label_16aa84;
        case 0x16aa98u: goto label_16aa98;
        case 0x16aaa8u: goto label_16aaa8;
        case 0x16aad8u: goto label_16aad8;
        case 0x16ab20u: goto label_16ab20;
        default: break;
    }

    ctx->pc = 0x16a940u;

label_16a940:
    // 0x16a940: 0x8f8f956c  lw          $t7, -0x6A94($gp)
    ctx->pc = 0x16a940u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940012)));
    // 0x16a944: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16a944u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16a948: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16a948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16a94c: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x16a94cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x16a950: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x16A950u;
    {
        const bool branch_taken_0x16a950 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x16A954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A950u;
        // 0x16a954: 0xaf8f956c  sw          $t7, -0x6A94($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294940012), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a950) {
            ctx->pc = 0x16A960u;
            goto label_16a960;
        }
    }
    ctx->pc = 0x16A958u;
    // 0x16a958: 0xc05aa02  jal         func_16A808
    ctx->pc = 0x16A958u;
    SET_GPR_U32(ctx, 31, 0x16A960u);
    ctx->pc = 0x16A808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16A808u, 0x16A958u, 0x16A960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A960u;
label_16a960:
    // 0x16a960: 0x8f8ea2bc  lw          $t6, -0x5D44($gp)
    ctx->pc = 0x16a960u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943420)));
    // 0x16a964: 0x3c0c9d2c  lui         $t4, 0x9D2C
    ctx->pc = 0x16a964u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)40236 << 16));
    // 0x16a968: 0x358c5680  ori         $t4, $t4, 0x5680
    ctx->pc = 0x16a968u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)22144);
    // 0x16a96c: 0x8f8d9574  lw          $t5, -0x6A8C($gp)
    ctx->pc = 0x16a96cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940020)));
    // 0x16a970: 0x8dc20000  lw          $v0, 0x0($t6)
    ctx->pc = 0x16a970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x16a974: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x16a974u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x16a978: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16a978u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16a97c: 0x27ac2  srl         $t7, $v0, 11
    ctx->pc = 0x16a97cu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 2), 11));
    // 0x16a980: 0xaf8d9574  sw          $t5, -0x6A8C($gp)
    ctx->pc = 0x16a980u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940020), GPR_U32(ctx, 13));
    // 0x16a984: 0x4f1026  xor         $v0, $v0, $t7
    ctx->pc = 0x16a984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 15));
    // 0x16a988: 0x25ce0004  addiu       $t6, $t6, 0x4
    ctx->pc = 0x16a988u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
    // 0x16a98c: 0x279c0  sll         $t7, $v0, 7
    ctx->pc = 0x16a98cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x16a990: 0xaf8ea2bc  sw          $t6, -0x5D44($gp)
    ctx->pc = 0x16a990u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943420), GPR_U32(ctx, 14));
    // 0x16a994: 0x1ec7824  and         $t7, $t7, $t4
    ctx->pc = 0x16a994u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 12));
    // 0x16a998: 0x4f1026  xor         $v0, $v0, $t7
    ctx->pc = 0x16a998u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 15));
    // 0x16a99c: 0x273c0  sll         $t6, $v0, 15
    ctx->pc = 0x16a99cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 2), 15));
    // 0x16a9a0: 0x3c0fefc6  lui         $t7, 0xEFC6
    ctx->pc = 0x16a9a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61382 << 16));
    // 0x16a9a4: 0x1cf7024  and         $t6, $t6, $t7
    ctx->pc = 0x16a9a4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x16a9a8: 0x4e1026  xor         $v0, $v0, $t6
    ctx->pc = 0x16a9a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 14));
    // 0x16a9ac: 0x27c82  srl         $t7, $v0, 18
    ctx->pc = 0x16a9acu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 2), 18));
    // 0x16a9b0: 0x4f1026  xor         $v0, $v0, $t7
    ctx->pc = 0x16a9b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 15));
    // 0x16a9b4: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x16a9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x16a9b8: 0x3e00008  jr          $ra
    ctx->pc = 0x16A9B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16A9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A9B8u;
        // 0x16a9bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16A9B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16A9C0u;
label_16a9c0:
    // 0x16a9c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16a9c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16a9c4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16a9c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16a9c8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16a9c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16a9cc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x16a9ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x16a9d0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x16a9d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a9d4: 0xc05aa50  jal         func_16A940
    ctx->pc = 0x16A9D4u;
    SET_GPR_U32(ctx, 31, 0x16A9DCu);
    ctx->pc = 0x16A9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A9D4u;
    // 0x16a9d8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16A940u;
    goto label_16a940;
    ctx->pc = 0x16A9DCu;
label_16a9dc:
    // 0x16a9dc: 0x2118023  subu        $s0, $s0, $s1
    ctx->pc = 0x16a9dcu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x16a9e0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x16a9e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x16a9e4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x16a9e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16a9e8: 0x501018  mult        $v0, $v0, $s0
    ctx->pc = 0x16a9e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x16a9ec: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x16a9ecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x16a9f0: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x16A9F0u;
    {
        const bool branch_taken_0x16a9f0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x16a9f0) {
            ctx->pc = 0x16A9F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16A9F0u;
            // 0x16a9f4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x16A9F8u;
            goto label_16a9f8;
        }
    }
    ctx->pc = 0x16A9F8u;
label_16a9f8:
    // 0x16a9f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16a9f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16a9fc: 0x4f001a  div         $zero, $v0, $t7
    ctx->pc = 0x16a9fcu;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x16aa00: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16aa00u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16aa04: 0x1012  mflo        $v0
    ctx->pc = 0x16aa04u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x16aa08: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x16aa08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x16aa0c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16aa0cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16aa10: 0x3e00008  jr          $ra
    ctx->pc = 0x16AA10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16AA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AA10u;
        // 0x16aa14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16AA10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16AA18u;
label_16aa18:
    // 0x16aa18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16aa18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16aa1c: 0xe7b5000c  swc1        $f21, 0xC($sp)
    ctx->pc = 0x16aa1cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x16aa20: 0xe7b40008  swc1        $f20, 0x8($sp)
    ctx->pc = 0x16aa20u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x16aa24: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x16aa24u;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x16aa28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16aa28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16aa2c: 0xc05aa50  jal         func_16A940
    ctx->pc = 0x16AA2Cu;
    SET_GPR_U32(ctx, 31, 0x16AA34u);
    ctx->pc = 0x16AA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AA2Cu;
    // 0x16aa30: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x16A940u;
    goto label_16a940;
    ctx->pc = 0x16AA34u;
label_16aa34:
    // 0x16aa34: 0x304f0001  andi        $t7, $v0, 0x1
    ctx->pc = 0x16aa34u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x16aa38: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x16aa38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16aa3c: 0x4400011  bltz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x16AA3Cu;
    {
        const bool branch_taken_0x16aa3c = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x16AA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AA3Cu;
        // 0x16aa40: 0x27042  srl         $t6, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16aa3c) {
            ctx->pc = 0x16AA84u;
            goto label_16aa84;
        }
    }
    ctx->pc = 0x16AA44u;
    // 0x16aa44: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x16aa44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x16aa48: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x16aa48u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_16aa4c:
    // 0x16aa4c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x16aa4cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x16aa50: 0x4614a841  sub.s       $f1, $f21, $f20
    ctx->pc = 0x16aa50u;
    ctx->f[1] = FPU_SUB_S(ctx->f[21], ctx->f[20]);
    // 0x16aa54: 0x25efb0e8  addiu       $t7, $t7, -0x4F18
    ctx->pc = 0x16aa54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947048));
    // 0x16aa58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16aa58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16aa5c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x16aa5cu;
    { uint32_t bits = FAST_READ32(0x37B0E8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16aa60: 0x0  nop
    ctx->pc = 0x16aa60u;
    // NOP
    // 0x16aa64: 0x0  nop
    ctx->pc = 0x16aa64u;
    // NOP
    // 0x16aa68: 0x46001003  div.s       $f0, $f2, $f0
    ctx->pc = 0x16aa68u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[2], ctx->f[0]); }
    // 0x16aa6c: 0xc7b5000c  lwc1        $f21, 0xC($sp)
    ctx->pc = 0x16aa6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x16aa70: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x16aa70u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x16aa74: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x16aa74u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x16aa78: 0xc7b40008  lwc1        $f20, 0x8($sp)
    ctx->pc = 0x16aa78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x16aa7c: 0x3e00008  jr          $ra
    ctx->pc = 0x16AA7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16AA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AA7Cu;
        // 0x16aa80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16AA7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16AA84u;
label_16aa84:
    // 0x16aa84: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x16aa84u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x16aa88: 0x448f1000  mtc1        $t7, $f2
    ctx->pc = 0x16aa88u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x16aa8c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x16aa8cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x16aa90: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x16AA90u;
    {
        const bool branch_taken_0x16aa90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16AA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AA90u;
        // 0x16aa94: 0x46021080  add.s       $f2, $f2, $f2 (Delay Slot)
        ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16aa90) {
            ctx->pc = 0x16AA4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16aa4c;
        }
    }
    ctx->pc = 0x16AA98u;
label_16aa98:
    // 0x16aa98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16aa98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16aa9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16aa9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16aaa0: 0xc05aa50  jal         func_16A940
    ctx->pc = 0x16AAA0u;
    SET_GPR_U32(ctx, 31, 0x16AAA8u);
    ctx->pc = 0x16A940u;
    goto label_16a940;
    ctx->pc = 0x16AAA8u;
label_16aaa8:
    // 0x16aaa8: 0x304f0080  andi        $t7, $v0, 0x80
    ctx->pc = 0x16aaa8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x16aaac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16aaacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16aab0: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x16aab0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16aab4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x16aab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x16aab8: 0x1cf100a  movz        $v0, $t6, $t7
    ctx->pc = 0x16aab8u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 14));
    // 0x16aabc: 0x3e00008  jr          $ra
    ctx->pc = 0x16AABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16AAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AABCu;
        // 0x16aac0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16AABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16AAC4u;
    // 0x16aac4: 0x0  nop
    ctx->pc = 0x16aac4u;
    // NOP
    // 0x16aac8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16aac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16aacc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16aaccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16aad0: 0xc05aa50  jal         func_16A940
    ctx->pc = 0x16AAD0u;
    SET_GPR_U32(ctx, 31, 0x16AAD8u);
    ctx->pc = 0x16A940u;
    goto label_16a940;
    ctx->pc = 0x16AAD8u;
label_16aad8:
    // 0x16aad8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x16aad8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x16aadc: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x16aadcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x16aae0: 0x25efb0ec  addiu       $t7, $t7, -0x4F14
    ctx->pc = 0x16aae0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947052));
    // 0x16aae4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x16AAE4u;
    {
        const bool branch_taken_0x16aae4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16AAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AAE4u;
        // 0x16aae8: 0xc5e00000  lwc1        $f0, 0x0($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x16aae4) {
            ctx->pc = 0x16AAF8u;
            goto label_16aaf8;
        }
    }
    ctx->pc = 0x16AAECu;
    // 0x16aaec: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x16aaecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x16aaf0: 0x25efb0f0  addiu       $t7, $t7, -0x4F10
    ctx->pc = 0x16aaf0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947056));
    // 0x16aaf4: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x16aaf4u;
    { uint32_t bits = FAST_READ32(0x37B0F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_16aaf8:
    // 0x16aaf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16aaf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16aafc: 0x3e00008  jr          $ra
    ctx->pc = 0x16AAFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16AB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AAFCu;
        // 0x16ab00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16AAFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16AB04u;
    // 0x16ab04: 0x0  nop
    ctx->pc = 0x16ab04u;
    // NOP
    // 0x16ab08: 0x46006064  .word       0x46006064                   # cvt.w.s     $f1, $f12 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x16ab08u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[12]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x16ab0c: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x16ab0cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x16ab10: 0x448f0800  mtc1        $t7, $f1
    ctx->pc = 0x16ab10u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x16ab14: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x16ab14u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x16ab18: 0x3e00008  jr          $ra
    ctx->pc = 0x16AB18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16AB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AB18u;
        // 0x16ab1c: 0x46016001  sub.s       $f0, $f12, $f1 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16AB18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16AB20u;
label_16ab20:
    // 0x16ab20: 0x46006024  .word       0x46006024                   # cvt.w.s     $f0, $f12 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x16ab20u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[12]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x16ab24: 0x440f0000  mfc1        $t7, $f0
    ctx->pc = 0x16ab24u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x16ab28: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x16ab28u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16ab2c: 0x3e00008  jr          $ra
    ctx->pc = 0x16AB2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16AB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AB2Cu;
        // 0x16ab30: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16AB2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16AB34u;
    // 0x16ab34: 0x0  nop
    ctx->pc = 0x16ab34u;
    // NOP
    ctx->pc = 0x16ab38u;
}
