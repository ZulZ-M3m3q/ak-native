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

// Function: sub_0017C508
// Address: 0x17c508 - 0x17d104
void sub_0017C508_0x17c508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017C508_0x17c508");
#endif

    switch (ctx->pc) {
        case 0x17c544u: goto label_17c544;
        case 0x17c570u: goto label_17c570;
        case 0x17c57cu: goto label_17c57c;
        case 0x17c5b8u: goto label_17c5b8;
        case 0x17c800u: goto label_17c800;
        case 0x17c820u: goto label_17c820;
        case 0x17c86cu: goto label_17c86c;
        case 0x17c880u: goto label_17c880;
        case 0x17c8b0u: goto label_17c8b0;
        case 0x17c8c0u: goto label_17c8c0;
        case 0x17c91cu: goto label_17c91c;
        case 0x17c998u: goto label_17c998;
        case 0x17c9a8u: goto label_17c9a8;
        case 0x17c9b4u: goto label_17c9b4;
        case 0x17c9d4u: goto label_17c9d4;
        case 0x17ca50u: goto label_17ca50;
        case 0x17caa8u: goto label_17caa8;
        case 0x17cb40u: goto label_17cb40;
        case 0x17cb60u: goto label_17cb60;
        case 0x17cbc4u: goto label_17cbc4;
        case 0x17cbd8u: goto label_17cbd8;
        case 0x17cc70u: goto label_17cc70;
        case 0x17cc74u: goto label_17cc74;
        case 0x17cc94u: goto label_17cc94;
        case 0x17ccd0u: goto label_17ccd0;
        case 0x17cce4u: goto label_17cce4;
        case 0x17cce8u: goto label_17cce8;
        case 0x17cd00u: goto label_17cd00;
        case 0x17cd64u: goto label_17cd64;
        case 0x17cd78u: goto label_17cd78;
        case 0x17cda8u: goto label_17cda8;
        case 0x17cdb8u: goto label_17cdb8;
        case 0x17cdc8u: goto label_17cdc8;
        case 0x17cde4u: goto label_17cde4;
        case 0x17ce00u: goto label_17ce00;
        case 0x17ce1cu: goto label_17ce1c;
        case 0x17ce44u: goto label_17ce44;
        case 0x17ce58u: goto label_17ce58;
        case 0x17ce6cu: goto label_17ce6c;
        case 0x17cec0u: goto label_17cec0;
        case 0x17ced8u: goto label_17ced8;
        case 0x17cf04u: goto label_17cf04;
        case 0x17cf34u: goto label_17cf34;
        case 0x17cf6cu: goto label_17cf6c;
        case 0x17cf8cu: goto label_17cf8c;
        case 0x17cfa0u: goto label_17cfa0;
        case 0x17cfacu: goto label_17cfac;
        case 0x17cfbcu: goto label_17cfbc;
        case 0x17cfd0u: goto label_17cfd0;
        case 0x17cfecu: goto label_17cfec;
        case 0x17d000u: goto label_17d000;
        case 0x17d024u: goto label_17d024;
        case 0x17d048u: goto label_17d048;
        case 0x17d06cu: goto label_17d06c;
        case 0x17d080u: goto label_17d080;
        case 0x17d09cu: goto label_17d09c;
        case 0x17d0b8u: goto label_17d0b8;
        case 0x17d0d0u: goto label_17d0d0;
        case 0x17d0d8u: goto label_17d0d8;
        case 0x17d0ecu: goto label_17d0ec;
        default: break;
    }

    ctx->pc = 0x17c508u;

    // 0x17c508: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x17c508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x17c50c: 0xffbe0060  sd          $fp, 0x60($sp)
    ctx->pc = 0x17c50cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 30));
    // 0x17c510: 0xffbf0068  sd          $ra, 0x68($sp)
    ctx->pc = 0x17c510u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 31));
    // 0x17c514: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17c514u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c518: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17c518u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x17c51c: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x17c51cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x17c520: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x17c520u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x17c524: 0xafc7000c  sw          $a3, 0xC($fp)
    ctx->pc = 0x17c524u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 7));
    // 0x17c528: 0xafc80010  sw          $t0, 0x10($fp)
    ctx->pc = 0x17c528u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 8));
    // 0x17c52c: 0xafc90014  sw          $t1, 0x14($fp)
    ctx->pc = 0x17c52cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 9));
    // 0x17c530: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c530u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c534: 0x25ef40dc  addiu       $t7, $t7, 0x40DC
    ctx->pc = 0x17c534u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16604));
    // 0x17c538: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x17c538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c53c: 0xc0924dc  jal         func_249370
    ctx->pc = 0x17C53Cu;
    SET_GPR_U32(ctx, 31, 0x17C544u);
    ctx->pc = 0x249370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249370u, 0x17C53Cu, 0x17C544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C544u;
label_17c544:
    // 0x17c544: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c544u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c548: 0x25ef4100  addiu       $t7, $t7, 0x4100
    ctx->pc = 0x17c548u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16640));
    // 0x17c54c: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x17c54cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x17c550: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x17c550u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x17c554: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x17c554u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x17c558: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x17c558u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17c55c: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x17c55cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x17c560: 0x8fce0020  lw          $t6, 0x20($fp)
    ctx->pc = 0x17c560u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x17c564: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x17c564u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17c568: 0x11cf000e  beq         $t6, $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x17C568u;
    {
        const bool branch_taken_0x17c568 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x17c568) {
            ctx->pc = 0x17C5A4u;
            goto label_17c5a4;
        }
    }
    ctx->pc = 0x17C570u;
label_17c570:
    // 0x17c570: 0x8fc4001c  lw          $a0, 0x1C($fp)
    ctx->pc = 0x17c570u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x17c574: 0xc0924dc  jal         func_249370
    ctx->pc = 0x17C574u;
    SET_GPR_U32(ctx, 31, 0x17C57Cu);
    ctx->pc = 0x249370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249370u, 0x17C574u, 0x17C57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C57Cu;
label_17c57c:
    // 0x17c57c: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x17c57cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x17c580: 0x25ef0024  addiu       $t7, $t7, 0x24
    ctx->pc = 0x17c580u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 36));
    // 0x17c584: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x17c584u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x17c588: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x17c588u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x17c58c: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x17c58cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x17c590: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x17c590u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c594: 0xafce0020  sw          $t6, 0x20($fp)
    ctx->pc = 0x17c594u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 14));
    // 0x17c598: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x17c598u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17c59c: 0x15cffff4  bne         $t6, $t7, . + 4 + (-0xC << 2)
    ctx->pc = 0x17C59Cu;
    {
        const bool branch_taken_0x17c59c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x17c59c) {
            ctx->pc = 0x17C570u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17c570;
        }
    }
    ctx->pc = 0x17C5A4u;
label_17c5a4:
    // 0x17c5a4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c5a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c5a8: 0x25ef43cc  addiu       $t7, $t7, 0x43CC
    ctx->pc = 0x17c5a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17356));
    // 0x17c5ac: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x17c5acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c5b0: 0xc092848  jal         func_24A120
    ctx->pc = 0x17C5B0u;
    SET_GPR_U32(ctx, 31, 0x17C5B8u);
    ctx->pc = 0x24A120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A120u, 0x17C5B0u, 0x17C5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C5B8u;
