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

// Function: sub_001431F0
// Address: 0x1431f0 - 0x143358
void sub_001431F0_0x1431f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001431F0_0x1431f0");
#endif

    switch (ctx->pc) {
        case 0x143294u: goto label_143294;
        case 0x1432b0u: goto label_1432b0;
        case 0x1432d0u: goto label_1432d0;
        default: break;
    }

    ctx->pc = 0x1431f0u;

    // 0x1431f0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1431f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1431f4: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x1431f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
    // 0x1431f8: 0xffb20070  sd          $s2, 0x70($sp)
    ctx->pc = 0x1431f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 18));
    // 0x1431fc: 0xffb10068  sd          $s1, 0x68($sp)
    ctx->pc = 0x1431fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 17));
    // 0x143200: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x143200u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143204: 0xffb30078  sd          $s3, 0x78($sp)
    ctx->pc = 0x143204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 19));
    // 0x143208: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x143208u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x14320c: 0xffbf0088  sd          $ra, 0x88($sp)
    ctx->pc = 0x14320cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 31));
    // 0x143210: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x143210u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x143214: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x143214u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x143218: 0x11e00046  beqz        $t7, . + 4 + (0x46 << 2)
    ctx->pc = 0x143218u;
    {
        const bool branch_taken_0x143218 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14321Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143218u;
        // 0x14321c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143218) {
            ctx->pc = 0x143334u;
            goto label_143334;
        }
    }
    ctx->pc = 0x143220u;
    // 0x143220: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x143220u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x143224: 0xc4810010  lwc1        $f1, 0x10($a0)
    ctx->pc = 0x143224u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x143228: 0x25efa8a4  addiu       $t7, $t7, -0x575C
    ctx->pc = 0x143228u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944932));
    // 0x14322c: 0x788b0010  lq          $t3, 0x10($a0)
    ctx->pc = 0x14322cu;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x143230: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x143230u;
    { uint32_t bits = FAST_READ32(0x37A8A4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x143234: 0x788e0030  lq          $t6, 0x30($a0)
    ctx->pc = 0x143234u;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x143238: 0x788f0020  lq          $t7, 0x20($a0)
    ctx->pc = 0x143238u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x14323c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x14323cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x143240: 0x788d0040  lq          $t5, 0x40($a0)
    ctx->pc = 0x143240u;
    SET_GPR_VEC(ctx, 13, READ128(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x143244: 0x788c0050  lq          $t4, 0x50($a0)
    ctx->pc = 0x143244u;
    SET_GPR_VEC(ctx, 12, READ128(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x143248: 0x8f938d28  lw          $s3, -0x72D8($gp)
    ctx->pc = 0x143248u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937896)));
    // 0x14324c: 0x7fab0000  sq          $t3, 0x0($sp)
    ctx->pc = 0x14324cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 11));
    // 0x143250: 0x7faf0010  sq          $t7, 0x10($sp)
    ctx->pc = 0x143250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 15));
    // 0x143254: 0x7fae0020  sq          $t6, 0x20($sp)
    ctx->pc = 0x143254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 14));
    // 0x143258: 0x7fad0030  sq          $t5, 0x30($sp)
    ctx->pc = 0x143258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 13));
    // 0x14325c: 0x7fac0040  sq          $t4, 0x40($sp)
    ctx->pc = 0x14325cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 12));
    // 0x143260: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x143260u;
    {
        const bool branch_taken_0x143260 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x143264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143260u;
        // 0x143264: 0xafa00050  sw          $zero, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143260) {
            ctx->pc = 0x143280u;
            goto label_143280;
        }
    }
    ctx->pc = 0x143268u;
    // 0x143268: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x143268u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x14326c: 0xac8f0010  sw          $t7, 0x10($a0)
    ctx->pc = 0x14326cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 15));
    // 0x143270: 0x8cae0004  lw          $t6, 0x4($a1)
    ctx->pc = 0x143270u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x143274: 0xac8e0014  sw          $t6, 0x14($a0)
    ctx->pc = 0x143274u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 14));
    // 0x143278: 0x8caf0008  lw          $t7, 0x8($a1)
    ctx->pc = 0x143278u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x14327c: 0xac8f0018  sw          $t7, 0x18($a0)
    ctx->pc = 0x14327cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 15));
label_143280:
    // 0x143280: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x143280u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x143284: 0x19e00018  blez        $t7, . + 4 + (0x18 << 2)
    ctx->pc = 0x143284u;
    {
        const bool branch_taken_0x143284 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x143288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143284u;
        // 0x143288: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143284) {
            ctx->pc = 0x1432E8u;
            goto label_1432e8;
        }
    }
    ctx->pc = 0x14328Cu;
    // 0x14328c: 0x24140014  addiu       $s4, $zero, 0x14
    ctx->pc = 0x14328cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x143290: 0x8e0400e0  lw          $a0, 0xE0($s0)
    ctx->pc = 0x143290u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 224)));
label_143294:
    // 0x143294: 0x2112821  addu        $a1, $s0, $s1
    ctx->pc = 0x143294u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x143298: 0x24a50060  addiu       $a1, $a1, 0x60
    ctx->pc = 0x143298u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 96));
    // 0x14329c: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x14329cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1432a0: 0x942018  mult        $a0, $a0, $s4
    ctx->pc = 0x1432a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1432a4: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x1432a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x1432a8: 0xc068e74  jal         func_1A39D0
    ctx->pc = 0x1432A8u;
    SET_GPR_U32(ctx, 31, 0x1432B0u);
    ctx->pc = 0x1432ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1432A8u;
    // 0x1432ac: 0x24840044  addiu       $a0, $a0, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A39D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A39D0u, 0x1432A8u, 0x1432B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1432B0u;
