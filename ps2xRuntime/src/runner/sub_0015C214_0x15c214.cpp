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

// Function: sub_0015C214
// Address: 0x15c214 - 0x15c45c
void sub_0015C214_0x15c214(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015C214_0x15c214");
#endif

    switch (ctx->pc) {
        case 0x15c248u: goto label_15c248;
        case 0x15c268u: goto label_15c268;
        case 0x15c280u: goto label_15c280;
        case 0x15c2b4u: goto label_15c2b4;
        case 0x15c2c8u: goto label_15c2c8;
        case 0x15c2dcu: goto label_15c2dc;
        case 0x15c2f0u: goto label_15c2f0;
        case 0x15c318u: goto label_15c318;
        case 0x15c340u: goto label_15c340;
        case 0x15c354u: goto label_15c354;
        case 0x15c37cu: goto label_15c37c;
        case 0x15c3ccu: goto label_15c3cc;
        case 0x15c3f8u: goto label_15c3f8;
        case 0x15c414u: goto label_15c414;
        case 0x15c440u: goto label_15c440;
        default: break;
    }

    ctx->pc = 0x15c214u;

label_15c214:
    // 0x15c214: 0x27bdfdb0  addiu       $sp, $sp, -0x250
    ctx->pc = 0x15c214u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966704));
    // 0x15c218: 0xffbe0240  sd          $fp, 0x240($sp)
    ctx->pc = 0x15c218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 576), GPR_U64(ctx, 30));
    // 0x15c21c: 0xffbf0248  sd          $ra, 0x248($sp)
    ctx->pc = 0x15c21cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 584), GPR_U64(ctx, 31));
    // 0x15c220: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15c220u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c224: 0xffc40000  sd          $a0, 0x0($fp)
    ctx->pc = 0x15c224u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 4));
    // 0x15c228: 0xffc50008  sd          $a1, 0x8($fp)
    ctx->pc = 0x15c228u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 8), GPR_U64(ctx, 5));
    // 0x15c22c: 0xffc60010  sd          $a2, 0x10($fp)
    ctx->pc = 0x15c22cu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 6));
    // 0x15c230: 0xdfcf0010  ld          $t7, 0x10($fp)
    ctx->pc = 0x15c230u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15c234: 0x1de00004  bgtz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x15C234u;
    {
        const bool branch_taken_0x15c234 = (GPR_S64(ctx, 15) > 0);
        if (branch_taken_0x15c234) {
            ctx->pc = 0x15C248u;
            goto label_15c248;
        }
    }
    ctx->pc = 0x15C23Cu;
    // 0x15c23c: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15c23cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15c240: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x15C240u;
    {
        const bool branch_taken_0x15c240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15C244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C240u;
        // 0x15c244: 0xffcf0230  sd          $t7, 0x230($fp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 30), 560), GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15c240) {
            ctx->pc = 0x15C3B4u;
            goto label_15c3b4;
        }
    }
    ctx->pc = 0x15C248u;
label_15c248:
    // 0x15c248: 0x240f1db7  addiu       $t7, $zero, 0x1DB7
    ctx->pc = 0x15c248u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7607));
    // 0x15c24c: 0xf7cf8  dsll        $t7, $t7, 19
    ctx->pc = 0x15c24cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 19);
    // 0x15c250: 0x35ef8320  ori         $t7, $t7, 0x8320
    ctx->pc = 0x15c250u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)33568);
    // 0x15c254: 0xffcf0130  sd          $t7, 0x130($fp)
    ctx->pc = 0x15c254u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 304), GPR_U64(ctx, 15));
    // 0x15c258: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x15c258u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15c25c: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x15c25cu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
    // 0x15c260: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x15c260u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15c264: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x15c264u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
label_15c268:
    // 0x15c268: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x15c268u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x15c26c: 0x29ef0020  slti        $t7, $t7, 0x20
    ctx->pc = 0x15c26cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x15c270: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15C270u;
    {
        const bool branch_taken_0x15c270 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15c270) {
            ctx->pc = 0x15C280u;
            goto label_15c280;
        }
    }
    ctx->pc = 0x15C278u;
    // 0x15c278: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x15C278u;
    {
        const bool branch_taken_0x15c278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15c278) {
            ctx->pc = 0x15C2B4u;
            goto label_15c2b4;
        }
    }
    ctx->pc = 0x15C280u;
