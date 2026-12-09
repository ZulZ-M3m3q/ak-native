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

// Function: sub_0025C210
// Address: 0x25c210 - 0x25c488
void sub_0025C210_0x25c210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025C210_0x25c210");
#endif

    switch (ctx->pc) {
        case 0x25c218u: goto label_25c218;
        case 0x25c238u: goto label_25c238;
        case 0x25c250u: goto label_25c250;
        case 0x25c280u: goto label_25c280;
        case 0x25c2a4u: goto label_25c2a4;
        case 0x25c2c8u: goto label_25c2c8;
        case 0x25c2e8u: goto label_25c2e8;
        case 0x25c2f4u: goto label_25c2f4;
        case 0x25c30cu: goto label_25c30c;
        case 0x25c314u: goto label_25c314;
        case 0x25c32cu: goto label_25c32c;
        case 0x25c334u: goto label_25c334;
        case 0x25c33cu: goto label_25c33c;
        case 0x25c344u: goto label_25c344;
        case 0x25c350u: goto label_25c350;
        case 0x25c358u: goto label_25c358;
        case 0x25c37cu: goto label_25c37c;
        case 0x25c3a0u: goto label_25c3a0;
        case 0x25c3c0u: goto label_25c3c0;
        case 0x25c3ccu: goto label_25c3cc;
        case 0x25c3e4u: goto label_25c3e4;
        case 0x25c3ecu: goto label_25c3ec;
        case 0x25c404u: goto label_25c404;
        case 0x25c40cu: goto label_25c40c;
        case 0x25c414u: goto label_25c414;
        case 0x25c41cu: goto label_25c41c;
        case 0x25c428u: goto label_25c428;
        case 0x25c430u: goto label_25c430;
        case 0x25c458u: goto label_25c458;
        case 0x25c460u: goto label_25c460;
        case 0x25c474u: goto label_25c474;
        case 0x25c480u: goto label_25c480;
        default: break;
    }

    ctx->pc = 0x25c210u;

    // 0x25c210: 0x3e00008  jr          $ra
    ctx->pc = 0x25C210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C210u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25C218u;
label_25c218:
    // 0x25c218: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x25c218u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x25c21c: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x25c21cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x25c220: 0x91cc7198  lbu         $t4, 0x7198($t6)
    ctx->pc = 0x25c220u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)FAST_READ8(0x377198u));
    // 0x25c224: 0x8dedfff4  lw          $t5, -0xC($t7)
    ctx->pc = 0x25c224u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x25c228: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x25c228u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x25c22c: 0xa1ec0000  sb          $t4, 0x0($t7)
    ctx->pc = 0x25c22cu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 12));
    // 0x25c230: 0x3e00008  jr          $ra
    ctx->pc = 0x25C230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25C234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C230u;
        // 0x25c234: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C230u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25C238u;
label_25c238:
    // 0x25c238: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25c238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25c23c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x25c23cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x25c240: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x25c240u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x25c244: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25c244u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c248: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x25C248u;
    SET_GPR_U32(ctx, 31, 0x25C250u);
    ctx->pc = 0x25C24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C248u;
    // 0x25c24c: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x25C248u, 0x25C250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C250u;
label_25c250:
    // 0x25c250: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x25c250u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x25c254: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x25c254u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x25c258: 0x25ef3760  addiu       $t7, $t7, 0x3760
    ctx->pc = 0x25c258u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14176));
    // 0x25c25c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25c25cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c260: 0x8dee0008  lw          $t6, 0x8($t7)
    ctx->pc = 0x25c260u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x463768u));
    // 0x25c264: 0x25ed000c  addiu       $t5, $t7, 0xC
    ctx->pc = 0x25c264u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
    // 0x25c268: 0xae0d0000  sw          $t5, 0x0($s0)
    ctx->pc = 0x25c268u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 13));
    // 0x25c26c: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x25c26cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x25c270: 0xadee0008  sw          $t6, 0x8($t7)
    ctx->pc = 0x25c270u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x463768u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x463768u, _value); } while (0);
    // 0x25c274: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x25c274u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25c278: 0x3e00008  jr          $ra
    ctx->pc = 0x25C278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25C27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C278u;
        // 0x25c27c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25C280u;
