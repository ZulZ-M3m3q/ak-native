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

// Function: sub_00262200
// Address: 0x262200 - 0x262368
void sub_00262200_0x262200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00262200_0x262200");
#endif

    switch (ctx->pc) {
        case 0x262200u: goto label_262200;
        case 0x262204u: goto label_262204;
        case 0x262208u: goto label_262208;
        case 0x26220cu: goto label_26220c;
        case 0x262210u: goto label_262210;
        case 0x262214u: goto label_262214;
        case 0x262218u: goto label_262218;
        case 0x26221cu: goto label_26221c;
        case 0x262220u: goto label_262220;
        case 0x262224u: goto label_262224;
        case 0x262228u: goto label_262228;
        case 0x26222cu: goto label_26222c;
        case 0x262230u: goto label_262230;
        case 0x262234u: goto label_262234;
        case 0x262238u: goto label_262238;
        case 0x26223cu: goto label_26223c;
        case 0x262240u: goto label_262240;
        case 0x262244u: goto label_262244;
        case 0x262248u: goto label_262248;
        case 0x26224cu: goto label_26224c;
        case 0x262250u: goto label_262250;
        case 0x262254u: goto label_262254;
        case 0x262258u: goto label_262258;
        case 0x26225cu: goto label_26225c;
        case 0x262260u: goto label_262260;
        case 0x262264u: goto label_262264;
        case 0x262268u: goto label_262268;
        case 0x26226cu: goto label_26226c;
        case 0x262270u: goto label_262270;
        case 0x262274u: goto label_262274;
        case 0x262278u: goto label_262278;
        case 0x26227cu: goto label_26227c;
        case 0x262280u: goto label_262280;
        case 0x262284u: goto label_262284;
        case 0x262288u: goto label_262288;
        case 0x26228cu: goto label_26228c;
        case 0x262290u: goto label_262290;
        case 0x262294u: goto label_262294;
        case 0x262298u: goto label_262298;
        case 0x26229cu: goto label_26229c;
        case 0x2622a0u: goto label_2622a0;
        case 0x2622a4u: goto label_2622a4;
        case 0x2622a8u: goto label_2622a8;
        case 0x2622acu: goto label_2622ac;
        case 0x2622b0u: goto label_2622b0;
        case 0x2622b4u: goto label_2622b4;
        case 0x2622b8u: goto label_2622b8;
        case 0x2622bcu: goto label_2622bc;
        case 0x2622c0u: goto label_2622c0;
        case 0x2622c4u: goto label_2622c4;
        case 0x2622c8u: goto label_2622c8;
        case 0x2622ccu: goto label_2622cc;
        case 0x2622d0u: goto label_2622d0;
        case 0x2622d4u: goto label_2622d4;
        case 0x2622d8u: goto label_2622d8;
        case 0x2622dcu: goto label_2622dc;
        case 0x2622e0u: goto label_2622e0;
        case 0x2622e4u: goto label_2622e4;
        case 0x2622e8u: goto label_2622e8;
        case 0x2622ecu: goto label_2622ec;
        case 0x2622f0u: goto label_2622f0;
        case 0x2622f4u: goto label_2622f4;
        case 0x2622f8u: goto label_2622f8;
        case 0x2622fcu: goto label_2622fc;
        case 0x262300u: goto label_262300;
        case 0x262304u: goto label_262304;
        case 0x262308u: goto label_262308;
        case 0x26230cu: goto label_26230c;
        case 0x262310u: goto label_262310;
        case 0x262314u: goto label_262314;
        case 0x262318u: goto label_262318;
        case 0x26231cu: goto label_26231c;
        case 0x262320u: goto label_262320;
        case 0x262324u: goto label_262324;
        case 0x262328u: goto label_262328;
        case 0x26232cu: goto label_26232c;
        case 0x262330u: goto label_262330;
        case 0x262334u: goto label_262334;
        case 0x262338u: goto label_262338;
        case 0x26233cu: goto label_26233c;
        case 0x262340u: goto label_262340;
        case 0x262344u: goto label_262344;
        case 0x262348u: goto label_262348;
        case 0x26234cu: goto label_26234c;
        case 0x262350u: goto label_262350;
        case 0x262354u: goto label_262354;
        case 0x262358u: goto label_262358;
        case 0x26235cu: goto label_26235c;
        case 0x262360u: goto label_262360;
        case 0x262364u: goto label_262364;
        default: break;
    }

    ctx->pc = 0x262200u;