label_15c280:
    // 0x15c280: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x15c280u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x15c284: 0xf78c0  sll         $t7, $t7, 3
    ctx->pc = 0x15c284u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15c288: 0x1fe7821  addu        $t7, $t7, $fp
    ctx->pc = 0x15c288u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 30)));
    // 0x15c28c: 0x25ee0130  addiu       $t6, $t7, 0x130
    ctx->pc = 0x15c28cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 304));
    // 0x15c290: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x15c290u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x15c294: 0xfdcf0000  sd          $t7, 0x0($t6)
    ctx->pc = 0x15c294u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 0), GPR_U64(ctx, 15));
    // 0x15c298: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x15c298u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x15c29c: 0xf7878  dsll        $t7, $t7, 1
    ctx->pc = 0x15c29cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 1);
    // 0x15c2a0: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x15c2a0u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
    // 0x15c2a4: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x15c2a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x15c2a8: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15c2a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15c2ac: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x15C2ACu;
    {
        const bool branch_taken_0x15c2ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15C2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C2ACu;
        // 0x15c2b0: 0xafcf0018  sw          $t7, 0x18($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15c2ac) {
            ctx->pc = 0x15C268u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15c268;
        }
    }
    ctx->pc = 0x15C2B4u;
label_15c2b4:
    // 0x15c2b4: 0x27cf0030  addiu       $t7, $fp, 0x30
    ctx->pc = 0x15c2b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 48));
    // 0x15c2b8: 0x27ce0130  addiu       $t6, $fp, 0x130
    ctx->pc = 0x15c2b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 304));
    // 0x15c2bc: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x15c2bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c2c0: 0xc057062  jal         func_15C188
    ctx->pc = 0x15C2C0u;
    SET_GPR_U32(ctx, 31, 0x15C2C8u);
    ctx->pc = 0x15C2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C2C0u;
    // 0x15c2c4: 0x1c0282d  daddu       $a1, $t6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C188u, 0x15C2C0u, 0x15C2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C2C8u;
label_15c2c8:
    // 0x15c2c8: 0x27cf0130  addiu       $t7, $fp, 0x130
    ctx->pc = 0x15c2c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 304));
    // 0x15c2cc: 0x27ce0030  addiu       $t6, $fp, 0x30
    ctx->pc = 0x15c2ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 48));
    // 0x15c2d0: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x15c2d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c2d4: 0xc057062  jal         func_15C188
    ctx->pc = 0x15C2D4u;
    SET_GPR_U32(ctx, 31, 0x15C2DCu);
    ctx->pc = 0x15C2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C2D4u;
    // 0x15c2d8: 0x1c0282d  daddu       $a1, $t6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C188u, 0x15C2D4u, 0x15C2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C2DCu;
label_15c2dc:
    // 0x15c2dc: 0x27cf0030  addiu       $t7, $fp, 0x30
    ctx->pc = 0x15c2dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 48));
    // 0x15c2e0: 0x27ce0130  addiu       $t6, $fp, 0x130
    ctx->pc = 0x15c2e0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 304));
    // 0x15c2e4: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x15c2e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c2e8: 0xc057062  jal         func_15C188
    ctx->pc = 0x15C2E8u;
    SET_GPR_U32(ctx, 31, 0x15C2F0u);
    ctx->pc = 0x15C2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C2E8u;
    // 0x15c2ec: 0x1c0282d  daddu       $a1, $t6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C188u, 0x15C2E8u, 0x15C2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C2F0u;
label_15c2f0:
    // 0x15c2f0: 0xdfcf0010  ld          $t7, 0x10($fp)
    ctx->pc = 0x15c2f0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15c2f4: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x15c2f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x15c2f8: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x15c2f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x15c2fc: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x15c2fcu;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x15c300: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x15C300u;
    {
        const bool branch_taken_0x15c300 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15c300) {
            ctx->pc = 0x15C320u;
            goto label_15c320;
        }
    }
    ctx->pc = 0x15C308u;
    // 0x15c308: 0x27cf0030  addiu       $t7, $fp, 0x30
    ctx->pc = 0x15c308u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 48));
    // 0x15c30c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x15c30cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c310: 0xc05703f  jal         func_15C0FC
    ctx->pc = 0x15C310u;
    SET_GPR_U32(ctx, 31, 0x15C318u);
    ctx->pc = 0x15C314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C310u;
    // 0x15c314: 0xdfc50000  ld          $a1, 0x0($fp) (Delay Slot)
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C0FCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C0FCu, 0x15C310u, 0x15C318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C318u;
label_15c318:
    // 0x15c318: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15c318u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c31c: 0xffcf0000  sd          $t7, 0x0($fp)
    ctx->pc = 0x15c31cu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 15));