label_25c280:
    // 0x25c280: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25c280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25c284: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x25c284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x25c288: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25c288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25c28c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25c28cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25c290: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x25c290u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c294: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x25c294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x25c298: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25c298u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c29c: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x25C29Cu;
    SET_GPR_U32(ctx, 31, 0x25C2A4u);
    ctx->pc = 0x25C2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C29Cu;
    // 0x25c2a0: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x25C29Cu, 0x25C2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C2A4u;
label_25c2a4:
    // 0x25c2a4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x25c2a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x25c2a8: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x25c2a8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x25c2ac: 0x25ef9e78  addiu       $t7, $t7, -0x6188
    ctx->pc = 0x25c2acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942328));
    // 0x25c2b0: 0x25ce3de0  addiu       $t6, $t6, 0x3DE0
    ctx->pc = 0x25c2b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 15840));
    // 0x25c2b4: 0x3c040034  lui         $a0, 0x34
    ctx->pc = 0x25c2b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)52 << 16));
    // 0x25c2b8: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x25c2b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x25c2bc: 0xae0e000c  sw          $t6, 0xC($s0)
    ctx->pc = 0x25c2bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 14));
    // 0x25c2c0: 0xc07ca18  jal         func_1F2860
    ctx->pc = 0x25C2C0u;
    SET_GPR_U32(ctx, 31, 0x25C2C8u);
    ctx->pc = 0x25C2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C2C0u;
    // 0x25c2c4: 0x2484139c  addiu       $a0, $a0, 0x139C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5020));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2860u, 0x25C2C0u, 0x25C2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C2C8u;
label_25c2c8:
    // 0x25c2c8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x25c2c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x25c2cc: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x25c2ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x25c2d0: 0x25ef9ca0  addiu       $t7, $t7, -0x6360
    ctx->pc = 0x25c2d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941856));
    // 0x25c2d4: 0xae12000c  sw          $s2, 0xC($s0)
    ctx->pc = 0x25c2d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 18));
    // 0x25c2d8: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x25c2d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x25c2dc: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x25c2dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x25c2e0: 0xc07ca16  jal         func_1F2858
    ctx->pc = 0x25C2E0u;
    SET_GPR_U32(ctx, 31, 0x25C2E8u);
    ctx->pc = 0x25C2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C2E0u;
    // 0x25c2e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2858u, 0x25C2E0u, 0x25C2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C2E8u;
label_25c2e8:
    // 0x25c2e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25c2e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c2ec: 0xc07ca14  jal         func_1F2850
    ctx->pc = 0x25C2ECu;
    SET_GPR_U32(ctx, 31, 0x25C2F4u);
    ctx->pc = 0x25C2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C2ECu;
    // 0x25c2f0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2850u, 0x25C2ECu, 0x25C2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C2F4u;
label_25c2f4:
    // 0x25c2f4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25c2f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25c2f8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25c2f8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25c2fc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x25c2fcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25c300: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x25c300u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x25c304: 0x3e00008  jr          $ra
    ctx->pc = 0x25C304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25C308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C304u;
        // 0x25c308: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25C30Cu;
label_25c30c:
    // 0x25c30c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x25C30Cu;
    {
        const bool branch_taken_0x25c30c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C30Cu;
        // 0x25c310: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c30c) {
            ctx->pc = 0x25C348u;
            goto label_25c348;
        }
    }
    ctx->pc = 0x25C314u;
label_25c314:
    // 0x25c314: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x25c314u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x25c318: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x25c318u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c31c: 0x25ef9e78  addiu       $t7, $t7, -0x6188
    ctx->pc = 0x25c31cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942328));
    // 0x25c320: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x25c320u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x25c324: 0xc07ca16  jal         func_1F2858
    ctx->pc = 0x25C324u;
    SET_GPR_U32(ctx, 31, 0x25C32Cu);
    ctx->pc = 0x25C328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C324u;
    // 0x25c328: 0xae0f0000  sw          $t7, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2858u, 0x25C324u, 0x25C32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C32Cu;