label_262200:
    // 0x262200: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x262200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_262204:
    // 0x262204: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x262204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_262208:
    // 0x262208: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x262208u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
label_26220c:
    // 0x26220c: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x26220cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
label_262210:
    // 0x262210: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x262210u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
label_262214:
    // 0x262214: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x262214u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_262218:
    // 0x262218: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x262218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
label_26221c:
    // 0x26221c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x26221cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_262220:
    // 0x262220: 0x8c8c002c  lw          $t4, 0x2C($a0)
    ctx->pc = 0x262220u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
label_262224:
    // 0x262224: 0x318f0008  andi        $t7, $t4, 0x8
    ctx->pc = 0x262224u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)8);
label_262228:
    // 0x262228: 0x11e00019  beqz        $t7, . + 4 + (0x19 << 2)
label_26222c:
    if (ctx->pc == 0x26222Cu) {
        ctx->pc = 0x26222Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262228u;
        // 0x26222c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262230u;
        goto label_262230;
    }
    ctx->pc = 0x262228u;
    {
        const bool branch_taken_0x262228 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x26222Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262228u;
        // 0x26222c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262228) {
            ctx->pc = 0x262290u;
            goto label_262290;
        }
    }
    ctx->pc = 0x262230u;
label_262230:
    // 0x262230: 0x55e00  sll         $t3, $a1, 24
    ctx->pc = 0x262230u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
label_262234:
    // 0x262234: 0x8c8f0014  lw          $t7, 0x14($a0)
    ctx->pc = 0x262234u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_262238:
    // 0x262238: 0xb5e03  sra         $t3, $t3, 24
    ctx->pc = 0x262238u;
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 11), 24));
label_26223c:
    // 0x26223c: 0x8c8d0018  lw          $t5, 0x18($a0)
    ctx->pc = 0x26223cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_262240:
    // 0x262240: 0x59027  nor         $s2, $zero, $a1
    ctx->pc = 0x262240u;
    SET_GPR_U64(ctx, 18, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 5)));
label_262244:
    // 0x262244: 0xa3ab0000  sb          $t3, 0x0($sp)
    ctx->pc = 0x262244u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 11));
label_262248:
    // 0x262248: 0x1ed782b  sltu        $t7, $t7, $t5
    ctx->pc = 0x262248u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
label_26224c:
    // 0x26224c: 0x11e0002c  beqz        $t7, . + 4 + (0x2C << 2)
label_262250:
    if (ctx->pc == 0x262250u) {
        ctx->pc = 0x262250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26224Cu;
        // 0x262250: 0x2e530001  sltiu       $s3, $s2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x262254u;
        goto label_262254;
    }
    ctx->pc = 0x26224Cu;
    {
        const bool branch_taken_0x26224c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x262250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26224Cu;
        // 0x262250: 0x2e530001  sltiu       $s3, $s2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26224c) {
            ctx->pc = 0x262300u;
            goto label_262300;
        }
    }
    ctx->pc = 0x262254u;
label_262254:
    // 0x262254: 0x81aeffff  lb          $t6, -0x1($t5)
    ctx->pc = 0x262254u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 13), 4294967295)));
label_262258:
    // 0x262258: 0x318f0010  andi        $t7, $t4, 0x10
    ctx->pc = 0x262258u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)16);
label_26225c:
    // 0x26225c: 0xf782b  sltu        $t7, $zero, $t7
    ctx->pc = 0x26225cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_262260:
    // 0x262260: 0x16e7026  xor         $t6, $t3, $t6
    ctx->pc = 0x262260u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) ^ GPR_U64(ctx, 14));