label_15c320:
    // 0x15c320: 0xdfcf0010  ld          $t7, 0x10($fp)
    ctx->pc = 0x15c320u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15c324: 0xf787b  dsra        $t7, $t7, 1
    ctx->pc = 0x15c324u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> 1);
    // 0x15c328: 0xffcf0010  sd          $t7, 0x10($fp)
    ctx->pc = 0x15c328u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 15));
    // 0x15c32c: 0xdfcf0010  ld          $t7, 0x10($fp)
    ctx->pc = 0x15c32cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15c330: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15C330u;
    {
        const bool branch_taken_0x15c330 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15c330) {
            ctx->pc = 0x15C340u;
            goto label_15c340;
        }
    }
    ctx->pc = 0x15C338u;
    // 0x15c338: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x15C338u;
    {
        const bool branch_taken_0x15c338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15c338) {
            ctx->pc = 0x15C39Cu;
            goto label_15c39c;
        }
    }
    ctx->pc = 0x15C340u;
label_15c340:
    // 0x15c340: 0x27cf0130  addiu       $t7, $fp, 0x130
    ctx->pc = 0x15c340u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 304));
    // 0x15c344: 0x27ce0030  addiu       $t6, $fp, 0x30
    ctx->pc = 0x15c344u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 48));
    // 0x15c348: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x15c348u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c34c: 0xc057062  jal         func_15C188
    ctx->pc = 0x15C34Cu;
    SET_GPR_U32(ctx, 31, 0x15C354u);
    ctx->pc = 0x15C350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C34Cu;
    // 0x15c350: 0x1c0282d  daddu       $a1, $t6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C188u, 0x15C34Cu, 0x15C354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C354u;
label_15c354:
    // 0x15c354: 0xdfcf0010  ld          $t7, 0x10($fp)
    ctx->pc = 0x15c354u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15c358: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x15c358u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x15c35c: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x15c35cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x15c360: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x15c360u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x15c364: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x15C364u;
    {
        const bool branch_taken_0x15c364 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15c364) {
            ctx->pc = 0x15C384u;
            goto label_15c384;
        }
    }
    ctx->pc = 0x15C36Cu;
    // 0x15c36c: 0x27cf0130  addiu       $t7, $fp, 0x130
    ctx->pc = 0x15c36cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 304));
    // 0x15c370: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x15c370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c374: 0xc05703f  jal         func_15C0FC
    ctx->pc = 0x15C374u;
    SET_GPR_U32(ctx, 31, 0x15C37Cu);
    ctx->pc = 0x15C378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C374u;
    // 0x15c378: 0xdfc50000  ld          $a1, 0x0($fp) (Delay Slot)
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C0FCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C0FCu, 0x15C374u, 0x15C37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C37Cu;
label_15c37c:
    // 0x15c37c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15c37cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c380: 0xffcf0000  sd          $t7, 0x0($fp)
    ctx->pc = 0x15c380u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 15));
label_15c384:
    // 0x15c384: 0xdfcf0010  ld          $t7, 0x10($fp)
    ctx->pc = 0x15c384u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15c388: 0xf787b  dsra        $t7, $t7, 1
    ctx->pc = 0x15c388u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> 1);
    // 0x15c38c: 0xffcf0010  sd          $t7, 0x10($fp)
    ctx->pc = 0x15c38cu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 15));
    // 0x15c390: 0xdfcf0010  ld          $t7, 0x10($fp)
    ctx->pc = 0x15c390u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15c394: 0x15e0ffd1  bnez        $t7, . + 4 + (-0x2F << 2)
    ctx->pc = 0x15C394u;
    {
        const bool branch_taken_0x15c394 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15c394) {
            ctx->pc = 0x15C2DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15c2dc;
        }
    }
    ctx->pc = 0x15C39Cu;