label_25c32c:
    // 0x25c32c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x25C32Cu;
    {
        const bool branch_taken_0x25c32c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25c32c) {
            ctx->pc = 0x25C348u;
            goto label_25c348;
        }
    }
    ctx->pc = 0x25C334u;
label_25c334:
    // 0x25c334: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x25C334u;
    SET_GPR_U32(ctx, 31, 0x25C33Cu);
    ctx->pc = 0x25C338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C334u;
    // 0x25c338: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x25C334u, 0x25C33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C33Cu;
label_25c33c:
    // 0x25c33c: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x25C33Cu;
    SET_GPR_U32(ctx, 31, 0x25C344u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x25C33Cu, 0x25C344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C344u;
label_25c344:
    // 0x25c344: 0x0  nop
    ctx->pc = 0x25c344u;
    // NOP
label_25c348:
    // 0x25c348: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x25C348u;
    SET_GPR_U32(ctx, 31, 0x25C350u);
    ctx->pc = 0x25C34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C348u;
    // 0x25c34c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x25C348u, 0x25C350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C350u;
label_25c350:
    // 0x25c350: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x25C350u;
    SET_GPR_U32(ctx, 31, 0x25C358u);
    ctx->pc = 0x25C354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C350u;
    // 0x25c354: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x25C350u, 0x25C358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C358u;
label_25c358:
    // 0x25c358: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25c358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25c35c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x25c35cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x25c360: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25c360u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25c364: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25c364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25c368: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x25c368u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c36c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x25c36cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x25c370: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25c370u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c374: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x25C374u;
    SET_GPR_U32(ctx, 31, 0x25C37Cu);
    ctx->pc = 0x25C378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C374u;
    // 0x25c378: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x25C374u, 0x25C37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C37Cu;
label_25c37c:
    // 0x25c37c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x25c37cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x25c380: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x25c380u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x25c384: 0x25ef9e78  addiu       $t7, $t7, -0x6188
    ctx->pc = 0x25c384u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942328));
    // 0x25c388: 0x25ce3de0  addiu       $t6, $t6, 0x3DE0
    ctx->pc = 0x25c388u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 15840));
    // 0x25c38c: 0x3c040034  lui         $a0, 0x34
    ctx->pc = 0x25c38cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)52 << 16));
    // 0x25c390: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x25c390u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x25c394: 0xae0e000c  sw          $t6, 0xC($s0)
    ctx->pc = 0x25c394u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 14));
    // 0x25c398: 0xc07ca18  jal         func_1F2860
    ctx->pc = 0x25C398u;
    SET_GPR_U32(ctx, 31, 0x25C3A0u);
    ctx->pc = 0x25C39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C398u;
    // 0x25c39c: 0x2484139c  addiu       $a0, $a0, 0x139C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5020));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2860u, 0x25C398u, 0x25C3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C3A0u;
label_25c3a0:
    // 0x25c3a0: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x25c3a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x25c3a4: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x25c3a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x25c3a8: 0x25ef9ca0  addiu       $t7, $t7, -0x6360
    ctx->pc = 0x25c3a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941856));
    // 0x25c3ac: 0xae12000c  sw          $s2, 0xC($s0)
    ctx->pc = 0x25c3acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 18));
    // 0x25c3b0: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x25c3b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x25c3b4: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x25c3b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x25c3b8: 0xc07ca16  jal         func_1F2858
    ctx->pc = 0x25C3B8u;
    SET_GPR_U32(ctx, 31, 0x25C3C0u);
    ctx->pc = 0x25C3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C3B8u;
    // 0x25c3bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2858u, 0x25C3B8u, 0x25C3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C3C0u;
label_25c3c0:
    // 0x25c3c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25c3c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c3c4: 0xc07ca14  jal         func_1F2850
    ctx->pc = 0x25C3C4u;
    SET_GPR_U32(ctx, 31, 0x25C3CCu);
    ctx->pc = 0x25C3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C3C4u;
    // 0x25c3c8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2850u, 0x25C3C4u, 0x25C3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C3CCu;
label_25c3cc:
    // 0x25c3cc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25c3ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25c3d0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25c3d0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25c3d4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x25c3d4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25c3d8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x25c3d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x25c3dc: 0x3e00008  jr          $ra
    ctx->pc = 0x25C3DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25C3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C3DCu;
        // 0x25c3e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C3DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25C3E4u;