label_1432b0:
    // 0x1432b0: 0x8fae0050  lw          $t6, 0x50($sp)
    ctx->pc = 0x1432b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1432b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1432b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1432b8: 0x11c0000b  beqz        $t6, . + 4 + (0xB << 2)
    ctx->pc = 0x1432B8u;
    {
        const bool branch_taken_0x1432b8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1432BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1432B8u;
        // 0x1432bc: 0x26050010  addiu       $a1, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1432b8) {
            ctx->pc = 0x1432E8u;
            goto label_1432e8;
        }
    }
    ctx->pc = 0x1432C0u;
    // 0x1432c0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1432C0u;
    {
        const bool branch_taken_0x1432c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1432c0) {
            ctx->pc = 0x1432C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1432C0u;
            // 0x1432c4: 0x8e0f0004  lw          $t7, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1432D8u;
            goto label_1432d8;
        }
    }
    ctx->pc = 0x1432C8u;
    // 0x1432c8: 0xc068f08  jal         func_1A3C20
    ctx->pc = 0x1432C8u;
    SET_GPR_U32(ctx, 31, 0x1432D0u);
    ctx->pc = 0x1A3C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A3C20u, 0x1432C8u, 0x1432D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1432D0u;
label_1432d0:
    // 0x1432d0: 0x8fae0050  lw          $t6, 0x50($sp)
    ctx->pc = 0x1432d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1432d4: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x1432d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1432d8:
    // 0x1432d8: 0x22e8821  addu        $s1, $s1, $t6
    ctx->pc = 0x1432d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 14)));
    // 0x1432dc: 0x22f782a  slt         $t7, $s1, $t7
    ctx->pc = 0x1432dcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1432e0: 0x55e0ffec  bnel        $t7, $zero, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1432E0u;
    {
        const bool branch_taken_0x1432e0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1432e0) {
            ctx->pc = 0x1432E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1432E0u;
            // 0x1432e4: 0x8e0400e0  lw          $a0, 0xE0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 224)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x143294u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_143294;
        }
    }
    ctx->pc = 0x1432E8u;
label_1432e8:
    // 0x1432e8: 0x7bab0000  lq          $t3, 0x0($sp)
    ctx->pc = 0x1432e8u;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1432ec: 0x8e0f0010  lw          $t7, 0x10($s0)
    ctx->pc = 0x1432ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1432f0: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x1432f0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
    // 0x1432f4: 0x7baa0010  lq          $t2, 0x10($sp)
    ctx->pc = 0x1432f4u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1432f8: 0x7ba90020  lq          $t1, 0x20($sp)
    ctx->pc = 0x1432f8u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1432fc: 0x8e0f0014  lw          $t7, 0x14($s0)
    ctx->pc = 0x1432fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x143300: 0xae4f0004  sw          $t7, 0x4($s2)
    ctx->pc = 0x143300u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 15));
    // 0x143304: 0x7bac0030  lq          $t4, 0x30($sp)
    ctx->pc = 0x143304u;
    SET_GPR_VEC(ctx, 12, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x143308: 0x7bad0040  lq          $t5, 0x40($sp)
    ctx->pc = 0x143308u;
    SET_GPR_VEC(ctx, 13, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14330c: 0x8e0e0018  lw          $t6, 0x18($s0)
    ctx->pc = 0x14330cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x143310: 0xae4e0008  sw          $t6, 0x8($s2)
    ctx->pc = 0x143310u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 14));
    // 0x143314: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x143314u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x143318: 0x7e0b0010  sq          $t3, 0x10($s0)
    ctx->pc = 0x143318u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), GPR_VEC(ctx, 11));
    // 0x14331c: 0x35ef0002  ori         $t7, $t7, 0x2
    ctx->pc = 0x14331cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)2);
    // 0x143320: 0x7e0a0020  sq          $t2, 0x20($s0)
    ctx->pc = 0x143320u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), GPR_VEC(ctx, 10));
    // 0x143324: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x143324u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x143328: 0x7e090030  sq          $t1, 0x30($s0)
    ctx->pc = 0x143328u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 48), GPR_VEC(ctx, 9));
    // 0x14332c: 0x7e0c0040  sq          $t4, 0x40($s0)
    ctx->pc = 0x14332cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 64), GPR_VEC(ctx, 12));
    // 0x143330: 0x7e0d0050  sq          $t5, 0x50($s0)
    ctx->pc = 0x143330u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 80), GPR_VEC(ctx, 13));
label_143334:
    // 0x143334: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x143334u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x143338: 0xdfb10068  ld          $s1, 0x68($sp)
    ctx->pc = 0x143338u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x14333c: 0xdfb20070  ld          $s2, 0x70($sp)
    ctx->pc = 0x14333cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x143340: 0xdfb30078  ld          $s3, 0x78($sp)
    ctx->pc = 0x143340u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x143344: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x143344u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x143348: 0xdfbf0088  ld          $ra, 0x88($sp)
    ctx->pc = 0x143348u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x14334c: 0x3e00008  jr          $ra
    ctx->pc = 0x14334Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x143350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14334Cu;
        // 0x143350: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14334Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x143354u;
    // 0x143354: 0x0  nop
    ctx->pc = 0x143354u;
    // NOP
    ctx->pc = 0x143358u;
}