label_15c39c:
    // 0x15c39c: 0xdfce0000  ld          $t6, 0x0($fp)
    ctx->pc = 0x15c39cu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15c3a0: 0xdfcf0008  ld          $t7, 0x8($fp)
    ctx->pc = 0x15c3a0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15c3a4: 0x1cf7826  xor         $t7, $t6, $t7
    ctx->pc = 0x15c3a4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) ^ GPR_U64(ctx, 15));
    // 0x15c3a8: 0xffcf0000  sd          $t7, 0x0($fp)
    ctx->pc = 0x15c3a8u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 15));
    // 0x15c3ac: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15c3acu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15c3b0: 0xffcf0230  sd          $t7, 0x230($fp)
    ctx->pc = 0x15c3b0u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 560), GPR_U64(ctx, 15));
label_15c3b4:
    // 0x15c3b4: 0xdfc20230  ld          $v0, 0x230($fp)
    ctx->pc = 0x15c3b4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 30), 560)));
    // 0x15c3b8: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15c3b8u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c3bc: 0xdfbe0240  ld          $fp, 0x240($sp)
    ctx->pc = 0x15c3bcu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x15c3c0: 0xdfbf0248  ld          $ra, 0x248($sp)
    ctx->pc = 0x15c3c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 584)));
    // 0x15c3c4: 0x3e00008  jr          $ra
    ctx->pc = 0x15C3C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15C3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C3C4u;
        // 0x15c3c8: 0x27bd0250  addiu       $sp, $sp, 0x250 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 592));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15C3C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15C3CCu;
label_15c3cc:
    // 0x15c3cc: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x15c3ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15c3d0: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x15c3d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x15c3d4: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x15c3d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x15c3d8: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15c3d8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c3dc: 0xffc40000  sd          $a0, 0x0($fp)
    ctx->pc = 0x15c3dcu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 4));
    // 0x15c3e0: 0xffc50008  sd          $a1, 0x8($fp)
    ctx->pc = 0x15c3e0u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 8), GPR_U64(ctx, 5));
    // 0x15c3e4: 0xffc60010  sd          $a2, 0x10($fp)
    ctx->pc = 0x15c3e4u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 6));
    // 0x15c3e8: 0xdfc40000  ld          $a0, 0x0($fp)
    ctx->pc = 0x15c3e8u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15c3ec: 0xdfc50008  ld          $a1, 0x8($fp)
    ctx->pc = 0x15c3ecu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15c3f0: 0xc057085  jal         func_15C214
    ctx->pc = 0x15C3F0u;
    SET_GPR_U32(ctx, 31, 0x15C3F8u);
    ctx->pc = 0x15C3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C3F0u;
    // 0x15c3f4: 0xdfc60010  ld          $a2, 0x10($fp) (Delay Slot)
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C214u;
    goto label_15c214;
    ctx->pc = 0x15C3F8u;
label_15c3f8:
    // 0x15c3f8: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15c3f8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c3fc: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x15c3fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c400: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15c400u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c404: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x15c404u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15c408: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x15c408u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15c40c: 0x3e00008  jr          $ra
    ctx->pc = 0x15C40Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15C410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C40Cu;
        // 0x15c410: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15C40Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15C414u;
label_15c414:
    // 0x15c414: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x15c414u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15c418: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x15c418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x15c41c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x15c41cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x15c420: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15c420u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c424: 0xffc40000  sd          $a0, 0x0($fp)
    ctx->pc = 0x15c424u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 4));
    // 0x15c428: 0xffc50008  sd          $a1, 0x8($fp)
    ctx->pc = 0x15c428u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 8), GPR_U64(ctx, 5));
    // 0x15c42c: 0xffc60010  sd          $a2, 0x10($fp)
    ctx->pc = 0x15c42cu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 6));
    // 0x15c430: 0xdfc40000  ld          $a0, 0x0($fp)
    ctx->pc = 0x15c430u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15c434: 0xdfc50008  ld          $a1, 0x8($fp)
    ctx->pc = 0x15c434u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15c438: 0xc057085  jal         func_15C214
    ctx->pc = 0x15C438u;
    SET_GPR_U32(ctx, 31, 0x15C440u);
    ctx->pc = 0x15C43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C438u;
    // 0x15c43c: 0xdfc60010  ld          $a2, 0x10($fp) (Delay Slot)
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C214u;
    goto label_15c214;
    ctx->pc = 0x15C440u;
label_15c440:
    // 0x15c440: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15c440u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c444: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x15c444u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c448: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15c448u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c44c: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x15c44cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15c450: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x15c450u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15c454: 0x3e00008  jr          $ra
    ctx->pc = 0x15C454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15C458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C454u;
        // 0x15c458: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15C454u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15C45Cu;
}