label_262264:
    // 0x262264: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x262264u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
label_262268:
    // 0x262268: 0x1660001d  bnez        $s3, . + 4 + (0x1D << 2)
label_26226c:
    if (ctx->pc == 0x26226Cu) {
        ctx->pc = 0x26226Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262268u;
        // 0x26226c: 0x2dce0001  sltiu       $t6, $t6, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x262270u;
        goto label_262270;
    }
    ctx->pc = 0x262268u;
    {
        const bool branch_taken_0x262268 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x26226Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262268u;
        // 0x26226c: 0x2dce0001  sltiu       $t6, $t6, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x262268) {
            ctx->pc = 0x2622E0u;
            goto label_2622e0;
        }
    }
    ctx->pc = 0x262270u;
label_262270:
    // 0x262270: 0x11c0000f  beqz        $t6, . + 4 + (0xF << 2)
label_262274:
    if (ctx->pc == 0x262274u) {
        ctx->pc = 0x262278u;
        goto label_262278;
    }
    ctx->pc = 0x262270u;
    {
        const bool branch_taken_0x262270 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x262270) {
            ctx->pc = 0x2622B0u;
            goto label_2622b0;
        }
    }
    ctx->pc = 0x262278u;
label_262278:
    // 0x262278: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_26227c:
    if (ctx->pc == 0x26227Cu) {
        ctx->pc = 0x26227Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262278u;
        // 0x26227c: 0xac8d0018  sw          $t5, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262280u;
        goto label_262280;
    }
    ctx->pc = 0x262278u;
    {
        const bool branch_taken_0x262278 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x26227Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262278u;
        // 0x26227c: 0xac8d0018  sw          $t5, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262278) {
            ctx->pc = 0x26228Cu;
            goto label_26228c;
        }
    }
    ctx->pc = 0x262280u;
label_262280:
    // 0x262280: 0x8c8f0024  lw          $t7, 0x24($a0)
    ctx->pc = 0x262280u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_262284:
    // 0x262284: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x262284u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_262288:
    // 0x262288: 0xac8f0024  sw          $t7, 0x24($a0)
    ctx->pc = 0x262288u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 15));
label_26228c:
    // 0x26228c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x26228cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_262290:
    // 0x262290: 0xa2000085  sb          $zero, 0x85($s0)
    ctx->pc = 0x262290u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 133), (uint8_t)GPR_U32(ctx, 0));
label_262294:
    // 0x262294: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x262294u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_262298:
    // 0x262298: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x262298u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_26229c:
    // 0x26229c: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x26229cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_2622a0:
    // 0x2622a0: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x2622a0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_2622a4:
    // 0x2622a4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2622a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_2622a8:
    // 0x2622a8: 0x3e00008  jr          $ra
label_2622ac:
    if (ctx->pc == 0x2622ACu) {
        ctx->pc = 0x2622ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2622A8u;
        // 0x2622ac: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2622B0u;
        goto label_2622b0;
    }
    ctx->pc = 0x2622A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2622ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2622A8u;
        // 0x2622ac: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2622A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2622B0u;
label_2622b0:
    // 0x2622b0: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_2622b4:
    if (ctx->pc == 0x2622B4u) {
        ctx->pc = 0x2622B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2622B0u;
        // 0x2622b4: 0xac8d0018  sw          $t5, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2622B8u;
        goto label_2622b8;
    }
    ctx->pc = 0x2622B0u;
    {
        const bool branch_taken_0x2622b0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2622B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2622B0u;
        // 0x2622b4: 0xac8d0018  sw          $t5, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2622b0) {
            ctx->pc = 0x2622C4u;
            goto label_2622c4;
        }
    }
    ctx->pc = 0x2622B8u;
label_2622b8:
    // 0x2622b8: 0x8c8f0024  lw          $t7, 0x24($a0)
    ctx->pc = 0x2622b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_2622bc:
    // 0x2622bc: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x2622bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_2622c0:
    // 0x2622c0: 0xac8f0024  sw          $t7, 0x24($a0)
    ctx->pc = 0x2622c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 15));