label_17c5b8:
    // 0x17c5b8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c5b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c5bc: 0x25ed0048  addiu       $t5, $t7, 0x48
    ctx->pc = 0x17c5bcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 72));
    // 0x17c5c0: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x17c5c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17c5c4: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x17c5c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x17c5c8: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x17c5c8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
    // 0x17c5cc: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x17c5ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x17c5d0: 0xadaf0004  sw          $t7, 0x4($t5)
    ctx->pc = 0x17c5d0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 15));
    // 0x17c5d4: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x17c5d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x17c5d8: 0xadaf0008  sw          $t7, 0x8($t5)
    ctx->pc = 0x17c5d8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 15));
    // 0x17c5dc: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x17c5dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
    // 0x17c5e0: 0xadaf000c  sw          $t7, 0xC($t5)
    ctx->pc = 0x17c5e0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 15));
    // 0x17c5e4: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x17c5e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x17c5e8: 0xadaf0010  sw          $t7, 0x10($t5)
    ctx->pc = 0x17c5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 16), GPR_U32(ctx, 15));
    // 0x17c5ec: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x17c5ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
    // 0x17c5f0: 0xadaf0014  sw          $t7, 0x14($t5)
    ctx->pc = 0x17c5f0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 20), GPR_U32(ctx, 15));
    // 0x17c5f4: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17c5f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c5f8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x17c5f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x17c5fc: 0xadcf0060  sw          $t7, 0x60($t6)
    ctx->pc = 0x17c5fcu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 96), GPR_U32(ctx, 15));
    // 0x17c600: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17c600u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c604: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x17c604u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x17c608: 0xadcf0064  sw          $t7, 0x64($t6)
    ctx->pc = 0x17c608u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 100), GPR_U32(ctx, 15));
    // 0x17c60c: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17c60cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c610: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x17c610u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x17c614: 0xadcf0068  sw          $t7, 0x68($t6)
    ctx->pc = 0x17c614u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 104), GPR_U32(ctx, 15));
    // 0x17c618: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17c618u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c61c: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x17c61cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x17c620: 0xadcf006c  sw          $t7, 0x6C($t6)
    ctx->pc = 0x17c620u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 108), GPR_U32(ctx, 15));
    // 0x17c624: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c624u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c628: 0xade00070  sw          $zero, 0x70($t7)
    ctx->pc = 0x17c628u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 112), GPR_U32(ctx, 0));
    // 0x17c62c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c62cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c630: 0xade00074  sw          $zero, 0x74($t7)
    ctx->pc = 0x17c630u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 116), GPR_U32(ctx, 0));
    // 0x17c634: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c634u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c638: 0xade00080  sw          $zero, 0x80($t7)
    ctx->pc = 0x17c638u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 128), GPR_U32(ctx, 0));
    // 0x17c63c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c63cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c640: 0xade00084  sw          $zero, 0x84($t7)
    ctx->pc = 0x17c640u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 132), GPR_U32(ctx, 0));
    // 0x17c644: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c644u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c648: 0xade00078  sw          $zero, 0x78($t7)
    ctx->pc = 0x17c648u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 120), GPR_U32(ctx, 0));
    // 0x17c64c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c64cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c650: 0xade00088  sw          $zero, 0x88($t7)
    ctx->pc = 0x17c650u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 136), GPR_U32(ctx, 0));
    // 0x17c654: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c654u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c658: 0xade0008c  sw          $zero, 0x8C($t7)
    ctx->pc = 0x17c658u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 140), GPR_U32(ctx, 0));
    // 0x17c65c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c65cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c660: 0xade00090  sw          $zero, 0x90($t7)
    ctx->pc = 0x17c660u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 144), GPR_U32(ctx, 0));
    // 0x17c664: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c664u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c668: 0xade00094  sw          $zero, 0x94($t7)
    ctx->pc = 0x17c668u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 148), GPR_U32(ctx, 0));
    // 0x17c66c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c66cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c670: 0xade00098  sw          $zero, 0x98($t7)
    ctx->pc = 0x17c670u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 152), GPR_U32(ctx, 0));
    // 0x17c674: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c674u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c678: 0xade0009c  sw          $zero, 0x9C($t7)
    ctx->pc = 0x17c678u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 156), GPR_U32(ctx, 0));
    // 0x17c67c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c67cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c680: 0xade000a0  sw          $zero, 0xA0($t7)
    ctx->pc = 0x17c680u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 160), GPR_U32(ctx, 0));
    // 0x17c684: 0x240f44e0  addiu       $t7, $zero, 0x44E0
    ctx->pc = 0x17c684u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 17632));
    // 0x17c688: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x17c688u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x17c68c: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x17c68cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x17c690: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x17c690u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x17c694: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17c694u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17c698: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x17c698u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x17c69c: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x17c69cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x17c6a0: 0x25ee007f  addiu       $t6, $t7, 0x7F
    ctx->pc = 0x17c6a0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 127));
    // 0x17c6a4: 0x240fff80  addiu       $t7, $zero, -0x80
    ctx->pc = 0x17c6a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x17c6a8: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x17c6a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x17c6ac: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x17c6acu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x17c6b0: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x17c6b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x17c6b4: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x17c6b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x17c6b8: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x17c6b8u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17c6bc: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x17c6bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x17c6c0: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x17c6c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x17c6c4: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x17c6c4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x17c6c8: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x17c6c8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c6cc: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x17c6ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x17c6d0: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x17c6d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x17c6d4: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17c6d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17c6d8: 0xadaf40c0  sw          $t7, 0x40C0($t5)
    ctx->pc = 0x17c6d8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 16576), GPR_U32(ctx, 15));
    // 0x17c6dc: 0x8fcc0000  lw          $t4, 0x0($fp)
    ctx->pc = 0x17c6dcu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c6e0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c6e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c6e4: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17c6e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c6e8: 0x8ded004c  lw          $t5, 0x4C($t7)
    ctx->pc = 0x17c6e8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 76)));
    // 0x17c6ec: 0x8dcf0050  lw          $t7, 0x50($t6)
    ctx->pc = 0x17c6ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 80)));
    // 0x17c6f0: 0x1af7018  mult        $t6, $t5, $t7
    ctx->pc = 0x17c6f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x17c6f4: 0x1c0782d  daddu       $t7, $t6, $zero
    ctx->pc = 0x17c6f4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c6f8: 0xf78c0  sll         $t7, $t7, 3
    ctx->pc = 0x17c6f8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x17c6fc: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x17c6fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x17c700: 0xf77c3  sra         $t6, $t7, 31
    ctx->pc = 0x17c700u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 15), 31));
    // 0x17c704: 0xe77c2  srl         $t6, $t6, 31
    ctx->pc = 0x17c704u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 31));
    // 0x17c708: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x17c708u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x17c70c: 0xf7843  sra         $t7, $t7, 1
    ctx->pc = 0x17c70cu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 1));
    // 0x17c710: 0x25ef2800  addiu       $t7, $t7, 0x2800
    ctx->pc = 0x17c710u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 10240));
    // 0x17c714: 0xad8f40c4  sw          $t7, 0x40C4($t4)
    ctx->pc = 0x17c714u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 16580), GPR_U32(ctx, 15));
    // 0x17c718: 0x8fce0020  lw          $t6, 0x20($fp)
    ctx->pc = 0x17c718u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x17c71c: 0xafce0040  sw          $t6, 0x40($fp)
    ctx->pc = 0x17c71cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 14));
    // 0x17c720: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c720u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c724: 0x8def40c4  lw          $t7, 0x40C4($t7)
    ctx->pc = 0x17c724u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16580)));
    // 0x17c728: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x17C728u;
    {
        const bool branch_taken_0x17c728 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17c728) {
            ctx->pc = 0x17C750u;
            goto label_17c750;
        }
    }
    ctx->pc = 0x17C730u;
    // 0x17c730: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c730u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c734: 0x8def40c4  lw          $t7, 0x40C4($t7)
    ctx->pc = 0x17c734u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16580)));
    // 0x17c738: 0x25ee003f  addiu       $t6, $t7, 0x3F
    ctx->pc = 0x17c738u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 63));
    // 0x17c73c: 0x240fffc0  addiu       $t7, $zero, -0x40
    ctx->pc = 0x17c73cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x17c740: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x17c740u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x17c744: 0x8fce0040  lw          $t6, 0x40($fp)
    ctx->pc = 0x17c744u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x17c748: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x17c748u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17c74c: 0xafce0040  sw          $t6, 0x40($fp)
    ctx->pc = 0x17c74cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 14));
label_17c750:
    // 0x17c750: 0x8fcf0040  lw          $t7, 0x40($fp)
    ctx->pc = 0x17c750u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x17c754: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x17c754u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x17c758: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x17c758u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c75c: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x17c75cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x17c760: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x17c760u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x17c764: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17c764u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17c768: 0xadaf40d0  sw          $t7, 0x40D0($t5)
    ctx->pc = 0x17c768u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 16592), GPR_U32(ctx, 15));
    // 0x17c76c: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x17c76cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x17c770: 0x25ef1000  addiu       $t7, $t7, 0x1000
    ctx->pc = 0x17c770u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4096));
    // 0x17c774: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x17c774u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x17c778: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x17c778u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c77c: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x17c77cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x17c780: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x17c780u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x17c784: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17c784u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17c788: 0xadaf40c8  sw          $t7, 0x40C8($t5)
    ctx->pc = 0x17c788u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 16584), GPR_U32(ctx, 15));
    // 0x17c78c: 0x8fce0020  lw          $t6, 0x20($fp)
    ctx->pc = 0x17c78cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x17c790: 0xafce0044  sw          $t6, 0x44($fp)
    ctx->pc = 0x17c790u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 68), GPR_U32(ctx, 14));
    // 0x17c794: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c794u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c798: 0x8def0054  lw          $t7, 0x54($t7)
    ctx->pc = 0x17c798u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 84)));
    // 0x17c79c: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x17C79Cu;
    {
        const bool branch_taken_0x17c79c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17c79c) {
            ctx->pc = 0x17C7C4u;
            goto label_17c7c4;
        }
    }
    ctx->pc = 0x17C7A4u;
    // 0x17c7a4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c7a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c7a8: 0x8def0054  lw          $t7, 0x54($t7)
    ctx->pc = 0x17c7a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 84)));
    // 0x17c7ac: 0x25ee0fff  addiu       $t6, $t7, 0xFFF
    ctx->pc = 0x17c7acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4095));
    // 0x17c7b0: 0x240ff000  addiu       $t7, $zero, -0x1000
    ctx->pc = 0x17c7b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963200));
    // 0x17c7b4: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x17c7b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x17c7b8: 0x8fce0044  lw          $t6, 0x44($fp)
    ctx->pc = 0x17c7b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
    // 0x17c7bc: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x17c7bcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17c7c0: 0xafce0044  sw          $t6, 0x44($fp)
    ctx->pc = 0x17c7c0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 68), GPR_U32(ctx, 14));
label_17c7c4:
    // 0x17c7c4: 0x8fcf0044  lw          $t7, 0x44($fp)
    ctx->pc = 0x17c7c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
    // 0x17c7c8: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x17c7c8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x17c7cc: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17c7ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c7d0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x17c7d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17c7d4: 0xadcf00b4  sw          $t7, 0xB4($t6)
    ctx->pc = 0x17c7d4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 180), GPR_U32(ctx, 15));
    // 0x17c7d8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c7d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c7dc: 0x8def006c  lw          $t7, 0x6C($t7)
    ctx->pc = 0x17c7dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 108)));
    // 0x17c7e0: 0x31ef0002  andi        $t7, $t7, 0x2
    ctx->pc = 0x17c7e0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)2);
    // 0x17c7e4: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x17C7E4u;
    {
        const bool branch_taken_0x17c7e4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17c7e4) {
            ctx->pc = 0x17C7FCu;
            goto label_17c7fc;
        }
    }
    ctx->pc = 0x17C7ECu;
    // 0x17c7ec: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c7ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c7f0: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x17c7f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17c7f4: 0x8dce0014  lw          $t6, 0x14($t6)
    ctx->pc = 0x17c7f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
    // 0x17c7f8: 0xadee00b4  sw          $t6, 0xB4($t7)
    ctx->pc = 0x17c7f8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 180), GPR_U32(ctx, 14));