label_25c3e4:
    // 0x25c3e4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x25C3E4u;
    {
        const bool branch_taken_0x25c3e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C3E4u;
        // 0x25c3e8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c3e4) {
            ctx->pc = 0x25C420u;
            goto label_25c420;
        }
    }
    ctx->pc = 0x25C3ECu;
label_25c3ec:
    // 0x25c3ec: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x25c3ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x25c3f0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x25c3f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c3f4: 0x25ef9e78  addiu       $t7, $t7, -0x6188
    ctx->pc = 0x25c3f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942328));
    // 0x25c3f8: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x25c3f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x25c3fc: 0xc07ca16  jal         func_1F2858
    ctx->pc = 0x25C3FCu;
    SET_GPR_U32(ctx, 31, 0x25C404u);
    ctx->pc = 0x25C400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C3FCu;
    // 0x25c400: 0xae0f0000  sw          $t7, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2858u, 0x25C3FCu, 0x25C404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C404u;
label_25c404:
    // 0x25c404: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x25C404u;
    {
        const bool branch_taken_0x25c404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25c404) {
            ctx->pc = 0x25C420u;
            goto label_25c420;
        }
    }
    ctx->pc = 0x25C40Cu;
label_25c40c:
    // 0x25c40c: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x25C40Cu;
    SET_GPR_U32(ctx, 31, 0x25C414u);
    ctx->pc = 0x25C410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C40Cu;
    // 0x25c410: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x25C40Cu, 0x25C414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C414u;
label_25c414:
    // 0x25c414: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x25C414u;
    SET_GPR_U32(ctx, 31, 0x25C41Cu);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x25C414u, 0x25C41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C41Cu;
label_25c41c:
    // 0x25c41c: 0x0  nop
    ctx->pc = 0x25c41cu;
    // NOP
label_25c420:
    // 0x25c420: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x25C420u;
    SET_GPR_U32(ctx, 31, 0x25C428u);
    ctx->pc = 0x25C424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C420u;
    // 0x25c424: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x25C420u, 0x25C428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C428u;
label_25c428:
    // 0x25c428: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x25C428u;
    SET_GPR_U32(ctx, 31, 0x25C430u);
    ctx->pc = 0x25C42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C428u;
    // 0x25c42c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x25C428u, 0x25C430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C430u;
label_25c430:
    // 0x25c430: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25c430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25c434: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x25c434u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x25c438: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25c438u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25c43c: 0x25ef9e78  addiu       $t7, $t7, -0x6188
    ctx->pc = 0x25c43cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942328));
    // 0x25c440: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25c440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25c444: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x25c444u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c448: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25c448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25c44c: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x25c44cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x25c450: 0xc07ca16  jal         func_1F2858
    ctx->pc = 0x25C450u;
    SET_GPR_U32(ctx, 31, 0x25C458u);
    ctx->pc = 0x25C454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C450u;
    // 0x25c454: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2858u, 0x25C450u, 0x25C458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C458u;
label_25c458:
    // 0x25c458: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x25C458u;
    SET_GPR_U32(ctx, 31, 0x25C460u);
    ctx->pc = 0x25C45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C458u;
    // 0x25c45c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x25C458u, 0x25C460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C460u;
label_25c460:
    // 0x25c460: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25c460u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25c464: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25c464u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25c468: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25c468u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25c46c: 0x3e00008  jr          $ra
    ctx->pc = 0x25C46Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25C470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C46Cu;
        // 0x25c470: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C46Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25C474u;
label_25c474:
    // 0x25c474: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25c474u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c478: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x25C478u;
    SET_GPR_U32(ctx, 31, 0x25C480u);
    ctx->pc = 0x25C47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C478u;
    // 0x25c47c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x25C478u, 0x25C480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C480u;
label_25c480:
    // 0x25c480: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x25C480u;
    SET_GPR_U32(ctx, 31, 0x25C488u);
    ctx->pc = 0x25C484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C480u;
    // 0x25c484: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x25C480u, 0x25C488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C488u;
}