label_2622c4:
    // 0x2622c4: 0xc097ea0  jal         func_25FA80
label_2622c8:
    if (ctx->pc == 0x2622C8u) {
        ctx->pc = 0x2622CCu;
        goto label_2622cc;
    }
    ctx->pc = 0x2622C4u;
    SET_GPR_U32(ctx, 31, 0x2622CCu);
    ctx->pc = 0x25FA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25FA80u, 0x2622C4u, 0x2622CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2622CCu;
label_2622cc:
    // 0x2622cc: 0x8e0e0018  lw          $t6, 0x18($s0)
    ctx->pc = 0x2622ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_2622d0:
    // 0x2622d0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2622d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2622d4:
    // 0x2622d4: 0x93af0000  lbu         $t7, 0x0($sp)
    ctx->pc = 0x2622d4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_2622d8:
    // 0x2622d8: 0x1000ffed  b           . + 4 + (-0x13 << 2)
label_2622dc:
    if (ctx->pc == 0x2622DCu) {
        ctx->pc = 0x2622DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2622D8u;
        // 0x2622dc: 0xa1cf0000  sb          $t7, 0x0($t6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2622E0u;
        goto label_2622e0;
    }
    ctx->pc = 0x2622D8u;
    {
        const bool branch_taken_0x2622d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2622DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2622D8u;
        // 0x2622dc: 0xa1cf0000  sb          $t7, 0x0($t6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2622d8) {
            ctx->pc = 0x262290u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_262290;
        }
    }
    ctx->pc = 0x2622E0u;
label_2622e0:
    // 0x2622e0: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_2622e4:
    if (ctx->pc == 0x2622E4u) {
        ctx->pc = 0x2622E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2622E0u;
        // 0x2622e4: 0xac8d0018  sw          $t5, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2622E8u;
        goto label_2622e8;
    }
    ctx->pc = 0x2622E0u;
    {
        const bool branch_taken_0x2622e0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2622E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2622E0u;
        // 0x2622e4: 0xac8d0018  sw          $t5, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2622e0) {
            ctx->pc = 0x2622F4u;
            goto label_2622f4;
        }
    }
    ctx->pc = 0x2622E8u;
label_2622e8:
    // 0x2622e8: 0x8c8f0024  lw          $t7, 0x24($a0)
    ctx->pc = 0x2622e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_2622ec:
    // 0x2622ec: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x2622ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_2622f0:
    // 0x2622f0: 0xac8f0024  sw          $t7, 0x24($a0)
    ctx->pc = 0x2622f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 15));
label_2622f4:
    // 0x2622f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2622f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2622f8:
    // 0x2622f8: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
label_2622fc:
    if (ctx->pc == 0x2622FCu) {
        ctx->pc = 0x2622FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2622F8u;
        // 0x2622fc: 0x232100b  movn        $v0, $s1, $s2 (Delay Slot)
        if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262300u;
        goto label_262300;
    }
    ctx->pc = 0x2622F8u;
    {
        const bool branch_taken_0x2622f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2622FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2622F8u;
        // 0x2622fc: 0x232100b  movn        $v0, $s1, $s2 (Delay Slot)
        if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2622f8) {
            ctx->pc = 0x262290u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_262290;
        }
    }
    ctx->pc = 0x262300u;
label_262300:
    // 0x262300: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x262300u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_262304:
    // 0x262304: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x262304u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_262308:
    // 0x262308: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x262308u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_26230c:
    // 0x26230c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x26230cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_262310:
    // 0x262310: 0x8dee0010  lw          $t6, 0x10($t7)
    ctx->pc = 0x262310u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_262314:
    // 0x262314: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x262314u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_262318:
    // 0x262318: 0x1c0f809  jalr        $t6