label_17c7fc:
    // 0x17c7fc: 0xafc00024  sw          $zero, 0x24($fp)
    ctx->pc = 0x17c7fcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 0));
label_17c800:
    // 0x17c800: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c800u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c804: 0x8fce0024  lw          $t6, 0x24($fp)
    ctx->pc = 0x17c804u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x17c808: 0x8def00b4  lw          $t7, 0xB4($t7)
    ctx->pc = 0x17c808u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 180)));
    // 0x17c80c: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x17c80cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x17c810: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x17C810u;
    {
        const bool branch_taken_0x17c810 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17c810) {
            ctx->pc = 0x17C820u;
            goto label_17c820;
        }
    }
    ctx->pc = 0x17C818u;
    // 0x17c818: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x17C818u;
    {
        const bool branch_taken_0x17c818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17c818) {
            ctx->pc = 0x17C880u;
            goto label_17c880;
        }
    }
    ctx->pc = 0x17C820u;
label_17c820:
    // 0x17c820: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c820u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c824: 0x8dee0068  lw          $t6, 0x68($t7)
    ctx->pc = 0x17c824u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 104)));
    // 0x17c828: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x17c828u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x17c82c: 0x1cf6021  addu        $t4, $t6, $t7
    ctx->pc = 0x17c82cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17c830: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c830u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c834: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17c834u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c838: 0x8ded004c  lw          $t5, 0x4C($t7)
    ctx->pc = 0x17c838u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 76)));
    // 0x17c83c: 0x8dcf00b4  lw          $t7, 0xB4($t6)
    ctx->pc = 0x17c83cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 180)));
    // 0x17c840: 0x1af001a  div         $zero, $t5, $t7
    ctx->pc = 0x17c840u;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 13);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x17c844: 0x7012  mflo        $t6
    ctx->pc = 0x17c844u;
    SET_GPR_U64(ctx, 14, ctx->lo);
    // 0x17c848: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x17C848u;
    {
        const bool branch_taken_0x17c848 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17c848) {
            ctx->pc = 0x17C84Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17C848u;
            // 0x17c84c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x17C850u;
            goto label_17c850;
        }
    }
    ctx->pc = 0x17C850u;
label_17c850:
    // 0x17c850: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c850u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c854: 0x180202d  daddu       $a0, $t4, $zero
    ctx->pc = 0x17c854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c858: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x17c858u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c85c: 0x1c0302d  daddu       $a2, $t6, $zero
    ctx->pc = 0x17c85cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c860: 0x8de70050  lw          $a3, 0x50($t7)
    ctx->pc = 0x17c860u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 80)));
    // 0x17c864: 0xc065ae8  jal         func_196BA0
    ctx->pc = 0x17C864u;
    SET_GPR_U32(ctx, 31, 0x17C86Cu);
    ctx->pc = 0x196BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196BA0u, 0x17C864u, 0x17C86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C86Cu;
label_17c86c:
    // 0x17c86c: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x17c86cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x17c870: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x17c870u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x17c874: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x17c874u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x17c878: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x17C878u;
    {
        const bool branch_taken_0x17c878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17c878) {
            ctx->pc = 0x17C800u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17c800;
        }
    }
    ctx->pc = 0x17C880u;
label_17c880:
    // 0x17c880: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c880u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c884: 0x8def0058  lw          $t7, 0x58($t7)
    ctx->pc = 0x17c884u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 88)));
    // 0x17c888: 0x29ef0002  slti        $t7, $t7, 0x2
    ctx->pc = 0x17c888u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x17c88c: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x17C88Cu;
    {
        const bool branch_taken_0x17c88c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17c88c) {
            ctx->pc = 0x17C8C8u;
            goto label_17c8c8;
        }
    }
    ctx->pc = 0x17C894u;
    // 0x17c894: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17c894u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17c898: 0x2484b710  addiu       $a0, $a0, -0x48F0
    ctx->pc = 0x17c898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948624));
    // 0x17c89c: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x17c89cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x17c8a0: 0x24a5b720  addiu       $a1, $a1, -0x48E0
    ctx->pc = 0x17c8a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948640));
    // 0x17c8a4: 0x240600b5  addiu       $a2, $zero, 0xB5
    ctx->pc = 0x17c8a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 181));
    // 0x17c8a8: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17C8A8u;
    SET_GPR_U32(ctx, 31, 0x17C8B0u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17C8A8u, 0x17C8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C8B0u;
label_17c8b0:
    // 0x17c8b0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17c8b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17c8b4: 0x2484b738  addiu       $a0, $a0, -0x48C8
    ctx->pc = 0x17c8b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948664));
    // 0x17c8b8: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17C8B8u;
    SET_GPR_U32(ctx, 31, 0x17C8C0u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17C8B8u, 0x17C8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C8C0u;
label_17c8c0:
    // 0x17c8c0: 0x0  nop
    ctx->pc = 0x17c8c0u;
    // NOP
    // 0x17c8c4: 0xd  break       0
    ctx->pc = 0x17c8c4u;
    runtime->handleBreak(rdram, ctx);
label_17c8c8:
    // 0x17c8c8: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x17c8c8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c8cc: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x17c8ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x17c8d0: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x17c8d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x17c8d4: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17c8d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17c8d8: 0xadaf00b0  sw          $t7, 0xB0($t5)
    ctx->pc = 0x17c8d8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 176), GPR_U32(ctx, 15));
    // 0x17c8dc: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x17c8dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17c8e0: 0x8def0010  lw          $t7, 0x10($t7)
    ctx->pc = 0x17c8e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x17c8e4: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x17c8e4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x17c8e8: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x17C8E8u;
    {
        const bool branch_taken_0x17c8e8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17c8e8) {
            ctx->pc = 0x17C91Cu;
            goto label_17c91c;
        }
    }
    ctx->pc = 0x17C8F0u;
    // 0x17c8f0: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x17c8f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17c8f4: 0x8def0010  lw          $t7, 0x10($t7)
    ctx->pc = 0x17c8f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x17c8f8: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x17c8f8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x17c8fc: 0x25ee003f  addiu       $t6, $t7, 0x3F
    ctx->pc = 0x17c8fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 63));
    // 0x17c900: 0x240fffc0  addiu       $t7, $zero, -0x40
    ctx->pc = 0x17c900u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x17c904: 0x1cf7024  and         $t6, $t6, $t7
    ctx->pc = 0x17c904u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x17c908: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x17c908u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x17c90c: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x17c90cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17c910: 0xafce0048  sw          $t6, 0x48($fp)
    ctx->pc = 0x17c910u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 72), GPR_U32(ctx, 14));
    // 0x17c914: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x17C914u;
    {
        const bool branch_taken_0x17c914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17c914) {
            ctx->pc = 0x17C924u;
            goto label_17c924;
        }
    }
    ctx->pc = 0x17C91Cu;
label_17c91c:
    // 0x17c91c: 0x8fce0020  lw          $t6, 0x20($fp)
    ctx->pc = 0x17c91cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x17c920: 0xafce0048  sw          $t6, 0x48($fp)
    ctx->pc = 0x17c920u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 72), GPR_U32(ctx, 14));
label_17c924:
    // 0x17c924: 0x8fcf0048  lw          $t7, 0x48($fp)
    ctx->pc = 0x17c924u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 72)));
    // 0x17c928: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x17c928u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x17c92c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c92cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c930: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17c930u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c934: 0x8ded004c  lw          $t5, 0x4C($t7)
    ctx->pc = 0x17c934u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 76)));
    // 0x17c938: 0x8dcf0050  lw          $t7, 0x50($t6)
    ctx->pc = 0x17c938u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 80)));
    // 0x17c93c: 0x1af7818  mult        $t7, $t5, $t7
    ctx->pc = 0x17c93cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x17c940: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x17c940u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x17c944: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x17c944u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x17c948: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c948u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c94c: 0x8fce0024  lw          $t6, 0x24($fp)
    ctx->pc = 0x17c94cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x17c950: 0x8def00b4  lw          $t7, 0xB4($t7)
    ctx->pc = 0x17c950u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 180)));
    // 0x17c954: 0x1cf001a  div         $zero, $t6, $t7
    ctx->pc = 0x17c954u;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 14);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x17c958: 0x7012  mflo        $t6
    ctx->pc = 0x17c958u;
    SET_GPR_U64(ctx, 14, ctx->lo);
    // 0x17c95c: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x17C95Cu;
    {
        const bool branch_taken_0x17c95c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17c95c) {
            ctx->pc = 0x17C960u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17C95Cu;
            // 0x17c960: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x17C964u;
            goto label_17c964;
        }
    }
    ctx->pc = 0x17C964u;
label_17c964:
    // 0x17c964: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c964u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c968: 0x8def00b4  lw          $t7, 0xB4($t7)
    ctx->pc = 0x17c968u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 180)));
    // 0x17c96c: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x17c96cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x17c970: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x17c970u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x17c974: 0x11ee000e  beq         $t7, $t6, . + 4 + (0xE << 2)
    ctx->pc = 0x17C974u;
    {
        const bool branch_taken_0x17c974 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        if (branch_taken_0x17c974) {
            ctx->pc = 0x17C9B0u;
            goto label_17c9b0;
        }
    }
    ctx->pc = 0x17C97Cu;
    // 0x17c97c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17c97cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17c980: 0x2484b710  addiu       $a0, $a0, -0x48F0
    ctx->pc = 0x17c980u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948624));
    // 0x17c984: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x17c984u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x17c988: 0x24a5b720  addiu       $a1, $a1, -0x48E0
    ctx->pc = 0x17c988u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948640));
    // 0x17c98c: 0x240600bb  addiu       $a2, $zero, 0xBB
    ctx->pc = 0x17c98cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 187));
    // 0x17c990: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17C990u;
    SET_GPR_U32(ctx, 31, 0x17C998u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17C990u, 0x17C998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C998u;
label_17c998:
    // 0x17c998: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17c998u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17c99c: 0x2484b738  addiu       $a0, $a0, -0x48C8
    ctx->pc = 0x17c99cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948664));
    // 0x17c9a0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17C9A0u;
    SET_GPR_U32(ctx, 31, 0x17C9A8u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17C9A0u, 0x17C9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C9A8u;
label_17c9a8:
    // 0x17c9a8: 0x0  nop
    ctx->pc = 0x17c9a8u;
    // NOP
    // 0x17c9ac: 0xd  break       0
    ctx->pc = 0x17c9acu;
    runtime->handleBreak(rdram, ctx);
label_17c9b0:
    // 0x17c9b0: 0xafc00028  sw          $zero, 0x28($fp)
    ctx->pc = 0x17c9b0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 0));
label_17c9b4:
    // 0x17c9b4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c9b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c9b8: 0x8fce0028  lw          $t6, 0x28($fp)
    ctx->pc = 0x17c9b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x17c9bc: 0x8def0058  lw          $t7, 0x58($t7)
    ctx->pc = 0x17c9bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 88)));
    // 0x17c9c0: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x17c9c0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x17c9c4: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x17C9C4u;
    {
        const bool branch_taken_0x17c9c4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17c9c4) {
            ctx->pc = 0x17C9D4u;
            goto label_17c9d4;
        }
    }
    ctx->pc = 0x17C9CCu;
    // 0x17c9cc: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x17C9CCu;
    {
        const bool branch_taken_0x17c9cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17c9cc) {
            ctx->pc = 0x17CAA8u;
            goto label_17caa8;
        }
    }
    ctx->pc = 0x17C9D4u;
label_17c9d4:
    // 0x17c9d4: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x17c9d4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c9d8: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x17c9d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x17c9dc: 0xf7100  sll         $t6, $t7, 4
    ctx->pc = 0x17c9dcu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x17c9e0: 0x8daf00b0  lw          $t7, 0xB0($t5)
    ctx->pc = 0x17c9e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 176)));
    // 0x17c9e4: 0x1cf6821  addu        $t5, $t6, $t7
    ctx->pc = 0x17c9e4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17c9e8: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x17c9e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x17c9ec: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x17c9ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x17c9f0: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17c9f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17c9f4: 0xadaf0008  sw          $t7, 0x8($t5)
    ctx->pc = 0x17c9f4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 15));
    // 0x17c9f8: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x17c9f8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c9fc: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x17c9fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x17ca00: 0xf7100  sll         $t6, $t7, 4
    ctx->pc = 0x17ca00u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x17ca04: 0x8daf00b0  lw          $t7, 0xB0($t5)
    ctx->pc = 0x17ca04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 176)));
    // 0x17ca08: 0x1cf6821  addu        $t5, $t6, $t7
    ctx->pc = 0x17ca08u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17ca0c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17ca0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17ca10: 0x8fce0024  lw          $t6, 0x24($fp)
    ctx->pc = 0x17ca10u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x17ca14: 0x8def00b4  lw          $t7, 0xB4($t7)
    ctx->pc = 0x17ca14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 180)));
    // 0x17ca18: 0x1cf001a  div         $zero, $t6, $t7
    ctx->pc = 0x17ca18u;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 14);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x17ca1c: 0x7012  mflo        $t6
    ctx->pc = 0x17ca1cu;
    SET_GPR_U64(ctx, 14, ctx->lo);
    // 0x17ca20: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x17CA20u;
    {
        const bool branch_taken_0x17ca20 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17ca20) {
            ctx->pc = 0x17CA24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17CA20u;
            // 0x17ca24: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x17CA28u;
            goto label_17ca28;
        }
    }
    ctx->pc = 0x17CA28u;
label_17ca28:
    // 0x17ca28: 0xadae000c  sw          $t6, 0xC($t5)
    ctx->pc = 0x17ca28u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 14));
    // 0x17ca2c: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x17ca2cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17ca30: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x17ca30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x17ca34: 0xf7100  sll         $t6, $t7, 4
    ctx->pc = 0x17ca34u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x17ca38: 0x8daf00b0  lw          $t7, 0xB0($t5)
    ctx->pc = 0x17ca38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 176)));
    // 0x17ca3c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17ca3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17ca40: 0x8de40008  lw          $a0, 0x8($t7)
    ctx->pc = 0x17ca40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x17ca44: 0x8fc50024  lw          $a1, 0x24($fp)
    ctx->pc = 0x17ca44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x17ca48: 0xc060027  jal         func_18009C
    ctx->pc = 0x17CA48u;
    SET_GPR_U32(ctx, 31, 0x17CA50u);
    ctx->pc = 0x18009Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18009Cu, 0x17CA48u, 0x17CA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CA50u;
label_17ca50:
    // 0x17ca50: 0x8fce0020  lw          $t6, 0x20($fp)
    ctx->pc = 0x17ca50u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x17ca54: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x17ca54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x17ca58: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17ca58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17ca5c: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x17ca5cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x17ca60: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x17ca60u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17ca64: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x17ca64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x17ca68: 0xf7100  sll         $t6, $t7, 4
    ctx->pc = 0x17ca68u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x17ca6c: 0x8daf00b0  lw          $t7, 0xB0($t5)
    ctx->pc = 0x17ca6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 176)));
    // 0x17ca70: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x17ca70u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17ca74: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x17ca74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17ca78: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x17ca78u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x17ca7c: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x17ca7cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17ca80: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x17ca80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x17ca84: 0xf7100  sll         $t6, $t7, 4
    ctx->pc = 0x17ca84u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x17ca88: 0x8daf00b0  lw          $t7, 0xB0($t5)
    ctx->pc = 0x17ca88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 176)));
    // 0x17ca8c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17ca8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17ca90: 0xade00004  sw          $zero, 0x4($t7)
    ctx->pc = 0x17ca90u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 0));
    // 0x17ca94: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x17ca94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x17ca98: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x17ca98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x17ca9c: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x17ca9cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
    // 0x17caa0: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
    ctx->pc = 0x17CAA0u;
    {
        const bool branch_taken_0x17caa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17caa0) {
            ctx->pc = 0x17C9B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17c9b4;
        }
    }
    ctx->pc = 0x17CAA8u;
label_17caa8:
    // 0x17caa8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17caa8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17caac: 0xade000ac  sw          $zero, 0xAC($t7)
    ctx->pc = 0x17caacu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 172), GPR_U32(ctx, 0));
    // 0x17cab0: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17cab0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17cab4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x17cab4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17cab8: 0xadcf00a8  sw          $t7, 0xA8($t6)
    ctx->pc = 0x17cab8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 168), GPR_U32(ctx, 15));
    // 0x17cabc: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17cabcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17cac0: 0x8def004c  lw          $t7, 0x4C($t7)
    ctx->pc = 0x17cac0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 76)));
    // 0x17cac4: 0xafcf004c  sw          $t7, 0x4C($fp)
    ctx->pc = 0x17cac4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 76), GPR_U32(ctx, 15));
    // 0x17cac8: 0x8fce004c  lw          $t6, 0x4C($fp)
    ctx->pc = 0x17cac8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 76)));
    // 0x17cacc: 0x5c10004  bgez        $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x17CACCu;
    {
        const bool branch_taken_0x17cacc = (GPR_S64(ctx, 14) >= 0);
        if (branch_taken_0x17cacc) {
            ctx->pc = 0x17CAE0u;
            goto label_17cae0;
        }
    }
    ctx->pc = 0x17CAD4u;
    // 0x17cad4: 0x8fcf004c  lw          $t7, 0x4C($fp)
    ctx->pc = 0x17cad4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 76)));
    // 0x17cad8: 0x25ef000f  addiu       $t7, $t7, 0xF
    ctx->pc = 0x17cad8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15));
    // 0x17cadc: 0xafcf004c  sw          $t7, 0x4C($fp)
    ctx->pc = 0x17cadcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 76), GPR_U32(ctx, 15));