label_26231c:
    if (ctx->pc == 0x26231Cu) {
        ctx->pc = 0x26231Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262318u;
        // 0x26231c: 0x24080018  addiu       $t0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262320u;
        goto label_262320;
    }
    ctx->pc = 0x262318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x262320u);
        ctx->pc = 0x26231Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262318u;
        // 0x26231c: 0x24080018  addiu       $t0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262318u, 0x262320u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x262320u;
label_262320:
    // 0x262320: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x262320u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_262324:
    // 0x262324: 0x8de20024  lw          $v0, 0x24($t7)
    ctx->pc = 0x262324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_262328:
    // 0x262328: 0x40f809  jalr        $v0
label_26232c:
    if (ctx->pc == 0x26232Cu) {
        ctx->pc = 0x26232Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262328u;
        // 0x26232c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262330u;
        goto label_262330;
    }
    ctx->pc = 0x262328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x262330u);
        ctx->pc = 0x26232Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262328u;
        // 0x26232c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262328u, 0x262330u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x262330u;
label_262330:
    // 0x262330: 0x1660fff1  bnez        $s3, . + 4 + (-0xF << 2)
label_262334:
    if (ctx->pc == 0x262334u) {
        ctx->pc = 0x262334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262330u;
        // 0x262334: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262338u;
        goto label_262338;
    }
    ctx->pc = 0x262330u;
    {
        const bool branch_taken_0x262330 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x262334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262330u;
        // 0x262334: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262330) {
            ctx->pc = 0x2622F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2622f8;
        }
    }
    ctx->pc = 0x262338u;
label_262338:
    // 0x262338: 0x8e0f0018  lw          $t7, 0x18($s0)
    ctx->pc = 0x262338u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_26233c:
    // 0x26233c: 0x83ad0000  lb          $t5, 0x0($sp)
    ctx->pc = 0x26233cu;
    SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_262340:
    // 0x262340: 0x81ee0000  lb          $t6, 0x0($t7)
    ctx->pc = 0x262340u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
label_262344:
    // 0x262344: 0x11aeffd2  beq         $t5, $t6, . + 4 + (-0x2E << 2)
label_262348:
    if (ctx->pc == 0x262348u) {
        ctx->pc = 0x262348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262344u;
        // 0x262348: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26234Cu;
        goto label_26234c;
    }
    ctx->pc = 0x262344u;
    {
        const bool branch_taken_0x262344 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 14));
        ctx->pc = 0x262348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262344u;
        // 0x262348: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262344) {
            ctx->pc = 0x262290u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_262290;
        }
    }
    ctx->pc = 0x26234Cu;
label_26234c:
    // 0x26234c: 0xc097ea0  jal         func_25FA80
label_262350:
    if (ctx->pc == 0x262350u) {
        ctx->pc = 0x262350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26234Cu;
        // 0x262350: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262354u;
        goto label_262354;
    }
    ctx->pc = 0x26234Cu;
    SET_GPR_U32(ctx, 31, 0x262354u);
    ctx->pc = 0x262350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26234Cu;
    // 0x262350: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25FA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25FA80u, 0x26234Cu, 0x262354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262354u;
label_262354:
    // 0x262354: 0x8e0e0018  lw          $t6, 0x18($s0)
    ctx->pc = 0x262354u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_262358:
    // 0x262358: 0x93af0000  lbu         $t7, 0x0($sp)
    ctx->pc = 0x262358u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_26235c:
    // 0x26235c: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
label_262360:
    if (ctx->pc == 0x262360u) {
        ctx->pc = 0x262360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26235Cu;
        // 0x262360: 0xa1cf0000  sb          $t7, 0x0($t6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262364u;
        goto label_262364;
    }
    ctx->pc = 0x26235Cu;
    {
        const bool branch_taken_0x26235c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26235Cu;
        // 0x262360: 0xa1cf0000  sb          $t7, 0x0($t6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26235c) {
            ctx->pc = 0x26228Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26228c;
        }
    }
    ctx->pc = 0x262364u;
label_262364:
    // 0x262364: 0x0  nop
    ctx->pc = 0x262364u;
    // NOP
    ctx->pc = 0x262368u;
}