label_17cae0:
    // 0x17cae0: 0x8fcf004c  lw          $t7, 0x4C($fp)
    ctx->pc = 0x17cae0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 76)));
    // 0x17cae4: 0xf7103  sra         $t6, $t7, 4
    ctx->pc = 0x17cae4u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 15), 4));
    // 0x17cae8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17cae8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17caec: 0x8def0050  lw          $t7, 0x50($t7)
    ctx->pc = 0x17caecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 80)));
    // 0x17caf0: 0x1cf7818  mult        $t7, $t6, $t7
    ctx->pc = 0x17caf0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x17caf4: 0xafcf0050  sw          $t7, 0x50($fp)
    ctx->pc = 0x17caf4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 80), GPR_U32(ctx, 15));
    // 0x17caf8: 0x8fce0050  lw          $t6, 0x50($fp)
    ctx->pc = 0x17caf8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 80)));
    // 0x17cafc: 0x5c10004  bgez        $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x17CAFCu;
    {
        const bool branch_taken_0x17cafc = (GPR_S64(ctx, 14) >= 0);
        if (branch_taken_0x17cafc) {
            ctx->pc = 0x17CB10u;
            goto label_17cb10;
        }
    }
    ctx->pc = 0x17CB04u;
    // 0x17cb04: 0x8fcf0050  lw          $t7, 0x50($fp)
    ctx->pc = 0x17cb04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 80)));
    // 0x17cb08: 0x25ef000f  addiu       $t7, $t7, 0xF
    ctx->pc = 0x17cb08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15));
    // 0x17cb0c: 0xafcf0050  sw          $t7, 0x50($fp)
    ctx->pc = 0x17cb0cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 80), GPR_U32(ctx, 15));
label_17cb10:
    // 0x17cb10: 0x8fce0050  lw          $t6, 0x50($fp)
    ctx->pc = 0x17cb10u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 80)));
    // 0x17cb14: 0xe7903  sra         $t7, $t6, 4
    ctx->pc = 0x17cb14u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 14), 4));
    // 0x17cb18: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17cb18u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17cb1c: 0xadcf00a4  sw          $t7, 0xA4($t6)
    ctx->pc = 0x17cb1cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 164), GPR_U32(ctx, 15));
    // 0x17cb20: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x17cb20u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17cb24: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17cb24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17cb28: 0x8def00ac  lw          $t7, 0xAC($t7)
    ctx->pc = 0x17cb28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 172)));
    // 0x17cb2c: 0xf7100  sll         $t6, $t7, 4
    ctx->pc = 0x17cb2cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x17cb30: 0x8daf00b0  lw          $t7, 0xB0($t5)
    ctx->pc = 0x17cb30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 176)));
    // 0x17cb34: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17cb34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17cb38: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x17cb38u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x17cb3c: 0xafc00028  sw          $zero, 0x28($fp)
    ctx->pc = 0x17cb3cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 0));
label_17cb40:
    // 0x17cb40: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17cb40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17cb44: 0x8fce0028  lw          $t6, 0x28($fp)
    ctx->pc = 0x17cb44u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x17cb48: 0x8def00b4  lw          $t7, 0xB4($t7)
    ctx->pc = 0x17cb48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 180)));
    // 0x17cb4c: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x17cb4cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x17cb50: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x17CB50u;
    {
        const bool branch_taken_0x17cb50 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17cb50) {
            ctx->pc = 0x17CB60u;
            goto label_17cb60;
        }
    }
    ctx->pc = 0x17CB58u;
    // 0x17cb58: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x17CB58u;
    {
        const bool branch_taken_0x17cb58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17cb58) {
            ctx->pc = 0x17CBD8u;
            goto label_17cbd8;
        }
    }
    ctx->pc = 0x17CB60u;
label_17cb60:
    // 0x17cb60: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17cb60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17cb64: 0x8dee0068  lw          $t6, 0x68($t7)
    ctx->pc = 0x17cb64u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 104)));
    // 0x17cb68: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x17cb68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x17cb6c: 0x1cf6021  addu        $t4, $t6, $t7
    ctx->pc = 0x17cb6cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17cb70: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x17cb70u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17cb74: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17cb74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17cb78: 0x8def00ac  lw          $t7, 0xAC($t7)
    ctx->pc = 0x17cb78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 172)));
    // 0x17cb7c: 0xf7100  sll         $t6, $t7, 4
    ctx->pc = 0x17cb7cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x17cb80: 0x8daf00b0  lw          $t7, 0xB0($t5)
    ctx->pc = 0x17cb80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 176)));
    // 0x17cb84: 0x1cf5821  addu        $t3, $t6, $t7
    ctx->pc = 0x17cb84u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17cb88: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x17cb88u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17cb8c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17cb8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17cb90: 0x8def00ac  lw          $t7, 0xAC($t7)
    ctx->pc = 0x17cb90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 172)));
    // 0x17cb94: 0xf7100  sll         $t6, $t7, 4
    ctx->pc = 0x17cb94u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x17cb98: 0x8daf00b0  lw          $t7, 0xB0($t5)
    ctx->pc = 0x17cb98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 176)));
    // 0x17cb9c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17cb9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17cba0: 0x8dee000c  lw          $t6, 0xC($t7)
    ctx->pc = 0x17cba0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x17cba4: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x17cba4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x17cba8: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x17cba8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x17cbac: 0x8d6f0008  lw          $t7, 0x8($t3)
    ctx->pc = 0x17cbacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x17cbb0: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17cbb0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17cbb4: 0x180202d  daddu       $a0, $t4, $zero
    ctx->pc = 0x17cbb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17cbb8: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x17cbb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17cbbc: 0xc065b12  jal         func_196C48
    ctx->pc = 0x17CBBCu;
    SET_GPR_U32(ctx, 31, 0x17CBC4u);
    ctx->pc = 0x196C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196C48u, 0x17CBBCu, 0x17CBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CBC4u;
label_17cbc4:
    // 0x17cbc4: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x17cbc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x17cbc8: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x17cbc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x17cbcc: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x17cbccu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
    // 0x17cbd0: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x17CBD0u;
    {
        const bool branch_taken_0x17cbd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17cbd0) {
            ctx->pc = 0x17CB40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17cb40;
        }
    }
    ctx->pc = 0x17CBD8u;
label_17cbd8:
    // 0x17cbd8: 0x8fcc0000  lw          $t4, 0x0($fp)
    ctx->pc = 0x17cbd8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17cbdc: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17cbdcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17cbe0: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17cbe0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17cbe4: 0x8ded0054  lw          $t5, 0x54($t7)
    ctx->pc = 0x17cbe4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 84)));
    // 0x17cbe8: 0x8dcf0048  lw          $t7, 0x48($t6)
    ctx->pc = 0x17cbe8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 72)));
    // 0x17cbec: 0x1af001a  div         $zero, $t5, $t7
    ctx->pc = 0x17cbecu;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 13);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x17cbf0: 0x7012  mflo        $t6
    ctx->pc = 0x17cbf0u;
    SET_GPR_U64(ctx, 14, ctx->lo);
    // 0x17cbf4: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x17CBF4u;
    {
        const bool branch_taken_0x17cbf4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17cbf4) {
            ctx->pc = 0x17CBF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17CBF4u;
            // 0x17cbf8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x17CBFCu;
            goto label_17cbfc;
        }
    }
    ctx->pc = 0x17CBFCu;
label_17cbfc:
    // 0x17cbfc: 0xad8e40cc  sw          $t6, 0x40CC($t4)
    ctx->pc = 0x17cbfcu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 16588), GPR_U32(ctx, 14));
    // 0x17cc00: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17cc00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17cc04: 0x8def40cc  lw          $t7, 0x40CC($t7)
    ctx->pc = 0x17cc04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16588)));
    // 0x17cc08: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x17CC08u;
    {
        const bool branch_taken_0x17cc08 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17cc08) {
            ctx->pc = 0x17CC1Cu;
            goto label_17cc1c;
        }
    }
    ctx->pc = 0x17CC10u;
    // 0x17cc10: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17cc10u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17cc14: 0x240f0010  addiu       $t7, $zero, 0x10
    ctx->pc = 0x17cc14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x17cc18: 0xadcf40cc  sw          $t7, 0x40CC($t6)
    ctx->pc = 0x17cc18u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16588), GPR_U32(ctx, 15));
label_17cc1c:
    // 0x17cc1c: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x17cc1cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x17cc20: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x17cc20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x17cc24: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17cc24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17cc28: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x17cc28u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
    // 0x17cc2c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17cc2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17cc30: 0x8dee40cc  lw          $t6, 0x40CC($t7)
    ctx->pc = 0x17cc30u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16588)));
    // 0x17cc34: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x17cc34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x17cc38: 0x1cf7818  mult        $t7, $t6, $t7
    ctx->pc = 0x17cc38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x17cc3c: 0xafcf002c  sw          $t7, 0x2C($fp)
    ctx->pc = 0x17cc3cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 44), GPR_U32(ctx, 15));
    // 0x17cc40: 0x8fce0020  lw          $t6, 0x20($fp)
    ctx->pc = 0x17cc40u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x17cc44: 0x8fcf002c  lw          $t7, 0x2C($fp)
    ctx->pc = 0x17cc44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 44)));
    // 0x17cc48: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17cc48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17cc4c: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x17cc4cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x17cc50: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17cc50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17cc54: 0x25ef40dc  addiu       $t7, $t7, 0x40DC
    ctx->pc = 0x17cc54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16604));
    // 0x17cc58: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17cc58u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17cc5c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x17cc5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17cc60: 0x8fc50028  lw          $a1, 0x28($fp)
    ctx->pc = 0x17cc60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x17cc64: 0x8dc640cc  lw          $a2, 0x40CC($t6)
    ctx->pc = 0x17cc64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16588)));
    // 0x17cc68: 0xc0924fa  jal         func_2493E8
    ctx->pc = 0x17CC68u;
    SET_GPR_U32(ctx, 31, 0x17CC70u);
    ctx->pc = 0x2493E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2493E8u, 0x17CC68u, 0x17CC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CC70u;
label_17cc70:
    // 0x17cc70: 0xafc00030  sw          $zero, 0x30($fp)
    ctx->pc = 0x17cc70u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 0));
label_17cc74:
    // 0x17cc74: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17cc74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17cc78: 0x8fce0030  lw          $t6, 0x30($fp)
    ctx->pc = 0x17cc78u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x17cc7c: 0x8def40cc  lw          $t7, 0x40CC($t7)
    ctx->pc = 0x17cc7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16588)));
    // 0x17cc80: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x17cc80u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x17cc84: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x17CC84u;
    {
        const bool branch_taken_0x17cc84 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17cc84) {
            ctx->pc = 0x17CC94u;
            goto label_17cc94;
        }
    }
    ctx->pc = 0x17CC8Cu;
    // 0x17cc8c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x17CC8Cu;
    {
        const bool branch_taken_0x17cc8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17cc8c) {
            ctx->pc = 0x17CCE4u;
            goto label_17cce4;
        }
    }
    ctx->pc = 0x17CC94u;
label_17cc94:
    // 0x17cc94: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17cc94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17cc98: 0x25ec40dc  addiu       $t4, $t7, 0x40DC
    ctx->pc = 0x17cc98u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 16604));
    // 0x17cc9c: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x17cc9cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17cca0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17cca0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17cca4: 0x8dee0048  lw          $t6, 0x48($t7)
    ctx->pc = 0x17cca4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
    // 0x17cca8: 0x8fcf0030  lw          $t7, 0x30($fp)
    ctx->pc = 0x17cca8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x17ccac: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x17ccacu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x17ccb0: 0x8daf40c8  lw          $t7, 0x40C8($t5)
    ctx->pc = 0x17ccb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16584)));
    // 0x17ccb4: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x17ccb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x17ccb8: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x17ccb8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
    // 0x17ccbc: 0x27cf0034  addiu       $t7, $fp, 0x34
    ctx->pc = 0x17ccbcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 52));
    // 0x17ccc0: 0x180202d  daddu       $a0, $t4, $zero
    ctx->pc = 0x17ccc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ccc4: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x17ccc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ccc8: 0xc09253b  jal         func_2494EC
    ctx->pc = 0x17CCC8u;
    SET_GPR_U32(ctx, 31, 0x17CCD0u);
    ctx->pc = 0x2494ECu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2494ECu, 0x17CCC8u, 0x17CCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CCD0u;
label_17ccd0:
    // 0x17ccd0: 0x8fcf0030  lw          $t7, 0x30($fp)
    ctx->pc = 0x17ccd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x17ccd4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x17ccd4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x17ccd8: 0xafcf0030  sw          $t7, 0x30($fp)
    ctx->pc = 0x17ccd8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 15));
    // 0x17ccdc: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x17CCDCu;
    {
        const bool branch_taken_0x17ccdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17ccdc) {
            ctx->pc = 0x17CC74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17cc74;
        }
    }
    ctx->pc = 0x17CCE4u;
label_17cce4:
    // 0x17cce4: 0xafc00030  sw          $zero, 0x30($fp)
    ctx->pc = 0x17cce4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 0));
label_17cce8:
    // 0x17cce8: 0x8fcf0030  lw          $t7, 0x30($fp)
    ctx->pc = 0x17cce8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x17ccec: 0x29ef0004  slti        $t7, $t7, 0x4
    ctx->pc = 0x17ccecu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x17ccf0: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x17CCF0u;
    {
        const bool branch_taken_0x17ccf0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17ccf0) {
            ctx->pc = 0x17CD00u;
            goto label_17cd00;
        }
    }
    ctx->pc = 0x17CCF8u;
    // 0x17ccf8: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x17CCF8u;
    {
        const bool branch_taken_0x17ccf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17ccf8) {
            ctx->pc = 0x17CD78u;
            goto label_17cd78;
        }
    }
    ctx->pc = 0x17CD00u;
label_17cd00:
    // 0x17cd00: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x17cd00u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x17cd04: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x17cd04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x17cd08: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17cd08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17cd0c: 0xafcf0038  sw          $t7, 0x38($fp)
    ctx->pc = 0x17cd0cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 56), GPR_U32(ctx, 15));
    // 0x17cd10: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17cd10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17cd14: 0x8dee40cc  lw          $t6, 0x40CC($t7)
    ctx->pc = 0x17cd14u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16588)));
    // 0x17cd18: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x17cd18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x17cd1c: 0x1cf7818  mult        $t7, $t6, $t7
    ctx->pc = 0x17cd1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x17cd20: 0xafcf003c  sw          $t7, 0x3C($fp)
    ctx->pc = 0x17cd20u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 60), GPR_U32(ctx, 15));
    // 0x17cd24: 0x8fce0020  lw          $t6, 0x20($fp)
    ctx->pc = 0x17cd24u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x17cd28: 0x8fcf003c  lw          $t7, 0x3C($fp)
    ctx->pc = 0x17cd28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 60)));
    // 0x17cd2c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17cd2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17cd30: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x17cd30u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x17cd34: 0x8fce0030  lw          $t6, 0x30($fp)
    ctx->pc = 0x17cd34u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x17cd38: 0x240f0024  addiu       $t7, $zero, 0x24
    ctx->pc = 0x17cd38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x17cd3c: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x17cd3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x17cd40: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17cd40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17cd44: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17cd44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17cd48: 0x25ef4100  addiu       $t7, $t7, 0x4100
    ctx->pc = 0x17cd48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16640));
    // 0x17cd4c: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17cd4cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17cd50: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x17cd50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17cd54: 0x8fc50038  lw          $a1, 0x38($fp)
    ctx->pc = 0x17cd54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    // 0x17cd58: 0x8dc640cc  lw          $a2, 0x40CC($t6)
    ctx->pc = 0x17cd58u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16588)));
    // 0x17cd5c: 0xc0924fa  jal         func_2493E8
    ctx->pc = 0x17CD5Cu;
    SET_GPR_U32(ctx, 31, 0x17CD64u);
    ctx->pc = 0x2493E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2493E8u, 0x17CD5Cu, 0x17CD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CD64u;
label_17cd64:
    // 0x17cd64: 0x8fcf0030  lw          $t7, 0x30($fp)
    ctx->pc = 0x17cd64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x17cd68: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x17cd68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x17cd6c: 0xafcf0030  sw          $t7, 0x30($fp)
    ctx->pc = 0x17cd6cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 15));
    // 0x17cd70: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x17CD70u;
    {
        const bool branch_taken_0x17cd70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17cd70) {
            ctx->pc = 0x17CCE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17cce8;
        }
    }
    ctx->pc = 0x17CD78u;
label_17cd78:
    // 0x17cd78: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x17cd78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x17cd7c: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x17cd7cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x17cd80: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x17cd80u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x17cd84: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x17CD84u;
    {
        const bool branch_taken_0x17cd84 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17cd84) {
            ctx->pc = 0x17CDC0u;
            goto label_17cdc0;
        }
    }
    ctx->pc = 0x17CD8Cu;
    // 0x17cd8c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17cd8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17cd90: 0x2484b710  addiu       $a0, $a0, -0x48F0
    ctx->pc = 0x17cd90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948624));
    // 0x17cd94: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x17cd94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x17cd98: 0x24a5b720  addiu       $a1, $a1, -0x48E0
    ctx->pc = 0x17cd98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948640));
    // 0x17cd9c: 0x240600ef  addiu       $a2, $zero, 0xEF
    ctx->pc = 0x17cd9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 239));
    // 0x17cda0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17CDA0u;
    SET_GPR_U32(ctx, 31, 0x17CDA8u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17CDA0u, 0x17CDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CDA8u;
label_17cda8:
    // 0x17cda8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17cda8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17cdac: 0x2484b738  addiu       $a0, $a0, -0x48C8
    ctx->pc = 0x17cdacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948664));
    // 0x17cdb0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17CDB0u;
    SET_GPR_U32(ctx, 31, 0x17CDB8u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17CDB0u, 0x17CDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CDB8u;
label_17cdb8:
    // 0x17cdb8: 0x0  nop
    ctx->pc = 0x17cdb8u;
    // NOP
    // 0x17cdbc: 0xd  break       0
    ctx->pc = 0x17cdbcu;
    runtime->handleBreak(rdram, ctx);
label_17cdc0:
    // 0x17cdc0: 0xc077872  jal         func_1DE1C8
    ctx->pc = 0x17CDC0u;
    SET_GPR_U32(ctx, 31, 0x17CDC8u);
    ctx->pc = 0x1DE1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE1C8u, 0x17CDC0u, 0x17CDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CDC8u;
label_17cdc8:
    // 0x17cdc8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17cdc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17cdcc: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17cdccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17cdd0: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x17cdd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17cdd4: 0x8de540c0  lw          $a1, 0x40C0($t7)
    ctx->pc = 0x17cdd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16576)));
    // 0x17cdd8: 0x8dc640c4  lw          $a2, 0x40C4($t6)
    ctx->pc = 0x17cdd8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16580)));
    // 0x17cddc: 0xc077588  jal         func_1DD620
    ctx->pc = 0x17CDDCu;
    SET_GPR_U32(ctx, 31, 0x17CDE4u);
    ctx->pc = 0x1DD620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD620u, 0x17CDDCu, 0x17CDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CDE4u;
label_17cde4:
    // 0x17cde4: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x17cde4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17cde8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x17cde8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17cdec: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x17cdecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
    // 0x17cdf0: 0x24c6ff98  addiu       $a2, $a2, -0x68
    ctx->pc = 0x17cdf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967192));
    // 0x17cdf4: 0x8fc70000  lw          $a3, 0x0($fp)
    ctx->pc = 0x17cdf4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17cdf8: 0xc07790e  jal         func_1DE438
    ctx->pc = 0x17CDF8u;
    SET_GPR_U32(ctx, 31, 0x17CE00u);
    ctx->pc = 0x1DE438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE438u, 0x17CDF8u, 0x17CE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CE00u;
label_17ce00:
    // 0x17ce00: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x17ce00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17ce04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x17ce04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ce08: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x17ce08u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
    // 0x17ce0c: 0x24c6ffe8  addiu       $a2, $a2, -0x18
    ctx->pc = 0x17ce0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967272));
    // 0x17ce10: 0x8fc70000  lw          $a3, 0x0($fp)
    ctx->pc = 0x17ce10u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17ce14: 0xc07790e  jal         func_1DE438
    ctx->pc = 0x17CE14u;
    SET_GPR_U32(ctx, 31, 0x17CE1Cu);
    ctx->pc = 0x1DE438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE438u, 0x17CE14u, 0x17CE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CE1Cu;
label_17ce1c:
    // 0x17ce1c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17ce1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17ce20: 0x8def006c  lw          $t7, 0x6C($t7)
    ctx->pc = 0x17ce20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 108)));
    // 0x17ce24: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x17ce24u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x17ce28: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x17ce28u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x17ce2c: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x17CE2Cu;
    {
        const bool branch_taken_0x17ce2c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17ce2c) {
            ctx->pc = 0x17CE44u;
            goto label_17ce44;
        }
    }
    ctx->pc = 0x17CE34u;
    // 0x17ce34: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x17ce34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17ce38: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x17ce38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17ce3c: 0xc07791c  jal         func_1DE470
    ctx->pc = 0x17CE3Cu;
    SET_GPR_U32(ctx, 31, 0x17CE44u);
    ctx->pc = 0x1DE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE470u, 0x17CE3Cu, 0x17CE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CE44u;
label_17ce44:
    // 0x17ce44: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x17ce44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x17ce48: 0x2484fed8  addiu       $a0, $a0, -0x128
    ctx->pc = 0x17ce48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967000));
    // 0x17ce4c: 0x8fc50000  lw          $a1, 0x0($fp)
    ctx->pc = 0x17ce4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17ce50: 0xc068cb6  jal         func_1A32D8
    ctx->pc = 0x17CE50u;
    SET_GPR_U32(ctx, 31, 0x17CE58u);
    ctx->pc = 0x1A32D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A32D8u, 0x17CE50u, 0x17CE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CE58u;
label_17ce58:
    // 0x17ce58: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x17ce58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x17ce5c: 0x2484fe98  addiu       $a0, $a0, -0x168
    ctx->pc = 0x17ce5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966936));
    // 0x17ce60: 0x8fc50000  lw          $a1, 0x0($fp)
    ctx->pc = 0x17ce60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17ce64: 0xc068cc0  jal         func_1A3300
    ctx->pc = 0x17CE64u;
    SET_GPR_U32(ctx, 31, 0x17CE6Cu);
    ctx->pc = 0x1A3300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A3300u, 0x17CE64u, 0x17CE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CE6Cu;
label_17ce6c:
    // 0x17ce6c: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17ce6cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17ce70: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x17ce70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17ce74: 0xadcf4194  sw          $t7, 0x4194($t6)
    ctx->pc = 0x17ce74u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16788), GPR_U32(ctx, 15));
    // 0x17ce78: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17ce78u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17ce7c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x17ce7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17ce80: 0xadcf4190  sw          $t7, 0x4190($t6)
    ctx->pc = 0x17ce80u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16784), GPR_U32(ctx, 15));
    // 0x17ce84: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17ce84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17ce88: 0xade04198  sw          $zero, 0x4198($t7)
    ctx->pc = 0x17ce88u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16792), GPR_U32(ctx, 0));
    // 0x17ce8c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17ce8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17ce90: 0xade0419c  sw          $zero, 0x419C($t7)
    ctx->pc = 0x17ce90u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16796), GPR_U32(ctx, 0));
    // 0x17ce94: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17ce94u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17ce98: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x17ce98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17ce9c: 0xadcf41a4  sw          $t7, 0x41A4($t6)
    ctx->pc = 0x17ce9cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16804), GPR_U32(ctx, 15));
    // 0x17cea0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17cea0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17cea4: 0xade040d4  sw          $zero, 0x40D4($t7)
    ctx->pc = 0x17cea4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16596), GPR_U32(ctx, 0));
    // 0x17cea8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17cea8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17ceac: 0xade040d8  sw          $zero, 0x40D8($t7)
    ctx->pc = 0x17ceacu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16600), GPR_U32(ctx, 0));
    // 0x17ceb0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17ceb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17ceb4: 0xade042b4  sw          $zero, 0x42B4($t7)
    ctx->pc = 0x17ceb4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 17076), GPR_U32(ctx, 0));
    // 0x17ceb8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x17ceb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17cebc: 0xafcf003c  sw          $t7, 0x3C($fp)
    ctx->pc = 0x17cebcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 60), GPR_U32(ctx, 15));
label_17cec0:
    // 0x17cec0: 0x8fcf003c  lw          $t7, 0x3C($fp)
    ctx->pc = 0x17cec0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 60)));
    // 0x17cec4: 0x29ef0004  slti        $t7, $t7, 0x4
    ctx->pc = 0x17cec4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x17cec8: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x17CEC8u;
    {
        const bool branch_taken_0x17cec8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17cec8) {
            ctx->pc = 0x17CED8u;
            goto label_17ced8;
        }
    }
    ctx->pc = 0x17CED0u;
    // 0x17ced0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x17CED0u;
    {
        const bool branch_taken_0x17ced0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17ced0) {
            ctx->pc = 0x17CF04u;
            goto label_17cf04;
        }
    }
    ctx->pc = 0x17CED8u;
label_17ced8:
    // 0x17ced8: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17ced8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17cedc: 0x8fcf003c  lw          $t7, 0x3C($fp)
    ctx->pc = 0x17cedcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 60)));
    // 0x17cee0: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x17cee0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x17cee4: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x17cee4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x17cee8: 0x25ef43b0  addiu       $t7, $t7, 0x43B0
    ctx->pc = 0x17cee8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17328));
    // 0x17ceec: 0xade00008  sw          $zero, 0x8($t7)
    ctx->pc = 0x17ceecu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 0));
    // 0x17cef0: 0x8fcf003c  lw          $t7, 0x3C($fp)
    ctx->pc = 0x17cef0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 60)));
    // 0x17cef4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x17cef4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x17cef8: 0xafcf003c  sw          $t7, 0x3C($fp)
    ctx->pc = 0x17cef8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 60), GPR_U32(ctx, 15));
    // 0x17cefc: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x17CEFCu;
    {
        const bool branch_taken_0x17cefc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17cefc) {
            ctx->pc = 0x17CEC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17cec0;
        }
    }
    ctx->pc = 0x17CF04u;
label_17cf04:
    // 0x17cf04: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17cf04u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17cf08: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x17cf08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17cf0c: 0xadcf43c8  sw          $t7, 0x43C8($t6)
    ctx->pc = 0x17cf0cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 17352), GPR_U32(ctx, 15));
    // 0x17cf10: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17cf10u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17cf14: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x17cf14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17cf18: 0xadcf43cc  sw          $t7, 0x43CC($t6)
    ctx->pc = 0x17cf18u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 17356), GPR_U32(ctx, 15));
    // 0x17cf1c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17cf1cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17cf20: 0xdfbe0060  ld          $fp, 0x60($sp)
    ctx->pc = 0x17cf20u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x17cf24: 0xdfbf0068  ld          $ra, 0x68($sp)
    ctx->pc = 0x17cf24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x17cf28: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x17cf28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x17cf2c: 0x3e00008  jr          $ra
    ctx->pc = 0x17CF2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17CF2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17CF34u;
label_17cf34:
    // 0x17cf34: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17cf34u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17cf38: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x17cf38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x17cf3c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x17cf3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x17cf40: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17cf40u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17cf44: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17cf44u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x17cf48: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17cf48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17cf4c: 0x8dee43cc  lw          $t6, 0x43CC($t7)
    ctx->pc = 0x17cf4cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 17356)));
    // 0x17cf50: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x17cf50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17cf54: 0x11cf0008  beq         $t6, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x17CF54u;
    {
        const bool branch_taken_0x17cf54 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x17cf54) {
            ctx->pc = 0x17CF78u;
            goto label_17cf78;
        }
    }
    ctx->pc = 0x17CF5Cu;
    // 0x17cf5c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17cf5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17cf60: 0x8de443cc  lw          $a0, 0x43CC($t7)
    ctx->pc = 0x17cf60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 17356)));
    // 0x17cf64: 0xc060968  jal         func_1825A0
    ctx->pc = 0x17CF64u;
    SET_GPR_U32(ctx, 31, 0x17CF6Cu);
    ctx->pc = 0x1825A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1825A0u, 0x17CF64u, 0x17CF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CF6Cu;
label_17cf6c:
    // 0x17cf6c: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17cf6cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17cf70: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x17cf70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17cf74: 0xadcf43cc  sw          $t7, 0x43CC($t6)
    ctx->pc = 0x17cf74u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 17356), GPR_U32(ctx, 15));
label_17cf78:
    // 0x17cf78: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x17cf78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x17cf7c: 0x2484fe98  addiu       $a0, $a0, -0x168
    ctx->pc = 0x17cf7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966936));
    // 0x17cf80: 0x8fc50000  lw          $a1, 0x0($fp)
    ctx->pc = 0x17cf80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17cf84: 0xc068cde  jal         func_1A3378
    ctx->pc = 0x17CF84u;
    SET_GPR_U32(ctx, 31, 0x17CF8Cu);
    ctx->pc = 0x1A3378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A3378u, 0x17CF84u, 0x17CF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CF8Cu;
label_17cf8c:
    // 0x17cf8c: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x17cf8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x17cf90: 0x2484fed8  addiu       $a0, $a0, -0x128
    ctx->pc = 0x17cf90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967000));
    // 0x17cf94: 0x8fc50000  lw          $a1, 0x0($fp)
    ctx->pc = 0x17cf94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17cf98: 0xc068cd4  jal         func_1A3350
    ctx->pc = 0x17CF98u;
    SET_GPR_U32(ctx, 31, 0x17CFA0u);
    ctx->pc = 0x1A3350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A3350u, 0x17CF98u, 0x17CFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CFA0u;
label_17cfa0:
    // 0x17cfa0: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x17cfa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17cfa4: 0xc07789e  jal         func_1DE278
    ctx->pc = 0x17CFA4u;
    SET_GPR_U32(ctx, 31, 0x17CFACu);
    ctx->pc = 0x1DE278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE278u, 0x17CFA4u, 0x17CFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CFACu;
label_17cfac:
    // 0x17cfac: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17cfacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17cfb0: 0x8def00b4  lw          $t7, 0xB4($t7)
    ctx->pc = 0x17cfb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 180)));
    // 0x17cfb4: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x17cfb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x17cfb8: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x17cfb8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_17cfbc:
    // 0x17cfbc: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x17cfbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17cfc0: 0x5e10003  bgez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x17CFC0u;
    {
        const bool branch_taken_0x17cfc0 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x17cfc0) {
            ctx->pc = 0x17CFD0u;
            goto label_17cfd0;
        }
    }
    ctx->pc = 0x17CFC8u;
    // 0x17cfc8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x17CFC8u;
    {
        const bool branch_taken_0x17cfc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17cfc8) {
            ctx->pc = 0x17D000u;
            goto label_17d000;
        }
    }
    ctx->pc = 0x17CFD0u;
label_17cfd0:
    // 0x17cfd0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17cfd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17cfd4: 0x8dee0068  lw          $t6, 0x68($t7)
    ctx->pc = 0x17cfd4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 104)));
    // 0x17cfd8: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x17cfd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17cfdc: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17cfdcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17cfe0: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x17cfe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17cfe4: 0xc065afc  jal         func_196BF0
    ctx->pc = 0x17CFE4u;
    SET_GPR_U32(ctx, 31, 0x17CFECu);
    ctx->pc = 0x196BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196BF0u, 0x17CFE4u, 0x17CFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CFECu;
label_17cfec:
    // 0x17cfec: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x17cfecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17cff0: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x17cff0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x17cff4: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x17cff4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x17cff8: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x17CFF8u;
    {
        const bool branch_taken_0x17cff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17cff8) {
            ctx->pc = 0x17CFBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17cfbc;
        }
    }
    ctx->pc = 0x17D000u;
label_17d000:
    // 0x17d000: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d000u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d004: 0x8dee43c8  lw          $t6, 0x43C8($t7)
    ctx->pc = 0x17d004u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 17352)));
    // 0x17d008: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x17d008u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17d00c: 0x11cf0005  beq         $t6, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x17D00Cu;
    {
        const bool branch_taken_0x17d00c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x17d00c) {
            ctx->pc = 0x17D024u;
            goto label_17d024;
        }
    }
    ctx->pc = 0x17D014u;
    // 0x17d014: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d014u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d018: 0x8de443c8  lw          $a0, 0x43C8($t7)
    ctx->pc = 0x17d018u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 17352)));
    // 0x17d01c: 0xc08290c  jal         func_20A430
    ctx->pc = 0x17D01Cu;
    SET_GPR_U32(ctx, 31, 0x17D024u);
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x17D01Cu, 0x17D024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D024u;
label_17d024:
    // 0x17d024: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d024u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d028: 0x8dee4194  lw          $t6, 0x4194($t7)
    ctx->pc = 0x17d028u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16788)));
    // 0x17d02c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x17d02cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17d030: 0x11cf0005  beq         $t6, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x17D030u;
    {
        const bool branch_taken_0x17d030 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x17d030) {
            ctx->pc = 0x17D048u;
            goto label_17d048;
        }
    }
    ctx->pc = 0x17D038u;
    // 0x17d038: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d038u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d03c: 0x8de44194  lw          $a0, 0x4194($t7)
    ctx->pc = 0x17d03cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16788)));
    // 0x17d040: 0xc08290c  jal         func_20A430
    ctx->pc = 0x17D040u;
    SET_GPR_U32(ctx, 31, 0x17D048u);
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x17D040u, 0x17D048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D048u;
label_17d048:
    // 0x17d048: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d048u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d04c: 0x8dee4190  lw          $t6, 0x4190($t7)
    ctx->pc = 0x17d04cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16784)));
    // 0x17d050: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x17d050u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17d054: 0x11cf0005  beq         $t6, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x17D054u;
    {
        const bool branch_taken_0x17d054 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x17d054) {
            ctx->pc = 0x17D06Cu;
            goto label_17d06c;
        }
    }
    ctx->pc = 0x17D05Cu;
    // 0x17d05c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d05cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d060: 0x8de44190  lw          $a0, 0x4190($t7)
    ctx->pc = 0x17d060u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16784)));
    // 0x17d064: 0xc08290c  jal         func_20A430
    ctx->pc = 0x17D064u;
    SET_GPR_U32(ctx, 31, 0x17D06Cu);
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x17D064u, 0x17D06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D06Cu;
label_17d06c:
    // 0x17d06c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d06cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d070: 0x25ef43cc  addiu       $t7, $t7, 0x43CC
    ctx->pc = 0x17d070u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17356));
    // 0x17d074: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x17d074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d078: 0xc092858  jal         func_24A160
    ctx->pc = 0x17D078u;
    SET_GPR_U32(ctx, 31, 0x17D080u);
    ctx->pc = 0x24A160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A160u, 0x17D078u, 0x17D080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D080u;
label_17d080:
    // 0x17d080: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17d080u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d084: 0x240fbf00  addiu       $t7, $zero, -0x4100
    ctx->pc = 0x17d084u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950656));
    // 0x17d088: 0x11cf0013  beq         $t6, $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x17D088u;
    {
        const bool branch_taken_0x17d088 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x17d088) {
            ctx->pc = 0x17D0D8u;
            goto label_17d0d8;
        }
    }
    ctx->pc = 0x17D090u;
    // 0x17d090: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d090u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d094: 0x25ef4190  addiu       $t7, $t7, 0x4190
    ctx->pc = 0x17d094u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16784));
    // 0x17d098: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x17d098u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_17d09c:
    // 0x17d09c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d09cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d0a0: 0x25ef4100  addiu       $t7, $t7, 0x4100
    ctx->pc = 0x17d0a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16640));
    // 0x17d0a4: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x17d0a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x17d0a8: 0x15ee0003  bne         $t7, $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x17D0A8u;
    {
        const bool branch_taken_0x17d0a8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        if (branch_taken_0x17d0a8) {
            ctx->pc = 0x17D0B8u;
            goto label_17d0b8;
        }
    }
    ctx->pc = 0x17D0B0u;
    // 0x17d0b0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x17D0B0u;
    {
        const bool branch_taken_0x17d0b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d0b0) {
            ctx->pc = 0x17D0D8u;
            goto label_17d0d8;
        }
    }
    ctx->pc = 0x17D0B8u;
label_17d0b8:
    // 0x17d0b8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x17d0b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x17d0bc: 0x25efffdc  addiu       $t7, $t7, -0x24
    ctx->pc = 0x17d0bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967260));
    // 0x17d0c0: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x17d0c0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x17d0c4: 0x8fc40008  lw          $a0, 0x8($fp)
    ctx->pc = 0x17d0c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x17d0c8: 0xc0924f1  jal         func_2493C4
    ctx->pc = 0x17D0C8u;
    SET_GPR_U32(ctx, 31, 0x17D0D0u);
    ctx->pc = 0x2493C4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2493C4u, 0x17D0C8u, 0x17D0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D0D0u;
label_17d0d0:
    // 0x17d0d0: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x17D0D0u;
    {
        const bool branch_taken_0x17d0d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d0d0) {
            ctx->pc = 0x17D09Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17d09c;
        }
    }
    ctx->pc = 0x17D0D8u;
label_17d0d8:
    // 0x17d0d8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d0d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d0dc: 0x25ef40dc  addiu       $t7, $t7, 0x40DC
    ctx->pc = 0x17d0dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16604));
    // 0x17d0e0: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x17d0e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d0e4: 0xc0924f1  jal         func_2493C4
    ctx->pc = 0x17D0E4u;
    SET_GPR_U32(ctx, 31, 0x17D0ECu);
    ctx->pc = 0x2493C4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2493C4u, 0x17D0E4u, 0x17D0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D0ECu;
label_17d0ec:
    // 0x17d0ec: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17d0ecu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d0f0: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x17d0f0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17d0f4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x17d0f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x17d0f8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x17d0f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x17d0fc: 0x3e00008  jr          $ra
    ctx->pc = 0x17D0FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17D0FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17D104u;
}
