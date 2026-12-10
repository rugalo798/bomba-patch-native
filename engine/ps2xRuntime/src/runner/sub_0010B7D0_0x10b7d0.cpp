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

// Function: sub_0010B7D0
// Address: 0x10b7d0 - 0x10cd50
void sub_0010B7D0_0x10b7d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010B7D0_0x10b7d0");
#endif

    switch (ctx->pc) {
        case 0x10b810u: goto label_10b810;
        case 0x10b828u: goto label_10b828;
        case 0x10b850u: goto label_10b850;
        case 0x10b87cu: goto label_10b87c;
        case 0x10b8bcu: goto label_10b8bc;
        case 0x10b8fcu: goto label_10b8fc;
        case 0x10b90cu: goto label_10b90c;
        case 0x10b914u: goto label_10b914;
        case 0x10b91cu: goto label_10b91c;
        case 0x10b928u: goto label_10b928;
        case 0x10b938u: goto label_10b938;
        case 0x10b940u: goto label_10b940;
        case 0x10b948u: goto label_10b948;
        case 0x10b950u: goto label_10b950;
        case 0x10b980u: goto label_10b980;
        case 0x10b990u: goto label_10b990;
        case 0x10b9a0u: goto label_10b9a0;
        case 0x10b9e0u: goto label_10b9e0;
        case 0x10b9f8u: goto label_10b9f8;
        case 0x10ba20u: goto label_10ba20;
        case 0x10ba4cu: goto label_10ba4c;
        case 0x10ba94u: goto label_10ba94;
        case 0x10bad4u: goto label_10bad4;
        case 0x10bae4u: goto label_10bae4;
        case 0x10baecu: goto label_10baec;
        case 0x10baf4u: goto label_10baf4;
        case 0x10bb00u: goto label_10bb00;
        case 0x10bb10u: goto label_10bb10;
        case 0x10bb18u: goto label_10bb18;
        case 0x10bb20u: goto label_10bb20;
        case 0x10bb28u: goto label_10bb28;
        case 0x10bb58u: goto label_10bb58;
        case 0x10bb68u: goto label_10bb68;
        case 0x10bb78u: goto label_10bb78;
        case 0x10bbc0u: goto label_10bbc0;
        case 0x10bbd8u: goto label_10bbd8;
        case 0x10bbf8u: goto label_10bbf8;
        case 0x10bc24u: goto label_10bc24;
        case 0x10bc44u: goto label_10bc44;
        case 0x10bc60u: goto label_10bc60;
        case 0x10bca0u: goto label_10bca0;
        case 0x10bca8u: goto label_10bca8;
        case 0x10bcc8u: goto label_10bcc8;
        case 0x10bcf0u: goto label_10bcf0;
        case 0x10bd28u: goto label_10bd28;
        case 0x10bd48u: goto label_10bd48;
        case 0x10bd74u: goto label_10bd74;
        case 0x10bd84u: goto label_10bd84;
        case 0x10bd8cu: goto label_10bd8c;
        case 0x10bd94u: goto label_10bd94;
        case 0x10bda0u: goto label_10bda0;
        case 0x10bdb0u: goto label_10bdb0;
        case 0x10bdb8u: goto label_10bdb8;
        case 0x10bdc0u: goto label_10bdc0;
        case 0x10bdc8u: goto label_10bdc8;
        case 0x10bdf8u: goto label_10bdf8;
        case 0x10be24u: goto label_10be24;
        case 0x10be3cu: goto label_10be3c;
        case 0x10be60u: goto label_10be60;
        case 0x10beb0u: goto label_10beb0;
        case 0x10bec0u: goto label_10bec0;
        case 0x10bec8u: goto label_10bec8;
        case 0x10bed0u: goto label_10bed0;
        case 0x10bedcu: goto label_10bedc;
        case 0x10beecu: goto label_10beec;
        case 0x10bef4u: goto label_10bef4;
        case 0x10befcu: goto label_10befc;
        case 0x10bf04u: goto label_10bf04;
        case 0x10bf38u: goto label_10bf38;
        case 0x10bf48u: goto label_10bf48;
        case 0x10bf68u: goto label_10bf68;
        case 0x10bf80u: goto label_10bf80;
        case 0x10bf88u: goto label_10bf88;
        case 0x10bf90u: goto label_10bf90;
        case 0x10bfa4u: goto label_10bfa4;
        case 0x10bfacu: goto label_10bfac;
        case 0x10bfc0u: goto label_10bfc0;
        case 0x10bfccu: goto label_10bfcc;
        case 0x10bfd4u: goto label_10bfd4;
        case 0x10bff4u: goto label_10bff4;
        case 0x10c010u: goto label_10c010;
        case 0x10c038u: goto label_10c038;
        case 0x10c044u: goto label_10c044;
        case 0x10c070u: goto label_10c070;
        case 0x10c078u: goto label_10c078;
        case 0x10c09cu: goto label_10c09c;
        case 0x10c0ecu: goto label_10c0ec;
        case 0x10c0fcu: goto label_10c0fc;
        case 0x10c104u: goto label_10c104;
        case 0x10c10cu: goto label_10c10c;
        case 0x10c11cu: goto label_10c11c;
        case 0x10c12cu: goto label_10c12c;
        case 0x10c134u: goto label_10c134;
        case 0x10c13cu: goto label_10c13c;
        case 0x10c144u: goto label_10c144;
        case 0x10c178u: goto label_10c178;
        case 0x10c1a0u: goto label_10c1a0;
        case 0x10c1acu: goto label_10c1ac;
        case 0x10c1d8u: goto label_10c1d8;
        case 0x10c1e0u: goto label_10c1e0;
        case 0x10c208u: goto label_10c208;
        case 0x10c258u: goto label_10c258;
        case 0x10c268u: goto label_10c268;
        case 0x10c270u: goto label_10c270;
        case 0x10c278u: goto label_10c278;
        case 0x10c284u: goto label_10c284;
        case 0x10c294u: goto label_10c294;
        case 0x10c29cu: goto label_10c29c;
        case 0x10c2a4u: goto label_10c2a4;
        case 0x10c2acu: goto label_10c2ac;
        case 0x10c2d0u: goto label_10c2d0;
        case 0x10c310u: goto label_10c310;
        case 0x10c328u: goto label_10c328;
        case 0x10c350u: goto label_10c350;
        case 0x10c378u: goto label_10c378;
        case 0x10c3c0u: goto label_10c3c0;
        case 0x10c400u: goto label_10c400;
        case 0x10c410u: goto label_10c410;
        case 0x10c418u: goto label_10c418;
        case 0x10c420u: goto label_10c420;
        case 0x10c42cu: goto label_10c42c;
        case 0x10c43cu: goto label_10c43c;
        case 0x10c444u: goto label_10c444;
        case 0x10c44cu: goto label_10c44c;
        case 0x10c454u: goto label_10c454;
        case 0x10c488u: goto label_10c488;
        case 0x10c4d0u: goto label_10c4d0;
        case 0x10c4e8u: goto label_10c4e8;
        case 0x10c510u: goto label_10c510;
        case 0x10c538u: goto label_10c538;
        case 0x10c600u: goto label_10c600;
        case 0x10c620u: goto label_10c620;
        case 0x10c64cu: goto label_10c64c;
        case 0x10c65cu: goto label_10c65c;
        case 0x10c664u: goto label_10c664;
        case 0x10c66cu: goto label_10c66c;
        case 0x10c678u: goto label_10c678;
        case 0x10c688u: goto label_10c688;
        case 0x10c690u: goto label_10c690;
        case 0x10c698u: goto label_10c698;
        case 0x10c6a0u: goto label_10c6a0;
        case 0x10c6d8u: goto label_10c6d8;
        case 0x10c714u: goto label_10c714;
        case 0x10c72cu: goto label_10c72c;
        case 0x10c758u: goto label_10c758;
        case 0x10c784u: goto label_10c784;
        case 0x10c7c0u: goto label_10c7c0;
        case 0x10c814u: goto label_10c814;
        case 0x10c834u: goto label_10c834;
        case 0x10c860u: goto label_10c860;
        case 0x10c870u: goto label_10c870;
        case 0x10c878u: goto label_10c878;
        case 0x10c880u: goto label_10c880;
        case 0x10c88cu: goto label_10c88c;
        case 0x10c89cu: goto label_10c89c;
        case 0x10c8a4u: goto label_10c8a4;
        case 0x10c8acu: goto label_10c8ac;
        case 0x10c8b4u: goto label_10c8b4;
        case 0x10c8e0u: goto label_10c8e0;
        case 0x10c8f0u: goto label_10c8f0;
        case 0x10c900u: goto label_10c900;
        case 0x10c93cu: goto label_10c93c;
        case 0x10c954u: goto label_10c954;
        case 0x10c980u: goto label_10c980;
        case 0x10c9acu: goto label_10c9ac;
        case 0x10c9ecu: goto label_10c9ec;
        case 0x10ca2cu: goto label_10ca2c;
        case 0x10ca3cu: goto label_10ca3c;
        case 0x10ca44u: goto label_10ca44;
        case 0x10ca4cu: goto label_10ca4c;
        case 0x10ca58u: goto label_10ca58;
        case 0x10ca68u: goto label_10ca68;
        case 0x10ca70u: goto label_10ca70;
        case 0x10ca78u: goto label_10ca78;
        case 0x10ca80u: goto label_10ca80;
        case 0x10cab0u: goto label_10cab0;
        case 0x10cb00u: goto label_10cb00;
        case 0x10cb18u: goto label_10cb18;
        case 0x10cb38u: goto label_10cb38;
        case 0x10cb64u: goto label_10cb64;
        case 0x10cb90u: goto label_10cb90;
        case 0x10cbd0u: goto label_10cbd0;
        case 0x10cbd8u: goto label_10cbd8;
        case 0x10cbf8u: goto label_10cbf8;
        case 0x10cc20u: goto label_10cc20;
        case 0x10cc5cu: goto label_10cc5c;
        case 0x10cc7cu: goto label_10cc7c;
        case 0x10cca8u: goto label_10cca8;
        case 0x10ccb8u: goto label_10ccb8;
        case 0x10ccc0u: goto label_10ccc0;
        case 0x10ccc8u: goto label_10ccc8;
        case 0x10ccd4u: goto label_10ccd4;
        case 0x10cce4u: goto label_10cce4;
        case 0x10ccecu: goto label_10ccec;
        case 0x10ccf4u: goto label_10ccf4;
        case 0x10ccfcu: goto label_10ccfc;
        case 0x10cd30u: goto label_10cd30;
        case 0x10cd40u: goto label_10cd40;
        default: break;
    }

    ctx->pc = 0x10b7d0u;

label_10b7d0:
    // 0x10b7d0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x10b7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x10b7d4: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x10b7d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x10b7d8: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x10b7d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x10b7dc: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x10b7dcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b7e0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x10b7e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b7e4: 0xffb700b0  sd          $s7, 0xB0($sp)
    ctx->pc = 0x10b7e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 23));
    // 0x10b7e8: 0xffb30070  sd          $s3, 0x70($sp)
    ctx->pc = 0x10b7e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    // 0x10b7ec: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x10b7ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b7f0: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x10b7f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x10b7f4: 0x3c17003d  lui         $s7, 0x3D
    ctx->pc = 0x10b7f4u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)61 << 16));
    // 0x10b7f8: 0xffb50090  sd          $s5, 0x90($sp)
    ctx->pc = 0x10b7f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 21));
    // 0x10b7fc: 0x26f3d800  addiu       $s3, $s7, -0x2800
    ctx->pc = 0x10b7fcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), 4294957056));
    // 0x10b800: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x10b800u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x10b804: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x10b804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x10b808: 0xc042830  jal         func_10A0C0
    ctx->pc = 0x10B808u;
    SET_GPR_U32(ctx, 31, 0x10B810u);
    ctx->pc = 0x10B80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B808u;
    // 0x10b80c: 0xffb00040  sd          $s0, 0x40($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0C0u, 0x10B808u, 0x10B810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B810u;
label_10b810:
    // 0x10b810: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x10b810u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x10b814: 0x8c433c0c  lw          $v1, 0x3C0C($v0)
    ctx->pc = 0x10b814u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x353C0Cu));
    // 0x10b818: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x10B818u;
    {
        const bool branch_taken_0x10b818 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x10b818) {
            ctx->pc = 0x10B81Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10B818u;
            // 0x10b81c: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10B82Cu;
            goto label_10b82c;
        }
    }
    ctx->pc = 0x10B820u;
    // 0x10b820: 0xc04287a  jal         func_10A1E8
    ctx->pc = 0x10B820u;
    SET_GPR_U32(ctx, 31, 0x10B828u);
    ctx->pc = 0x10A1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A1E8u, 0x10B820u, 0x10B828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B828u;
label_10b828:
    // 0x10b828: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x10b828u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_10b82c:
    // 0x10b82c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x10b82cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b830: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x10b830u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x10b834: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x10B834u;
    {
        const bool branch_taken_0x10b834 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B834u;
        // 0x10b838: 0xa262000c  sb          $v0, 0xC($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b834) {
            ctx->pc = 0x10B87Cu;
            goto label_10b87c;
        }
    }
    ctx->pc = 0x10B83Cu;
    // 0x10b83c: 0x3c05003a  lui         $a1, 0x3A
    ctx->pc = 0x10b83cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)58 << 16));
    // 0x10b840: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x10b840u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x10b844: 0x3c15003d  lui         $s5, 0x3D
    ctx->pc = 0x10b844u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)61 << 16));
    // 0x10b848: 0x3c14003d  lui         $s4, 0x3D
    ctx->pc = 0x10b848u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)61 << 16));
    // 0x10b84c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x10b84cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_10b850:
    // 0x10b850: 0x2a020400  slti        $v0, $s0, 0x400
    ctx->pc = 0x10b850u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x10b854: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x10B854u;
    {
        const bool branch_taken_0x10b854 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B854u;
        // 0x10b858: 0x2301021  addu        $v0, $s1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b854) {
            ctx->pc = 0x10B88Cu;
            goto label_10b88c;
        }
    }
    ctx->pc = 0x10B85Cu;
    // 0x10b85c: 0x2702021  addu        $a0, $s3, $s0
    ctx->pc = 0x10b85cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x10b860: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x10b860u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x10b864: 0xa083000c  sb          $v1, 0xC($a0)
    ctx->pc = 0x10b864u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x10b868: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x10b868u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x10b86c: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x10B86Cu;
    {
        const bool branch_taken_0x10b86c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x10b86c) {
            ctx->pc = 0x10B870u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10B86Cu;
            // 0x10b870: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10B850u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10b850;
        }
    }
    ctx->pc = 0x10B874u;
    // 0x10b874: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x10B874u;
    {
        const bool branch_taken_0x10b874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B874u;
        // 0x10b878: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b874) {
            ctx->pc = 0x10B890u;
            goto label_10b890;
        }
    }
    ctx->pc = 0x10B87Cu;
label_10b87c:
    // 0x10b87c: 0x3c05003a  lui         $a1, 0x3A
    ctx->pc = 0x10b87cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)58 << 16));
    // 0x10b880: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x10b880u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x10b884: 0x3c15003d  lui         $s5, 0x3D
    ctx->pc = 0x10b884u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)61 << 16));
    // 0x10b888: 0x3c14003d  lui         $s4, 0x3D
    ctx->pc = 0x10b888u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)61 << 16));
label_10b88c:
    // 0x10b88c: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x10b88cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_10b890:
    // 0x10b890: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10B890u;
    {
        const bool branch_taken_0x10b890 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x10B894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B890u;
        // 0x10b894: 0x24a26b28  addiu       $v0, $a1, 0x6B28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 27432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b890) {
            ctx->pc = 0x10B8A0u;
            goto label_10b8a0;
        }
    }
    ctx->pc = 0x10B898u;
    // 0x10b898: 0xa260040b  sb          $zero, 0x40B($s3)
    ctx->pc = 0x10b898u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1035), (uint8_t)GPR_U32(ctx, 0));
    // 0x10b89c: 0x241003ff  addiu       $s0, $zero, 0x3FF
    ctx->pc = 0x10b89cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_10b8a0:
    // 0x10b8a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x10b8a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10b8a4: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x10b8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x10b8a8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x10b8a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x10b8ac: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x10b8acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x10b8b0: 0x2694e440  addiu       $s4, $s4, -0x1BC0
    ctx->pc = 0x10b8b0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294960192));
    // 0x10b8b4: 0xc0414d8  jal         func_105360
    ctx->pc = 0x10B8B4u;
    SET_GPR_U32(ctx, 31, 0x10B8BCu);
    ctx->pc = 0x10B8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B8B4u;
    // 0x10b8b8: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105360u, 0x10B8B4u, 0x10B8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B8BCu;
label_10b8bc:
    // 0x10b8bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x10b8bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b8c0: 0xae720004  sw          $s2, 0x4($s3)
    ctx->pc = 0x10b8c0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 18));
    // 0x10b8c4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x10b8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10b8c8: 0xae710000  sw          $s1, 0x0($s3)
    ctx->pc = 0x10b8c8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
    // 0x10b8cc: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x10b8ccu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
    // 0x10b8d0: 0x26a4ef00  addiu       $a0, $s5, -0x1100
    ctx->pc = 0x10b8d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294962944));
    // 0x10b8d4: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x10b8d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b8d8: 0x26e7d800  addiu       $a3, $s7, -0x2800
    ctx->pc = 0x10b8d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 23), 4294957056));
    // 0x10b8dc: 0x2608000d  addiu       $t0, $s0, 0xD
    ctx->pc = 0x10b8dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 13));
    // 0x10b8e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10b8e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b8e4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x10b8e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x10b8e8: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x10b8e8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b8ec: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x10b8ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x10b8f0: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x10b8f0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10b8f4: 0xc0426d4  jal         func_109B50
    ctx->pc = 0x10B8F4u;
    SET_GPR_U32(ctx, 31, 0x10B8FCu);
    ctx->pc = 0x10B8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B8F4u;
    // 0x10b8f8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109B50u, 0x10B8F4u, 0x10B8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B8FCu;
label_10b8fc:
    // 0x10b8fc: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x10B8FCu;
    {
        const bool branch_taken_0x10b8fc = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x10B900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B8FCu;
        // 0x10b900: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b8fc) {
            ctx->pc = 0x10B91Cu;
            goto label_10b91c;
        }
    }
    ctx->pc = 0x10B904u;
    // 0x10b904: 0xc0414dc  jal         func_105370
    ctx->pc = 0x10B904u;
    SET_GPR_U32(ctx, 31, 0x10B90Cu);
    ctx->pc = 0x10B908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B904u;
    // 0x10b908: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x10B904u, 0x10B90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B90Cu;
label_10b90c:
    // 0x10b90c: 0xc04283c  jal         func_10A0F0
    ctx->pc = 0x10B90Cu;
    SET_GPR_U32(ctx, 31, 0x10B914u);
    ctx->pc = 0x10A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0F0u, 0x10B90Cu, 0x10B914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B914u;
label_10b914:
    // 0x10b914: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x10B914u;
    {
        const bool branch_taken_0x10b914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B914u;
        // 0x10b918: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b914) {
            ctx->pc = 0x10B954u;
            goto label_10b954;
        }
    }
    ctx->pc = 0x10B91Cu;
label_10b91c:
    // 0x10b91c: 0x2821025  or          $v0, $s4, $v0
    ctx->pc = 0x10b91cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) | GPR_U64(ctx, 2));
    // 0x10b920: 0xc04283c  jal         func_10A0F0
    ctx->pc = 0x10B920u;
    SET_GPR_U32(ctx, 31, 0x10B928u);
    ctx->pc = 0x10B924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B920u;
    // 0x10b924: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0F0u, 0x10B920u, 0x10B928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B928u;
label_10b928:
    // 0x10b928: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10B928u;
    {
        const bool branch_taken_0x10b928 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x10b928) {
            ctx->pc = 0x10B940u;
            goto label_10b940;
        }
    }
    ctx->pc = 0x10B930u;
    // 0x10b930: 0xc0414dc  jal         func_105370
    ctx->pc = 0x10B930u;
    SET_GPR_U32(ctx, 31, 0x10B938u);
    ctx->pc = 0x10B934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B930u;
    // 0x10b934: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x10B930u, 0x10B938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B938u;
label_10b938:
    // 0x10b938: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x10B938u;
    {
        const bool branch_taken_0x10b938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B938u;
        // 0x10b93c: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b938) {
            ctx->pc = 0x10B954u;
            goto label_10b954;
        }
    }
    ctx->pc = 0x10B940u;
label_10b940:
    // 0x10b940: 0xc0414e8  jal         func_1053A0
    ctx->pc = 0x10B940u;
    SET_GPR_U32(ctx, 31, 0x10B948u);
    ctx->pc = 0x10B944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B940u;
    // 0x10b944: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1053A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053A0u, 0x10B940u, 0x10B948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B948u;
label_10b948:
    // 0x10b948: 0xc0414dc  jal         func_105370
    ctx->pc = 0x10B948u;
    SET_GPR_U32(ctx, 31, 0x10B950u);
    ctx->pc = 0x10B94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B948u;
    // 0x10b94c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x10B948u, 0x10B950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B950u;
label_10b950:
    // 0x10b950: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x10b950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_10b954:
    // 0x10b954: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x10b954u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x10b958: 0xdfb700b0  ld          $s7, 0xB0($sp)
    ctx->pc = 0x10b958u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x10b95c: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x10b95cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x10b960: 0xdfb50090  ld          $s5, 0x90($sp)
    ctx->pc = 0x10b960u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x10b964: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x10b964u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x10b968: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x10b968u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x10b96c: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x10b96cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x10b970: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x10b970u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x10b974: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x10b974u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x10b978: 0x3e00008  jr          $ra
    ctx->pc = 0x10B978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10B97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B978u;
        // 0x10b97c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10B978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10B980u;
label_10b980:
    // 0x10b980: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10b980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10b984: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10b984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x10b988: 0xc042df4  jal         func_10B7D0
    ctx->pc = 0x10B988u;
    SET_GPR_U32(ctx, 31, 0x10B990u);
    ctx->pc = 0x10B98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B988u;
    // 0x10b98c: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10B7D0u;
    goto label_10b7d0;
    ctx->pc = 0x10B990u;
label_10b990:
    // 0x10b990: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10b990u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10b994: 0x3e00008  jr          $ra
    ctx->pc = 0x10B994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10B998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B994u;
        // 0x10b998: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10B994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10B99Cu;
    // 0x10b99c: 0x0  nop
    ctx->pc = 0x10b99cu;
    // NOP
label_10b9a0:
    // 0x10b9a0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x10b9a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x10b9a4: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x10b9a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x10b9a8: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x10b9a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x10b9ac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x10b9acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b9b0: 0xffb700b0  sd          $s7, 0xB0($sp)
    ctx->pc = 0x10b9b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 23));
    // 0x10b9b4: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x10b9b4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b9b8: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x10b9b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x10b9bc: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x10b9bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x10b9c0: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x10b9c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x10b9c4: 0x3c17003d  lui         $s7, 0x3D
    ctx->pc = 0x10b9c4u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)61 << 16));
    // 0x10b9c8: 0xffb50090  sd          $s5, 0x90($sp)
    ctx->pc = 0x10b9c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 21));
    // 0x10b9cc: 0x26f2d800  addiu       $s2, $s7, -0x2800
    ctx->pc = 0x10b9ccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 23), 4294957056));
    // 0x10b9d0: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x10b9d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x10b9d4: 0xffb30070  sd          $s3, 0x70($sp)
    ctx->pc = 0x10b9d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    // 0x10b9d8: 0xc042830  jal         func_10A0C0
    ctx->pc = 0x10B9D8u;
    SET_GPR_U32(ctx, 31, 0x10B9E0u);
    ctx->pc = 0x10B9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B9D8u;
    // 0x10b9dc: 0xffb00040  sd          $s0, 0x40($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0C0u, 0x10B9D8u, 0x10B9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B9E0u;
label_10b9e0:
    // 0x10b9e0: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x10b9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x10b9e4: 0x8c433c0c  lw          $v1, 0x3C0C($v0)
    ctx->pc = 0x10b9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x353C0Cu));
    // 0x10b9e8: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x10B9E8u;
    {
        const bool branch_taken_0x10b9e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x10b9e8) {
            ctx->pc = 0x10B9ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10B9E8u;
            // 0x10b9ec: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10B9FCu;
            goto label_10b9fc;
        }
    }
    ctx->pc = 0x10B9F0u;
    // 0x10b9f0: 0xc04287a  jal         func_10A1E8
    ctx->pc = 0x10B9F0u;
    SET_GPR_U32(ctx, 31, 0x10B9F8u);
    ctx->pc = 0x10A1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A1E8u, 0x10B9F0u, 0x10B9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B9F8u;
label_10b9f8:
    // 0x10b9f8: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x10b9f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_10b9fc:
    // 0x10b9fc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x10b9fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ba00: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x10ba00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x10ba04: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x10BA04u;
    {
        const bool branch_taken_0x10ba04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BA04u;
        // 0x10ba08: 0xa2420010  sb          $v0, 0x10($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 16), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ba04) {
            ctx->pc = 0x10BA4Cu;
            goto label_10ba4c;
        }
    }
    ctx->pc = 0x10BA0Cu;
    // 0x10ba0c: 0x3c05003a  lui         $a1, 0x3A
    ctx->pc = 0x10ba0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)58 << 16));
    // 0x10ba10: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x10ba10u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x10ba14: 0x3c15003d  lui         $s5, 0x3D
    ctx->pc = 0x10ba14u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)61 << 16));
    // 0x10ba18: 0x3c14003d  lui         $s4, 0x3D
    ctx->pc = 0x10ba18u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)61 << 16));
    // 0x10ba1c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x10ba1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_10ba20:
    // 0x10ba20: 0x2a020400  slti        $v0, $s0, 0x400
    ctx->pc = 0x10ba20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x10ba24: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x10BA24u;
    {
        const bool branch_taken_0x10ba24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BA24u;
        // 0x10ba28: 0x2301021  addu        $v0, $s1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ba24) {
            ctx->pc = 0x10BA5Cu;
            goto label_10ba5c;
        }
    }
    ctx->pc = 0x10BA2Cu;
    // 0x10ba2c: 0x2502021  addu        $a0, $s2, $s0
    ctx->pc = 0x10ba2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x10ba30: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x10ba30u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x10ba34: 0xa0830010  sb          $v1, 0x10($a0)
    ctx->pc = 0x10ba34u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 16), (uint8_t)GPR_U32(ctx, 3));
    // 0x10ba38: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x10ba38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x10ba3c: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x10BA3Cu;
    {
        const bool branch_taken_0x10ba3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x10ba3c) {
            ctx->pc = 0x10BA40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10BA3Cu;
            // 0x10ba40: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10BA20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10ba20;
        }
    }
    ctx->pc = 0x10BA44u;
    // 0x10ba44: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x10BA44u;
    {
        const bool branch_taken_0x10ba44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BA44u;
        // 0x10ba48: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ba44) {
            ctx->pc = 0x10BA60u;
            goto label_10ba60;
        }
    }
    ctx->pc = 0x10BA4Cu;
label_10ba4c:
    // 0x10ba4c: 0x3c05003a  lui         $a1, 0x3A
    ctx->pc = 0x10ba4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)58 << 16));
    // 0x10ba50: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x10ba50u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x10ba54: 0x3c15003d  lui         $s5, 0x3D
    ctx->pc = 0x10ba54u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)61 << 16));
    // 0x10ba58: 0x3c14003d  lui         $s4, 0x3D
    ctx->pc = 0x10ba58u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)61 << 16));
label_10ba5c:
    // 0x10ba5c: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x10ba5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_10ba60:
    // 0x10ba60: 0x56020004  bnel        $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x10BA60u;
    {
        const bool branch_taken_0x10ba60 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x10ba60) {
            ctx->pc = 0x10BA64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10BA60u;
            // 0x10ba64: 0xae56000c  sw          $s6, 0xC($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 22));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10BA74u;
            goto label_10ba74;
        }
    }
    ctx->pc = 0x10BA68u;
    // 0x10ba68: 0xa240040f  sb          $zero, 0x40F($s2)
    ctx->pc = 0x10ba68u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1039), (uint8_t)GPR_U32(ctx, 0));
    // 0x10ba6c: 0x241003ff  addiu       $s0, $zero, 0x3FF
    ctx->pc = 0x10ba6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x10ba70: 0xae56000c  sw          $s6, 0xC($s2)
    ctx->pc = 0x10ba70u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 22));
label_10ba74:
    // 0x10ba74: 0x24a36b40  addiu       $v1, $a1, 0x6B40
    ctx->pc = 0x10ba74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 27456));
    // 0x10ba78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x10ba78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10ba7c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x10ba7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x10ba80: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x10ba80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x10ba84: 0x2694e440  addiu       $s4, $s4, -0x1BC0
    ctx->pc = 0x10ba84u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294960192));
    // 0x10ba88: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x10ba88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x10ba8c: 0xc0414d8  jal         func_105360
    ctx->pc = 0x10BA8Cu;
    SET_GPR_U32(ctx, 31, 0x10BA94u);
    ctx->pc = 0x10BA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BA8Cu;
    // 0x10ba90: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105360u, 0x10BA8Cu, 0x10BA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BA94u;
label_10ba94:
    // 0x10ba94: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x10ba94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ba98: 0xae530004  sw          $s3, 0x4($s2)
    ctx->pc = 0x10ba98u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 19));
    // 0x10ba9c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x10ba9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10baa0: 0xae510000  sw          $s1, 0x0($s2)
    ctx->pc = 0x10baa0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
    // 0x10baa4: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x10baa4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x10baa8: 0x26a4ef00  addiu       $a0, $s5, -0x1100
    ctx->pc = 0x10baa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294962944));
    // 0x10baac: 0x26e7d800  addiu       $a3, $s7, -0x2800
    ctx->pc = 0x10baacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 23), 4294957056));
    // 0x10bab0: 0x26080011  addiu       $t0, $s0, 0x11
    ctx->pc = 0x10bab0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 17));
    // 0x10bab4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x10bab4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x10bab8: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x10bab8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x10babc: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x10babcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x10bac0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10bac0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10bac4: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x10bac4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10bac8: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x10bac8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10bacc: 0xc0426d4  jal         func_109B50
    ctx->pc = 0x10BACCu;
    SET_GPR_U32(ctx, 31, 0x10BAD4u);
    ctx->pc = 0x10BAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BACCu;
    // 0x10bad0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109B50u, 0x10BACCu, 0x10BAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BAD4u;
label_10bad4:
    // 0x10bad4: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x10BAD4u;
    {
        const bool branch_taken_0x10bad4 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x10BAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BAD4u;
        // 0x10bad8: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bad4) {
            ctx->pc = 0x10BAF4u;
            goto label_10baf4;
        }
    }
    ctx->pc = 0x10BADCu;
    // 0x10badc: 0xc0414dc  jal         func_105370
    ctx->pc = 0x10BADCu;
    SET_GPR_U32(ctx, 31, 0x10BAE4u);
    ctx->pc = 0x10BAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BADCu;
    // 0x10bae0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x10BADCu, 0x10BAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BAE4u;
label_10bae4:
    // 0x10bae4: 0xc04283c  jal         func_10A0F0
    ctx->pc = 0x10BAE4u;
    SET_GPR_U32(ctx, 31, 0x10BAECu);
    ctx->pc = 0x10A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0F0u, 0x10BAE4u, 0x10BAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BAECu;
label_10baec:
    // 0x10baec: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x10BAECu;
    {
        const bool branch_taken_0x10baec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BAECu;
        // 0x10baf0: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10baec) {
            ctx->pc = 0x10BB2Cu;
            goto label_10bb2c;
        }
    }
    ctx->pc = 0x10BAF4u;
label_10baf4:
    // 0x10baf4: 0x2821025  or          $v0, $s4, $v0
    ctx->pc = 0x10baf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) | GPR_U64(ctx, 2));
    // 0x10baf8: 0xc04283c  jal         func_10A0F0
    ctx->pc = 0x10BAF8u;
    SET_GPR_U32(ctx, 31, 0x10BB00u);
    ctx->pc = 0x10BAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BAF8u;
    // 0x10bafc: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0F0u, 0x10BAF8u, 0x10BB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BB00u;
label_10bb00:
    // 0x10bb00: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10BB00u;
    {
        const bool branch_taken_0x10bb00 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x10bb00) {
            ctx->pc = 0x10BB18u;
            goto label_10bb18;
        }
    }
    ctx->pc = 0x10BB08u;
    // 0x10bb08: 0xc0414dc  jal         func_105370
    ctx->pc = 0x10BB08u;
    SET_GPR_U32(ctx, 31, 0x10BB10u);
    ctx->pc = 0x10BB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BB08u;
    // 0x10bb0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x10BB08u, 0x10BB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BB10u;
label_10bb10:
    // 0x10bb10: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x10BB10u;
    {
        const bool branch_taken_0x10bb10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BB10u;
        // 0x10bb14: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bb10) {
            ctx->pc = 0x10BB2Cu;
            goto label_10bb2c;
        }
    }
    ctx->pc = 0x10BB18u;
label_10bb18:
    // 0x10bb18: 0xc0414e8  jal         func_1053A0
    ctx->pc = 0x10BB18u;
    SET_GPR_U32(ctx, 31, 0x10BB20u);
    ctx->pc = 0x10BB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BB18u;
    // 0x10bb1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1053A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053A0u, 0x10BB18u, 0x10BB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BB20u;
label_10bb20:
    // 0x10bb20: 0xc0414dc  jal         func_105370
    ctx->pc = 0x10BB20u;
    SET_GPR_U32(ctx, 31, 0x10BB28u);
    ctx->pc = 0x10BB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BB20u;
    // 0x10bb24: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x10BB20u, 0x10BB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BB28u;
label_10bb28:
    // 0x10bb28: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x10bb28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_10bb2c:
    // 0x10bb2c: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x10bb2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x10bb30: 0xdfb700b0  ld          $s7, 0xB0($sp)
    ctx->pc = 0x10bb30u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x10bb34: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x10bb34u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x10bb38: 0xdfb50090  ld          $s5, 0x90($sp)
    ctx->pc = 0x10bb38u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x10bb3c: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x10bb3cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x10bb40: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x10bb40u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x10bb44: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x10bb44u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x10bb48: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x10bb48u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x10bb4c: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x10bb4cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x10bb50: 0x3e00008  jr          $ra
    ctx->pc = 0x10BB50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10BB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BB50u;
        // 0x10bb54: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10BB50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10BB58u;
label_10bb58:
    // 0x10bb58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10bb58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10bb5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10bb5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x10bb60: 0xc042df4  jal         func_10B7D0
    ctx->pc = 0x10BB60u;
    SET_GPR_U32(ctx, 31, 0x10BB68u);
    ctx->pc = 0x10BB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BB60u;
    // 0x10bb64: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10B7D0u;
    goto label_10b7d0;
    ctx->pc = 0x10BB68u;
label_10bb68:
    // 0x10bb68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10bb68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10bb6c: 0x3e00008  jr          $ra
    ctx->pc = 0x10BB6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10BB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BB6Cu;
        // 0x10bb70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10BB6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10BB74u;
    // 0x10bb74: 0x0  nop
    ctx->pc = 0x10bb74u;
    // NOP
label_10bb78:
    // 0x10bb78: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x10bb78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x10bb7c: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x10bb7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x10bb80: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x10bb80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x10bb84: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x10bb84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10bb88: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x10bb88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x10bb8c: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x10bb8cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10bb90: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x10bb90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x10bb94: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x10bb94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10bb98: 0xffb700b0  sd          $s7, 0xB0($sp)
    ctx->pc = 0x10bb98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 23));
    // 0x10bb9c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x10bb9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10bba0: 0xffb30070  sd          $s3, 0x70($sp)
    ctx->pc = 0x10bba0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    // 0x10bba4: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x10bba4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x10bba8: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x10bba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x10bbac: 0x3c17003d  lui         $s7, 0x3D
    ctx->pc = 0x10bbacu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)61 << 16));
    // 0x10bbb0: 0xffb50090  sd          $s5, 0x90($sp)
    ctx->pc = 0x10bbb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 21));
    // 0x10bbb4: 0x26f3d800  addiu       $s3, $s7, -0x2800
    ctx->pc = 0x10bbb4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), 4294957056));
    // 0x10bbb8: 0xc042830  jal         func_10A0C0
    ctx->pc = 0x10BBB8u;
    SET_GPR_U32(ctx, 31, 0x10BBC0u);
    ctx->pc = 0x10BBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BBB8u;
    // 0x10bbbc: 0xffb40080  sd          $s4, 0x80($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0C0u, 0x10BBB8u, 0x10BBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BBC0u;
label_10bbc0:
    // 0x10bbc0: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x10bbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x10bbc4: 0x8c433c0c  lw          $v1, 0x3C0C($v0)
    ctx->pc = 0x10bbc4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x353C0Cu));
    // 0x10bbc8: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x10BBC8u;
    {
        const bool branch_taken_0x10bbc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x10bbc8) {
            ctx->pc = 0x10BBCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10BBC8u;
            // 0x10bbcc: 0x92020000  lbu         $v0, 0x0($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10BBDCu;
            goto label_10bbdc;
        }
    }
    ctx->pc = 0x10BBD0u;
    // 0x10bbd0: 0xc04287a  jal         func_10A1E8
    ctx->pc = 0x10BBD0u;
    SET_GPR_U32(ctx, 31, 0x10BBD8u);
    ctx->pc = 0x10A1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A1E8u, 0x10BBD0u, 0x10BBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BBD8u;
label_10bbd8:
    // 0x10bbd8: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x10bbd8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_10bbdc:
    // 0x10bbdc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x10bbdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10bbe0: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x10bbe0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x10bbe4: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x10BBE4u;
    {
        const bool branch_taken_0x10bbe4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BBE4u;
        // 0x10bbe8: 0xa262000c  sb          $v0, 0xC($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bbe4) {
            ctx->pc = 0x10BC24u;
            goto label_10bc24;
        }
    }
    ctx->pc = 0x10BBECu;
    // 0x10bbec: 0x2a270401  slti        $a3, $s1, 0x401
    ctx->pc = 0x10bbecu;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)1025) ? 1 : 0);
    // 0x10bbf0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x10bbf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x10bbf4: 0x0  nop
    ctx->pc = 0x10bbf4u;
    // NOP
label_10bbf8:
    // 0x10bbf8: 0x28a20400  slti        $v0, $a1, 0x400
    ctx->pc = 0x10bbf8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x10bbfc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x10BBFCu;
    {
        const bool branch_taken_0x10bbfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BBFCu;
        // 0x10bc00: 0x2051021  addu        $v0, $s0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bbfc) {
            ctx->pc = 0x10BC28u;
            goto label_10bc28;
        }
    }
    ctx->pc = 0x10BC04u;
    // 0x10bc04: 0x2652021  addu        $a0, $s3, $a1
    ctx->pc = 0x10bc04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
    // 0x10bc08: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x10bc08u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x10bc0c: 0xa083000c  sb          $v1, 0xC($a0)
    ctx->pc = 0x10bc0cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x10bc10: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x10bc10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x10bc14: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x10BC14u;
    {
        const bool branch_taken_0x10bc14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x10bc14) {
            ctx->pc = 0x10BC18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10BC14u;
            // 0x10bc18: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10BBF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10bbf8;
        }
    }
    ctx->pc = 0x10BC1Cu;
    // 0x10bc1c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x10BC1Cu;
    {
        const bool branch_taken_0x10bc1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BC1Cu;
        // 0x10bc20: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bc1c) {
            ctx->pc = 0x10BC2Cu;
            goto label_10bc2c;
        }
    }
    ctx->pc = 0x10BC24u;
label_10bc24:
    // 0x10bc24: 0x2a270401  slti        $a3, $s1, 0x401
    ctx->pc = 0x10bc24u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)1025) ? 1 : 0);
label_10bc28:
    // 0x10bc28: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x10bc28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_10bc2c:
    // 0x10bc2c: 0x50a20001  beql        $a1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x10BC2Cu;
    {
        const bool branch_taken_0x10bc2c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x10bc2c) {
            ctx->pc = 0x10BC30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10BC2Cu;
            // 0x10bc30: 0xa260040b  sb          $zero, 0x40B($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 1035), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10BC34u;
            goto label_10bc34;
        }
    }
    ctx->pc = 0x10BC34u;
label_10bc34:
    // 0x10bc34: 0x56400003  bnel        $s2, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x10BC34u;
    {
        const bool branch_taken_0x10bc34 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x10bc34) {
            ctx->pc = 0x10BC38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10BC34u;
            // 0x10bc38: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10BC44u;
            goto label_10bc44;
        }
    }
    ctx->pc = 0x10BC3Cu;
    // 0x10bc3c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x10BC3Cu;
    {
        const bool branch_taken_0x10bc3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BC3Cu;
        // 0x10bc40: 0xa260040c  sb          $zero, 0x40C($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 1036), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bc3c) {
            ctx->pc = 0x10BC90u;
            goto label_10bc90;
        }
    }
    ctx->pc = 0x10BC44u;
label_10bc44:
    // 0x10bc44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x10bc44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10bc48: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x10bc48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x10bc4c: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x10BC4Cu;
    {
        const bool branch_taken_0x10bc4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BC4Cu;
        // 0x10bc50: 0xa262040c  sb          $v0, 0x40C($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 1036), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bc4c) {
            ctx->pc = 0x10BC84u;
            goto label_10bc84;
        }
    }
    ctx->pc = 0x10BC54u;
    // 0x10bc54: 0x2666040c  addiu       $a2, $s3, 0x40C
    ctx->pc = 0x10bc54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 1036));
    // 0x10bc58: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x10bc58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x10bc5c: 0x0  nop
    ctx->pc = 0x10bc5cu;
    // NOP
label_10bc60:
    // 0x10bc60: 0x28a20400  slti        $v0, $a1, 0x400
    ctx->pc = 0x10bc60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x10bc64: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x10BC64u;
    {
        const bool branch_taken_0x10bc64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BC64u;
        // 0x10bc68: 0x2451021  addu        $v0, $s2, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bc64) {
            ctx->pc = 0x10BC84u;
            goto label_10bc84;
        }
    }
    ctx->pc = 0x10BC6Cu;
    // 0x10bc6c: 0xc52021  addu        $a0, $a2, $a1
    ctx->pc = 0x10bc6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x10bc70: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x10bc70u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x10bc74: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x10bc74u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x10bc78: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x10bc78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x10bc7c: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x10BC7Cu;
    {
        const bool branch_taken_0x10bc7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x10bc7c) {
            ctx->pc = 0x10BC80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10BC7Cu;
            // 0x10bc80: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10BC60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10bc60;
        }
    }
    ctx->pc = 0x10BC84u;
label_10bc84:
    // 0x10bc84: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x10bc84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x10bc88: 0x50a20001  beql        $a1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x10BC88u;
    {
        const bool branch_taken_0x10bc88 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x10bc88) {
            ctx->pc = 0x10BC8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10BC88u;
            // 0x10bc8c: 0xa260080b  sb          $zero, 0x80B($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 2059), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10BC90u;
            goto label_10bc90;
        }
    }
    ctx->pc = 0x10BC90u;
label_10bc90:
    // 0x10bc90: 0x14e00005  bnez        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x10BC90u;
    {
        const bool branch_taken_0x10bc90 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x10bc90) {
            ctx->pc = 0x10BCA8u;
            goto label_10bca8;
        }
    }
    ctx->pc = 0x10BC98u;
    // 0x10bc98: 0xc04283c  jal         func_10A0F0
    ctx->pc = 0x10BC98u;
    SET_GPR_U32(ctx, 31, 0x10BCA0u);
    ctx->pc = 0x10A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0F0u, 0x10BC98u, 0x10BCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BCA0u;
label_10bca0:
    // 0x10bca0: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x10BCA0u;
    {
        const bool branch_taken_0x10bca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BCA0u;
        // 0x10bca4: 0x2402fff9  addiu       $v0, $zero, -0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bca0) {
            ctx->pc = 0x10BDCCu;
            goto label_10bdcc;
        }
    }
    ctx->pc = 0x10BCA8u;
label_10bca8:
    // 0x10bca8: 0x1a200011  blez        $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x10BCA8u;
    {
        const bool branch_taken_0x10bca8 = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x10BCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BCA8u;
        // 0x10bcac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bca8) {
            ctx->pc = 0x10BCF0u;
            goto label_10bcf0;
        }
    }
    ctx->pc = 0x10BCB0u;
    // 0x10bcb0: 0x2666080c  addiu       $a2, $s3, 0x80C
    ctx->pc = 0x10bcb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 2060));
    // 0x10bcb4: 0x3c07003a  lui         $a3, 0x3A
    ctx->pc = 0x10bcb4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)58 << 16));
    // 0x10bcb8: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x10bcb8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x10bcbc: 0x3c15003d  lui         $s5, 0x3D
    ctx->pc = 0x10bcbcu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)61 << 16));
    // 0x10bcc0: 0x3c14003d  lui         $s4, 0x3D
    ctx->pc = 0x10bcc0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)61 << 16));
    // 0x10bcc4: 0x0  nop
    ctx->pc = 0x10bcc4u;
    // NOP
label_10bcc8:
    // 0x10bcc8: 0x2c51021  addu        $v0, $s6, $a1
    ctx->pc = 0x10bcc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 5)));
    // 0x10bccc: 0xc52021  addu        $a0, $a2, $a1
    ctx->pc = 0x10bcccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x10bcd0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x10bcd0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x10bcd4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x10bcd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x10bcd8: 0xb1102a  slt         $v0, $a1, $s1
    ctx->pc = 0x10bcd8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x10bcdc: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x10bcdcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x10bce0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x10BCE0u;
    {
        const bool branch_taken_0x10bce0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10bce0) {
            ctx->pc = 0x10BCC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10bcc8;
        }
    }
    ctx->pc = 0x10BCE8u;
    // 0x10bce8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x10BCE8u;
    {
        const bool branch_taken_0x10bce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BCE8u;
        // 0x10bcec: 0xae710c0c  sw          $s1, 0xC0C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 3084), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bce8) {
            ctx->pc = 0x10BD04u;
            goto label_10bd04;
        }
    }
    ctx->pc = 0x10BCF0u;
label_10bcf0:
    // 0x10bcf0: 0x3c07003a  lui         $a3, 0x3A
    ctx->pc = 0x10bcf0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)58 << 16));
    // 0x10bcf4: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x10bcf4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x10bcf8: 0x3c15003d  lui         $s5, 0x3D
    ctx->pc = 0x10bcf8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)61 << 16));
    // 0x10bcfc: 0x3c14003d  lui         $s4, 0x3D
    ctx->pc = 0x10bcfcu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)61 << 16));
    // 0x10bd00: 0xae710c0c  sw          $s1, 0xC0C($s3)
    ctx->pc = 0x10bd00u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3084), GPR_U32(ctx, 17));
label_10bd04:
    // 0x10bd04: 0x24e36b58  addiu       $v1, $a3, 0x6B58
    ctx->pc = 0x10bd04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 27480));
    // 0x10bd08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x10bd08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10bd0c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x10bd0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x10bd10: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x10bd10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x10bd14: 0x26f0d800  addiu       $s0, $s7, -0x2800
    ctx->pc = 0x10bd14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), 4294957056));
    // 0x10bd18: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x10bd18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x10bd1c: 0x2694e440  addiu       $s4, $s4, -0x1BC0
    ctx->pc = 0x10bd1cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294960192));
    // 0x10bd20: 0xc0414d8  jal         func_105360
    ctx->pc = 0x10BD20u;
    SET_GPR_U32(ctx, 31, 0x10BD28u);
    ctx->pc = 0x10BD24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BD20u;
    // 0x10bd24: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105360u, 0x10BD20u, 0x10BD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BD28u;
label_10bd28:
    // 0x10bd28: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x10bd28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10bd2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10bd2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10bd30: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x10bd30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10bd34: 0xae720004  sw          $s2, 0x4($s3)
    ctx->pc = 0x10bd34u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 18));
    // 0x10bd38: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x10bd38u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
    // 0x10bd3c: 0x24050c10  addiu       $a1, $zero, 0xC10
    ctx->pc = 0x10bd3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3088));
    // 0x10bd40: 0xc04221c  jal         func_108870
    ctx->pc = 0x10BD40u;
    SET_GPR_U32(ctx, 31, 0x10BD48u);
    ctx->pc = 0x10BD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BD40u;
    // 0x10bd44: 0xae710000  sw          $s1, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108870u, 0x10BD40u, 0x10BD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BD48u;
label_10bd48:
    // 0x10bd48: 0x26a4ef00  addiu       $a0, $s5, -0x1100
    ctx->pc = 0x10bd48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294962944));
    // 0x10bd4c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x10bd4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10bd50: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x10bd50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x10bd54: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x10bd54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x10bd58: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x10bd58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x10bd5c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10bd5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10bd60: 0x24080c10  addiu       $t0, $zero, 0xC10
    ctx->pc = 0x10bd60u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3088));
    // 0x10bd64: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x10bd64u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10bd68: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x10bd68u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10bd6c: 0xc0426d4  jal         func_109B50
    ctx->pc = 0x10BD6Cu;
    SET_GPR_U32(ctx, 31, 0x10BD74u);
    ctx->pc = 0x10BD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BD6Cu;
    // 0x10bd70: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109B50u, 0x10BD6Cu, 0x10BD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BD74u;
label_10bd74:
    // 0x10bd74: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x10BD74u;
    {
        const bool branch_taken_0x10bd74 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x10BD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BD74u;
        // 0x10bd78: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bd74) {
            ctx->pc = 0x10BD94u;
            goto label_10bd94;
        }
    }
    ctx->pc = 0x10BD7Cu;
    // 0x10bd7c: 0xc0414dc  jal         func_105370
    ctx->pc = 0x10BD7Cu;
    SET_GPR_U32(ctx, 31, 0x10BD84u);
    ctx->pc = 0x10BD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BD7Cu;
    // 0x10bd80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x10BD7Cu, 0x10BD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BD84u;
label_10bd84:
    // 0x10bd84: 0xc04283c  jal         func_10A0F0
    ctx->pc = 0x10BD84u;
    SET_GPR_U32(ctx, 31, 0x10BD8Cu);
    ctx->pc = 0x10A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0F0u, 0x10BD84u, 0x10BD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BD8Cu;
label_10bd8c:
    // 0x10bd8c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x10BD8Cu;
    {
        const bool branch_taken_0x10bd8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BD8Cu;
        // 0x10bd90: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bd8c) {
            ctx->pc = 0x10BDCCu;
            goto label_10bdcc;
        }
    }
    ctx->pc = 0x10BD94u;
label_10bd94:
    // 0x10bd94: 0x2821025  or          $v0, $s4, $v0
    ctx->pc = 0x10bd94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) | GPR_U64(ctx, 2));
    // 0x10bd98: 0xc04283c  jal         func_10A0F0
    ctx->pc = 0x10BD98u;
    SET_GPR_U32(ctx, 31, 0x10BDA0u);
    ctx->pc = 0x10BD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BD98u;
    // 0x10bd9c: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0F0u, 0x10BD98u, 0x10BDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BDA0u;
label_10bda0:
    // 0x10bda0: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10BDA0u;
    {
        const bool branch_taken_0x10bda0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x10bda0) {
            ctx->pc = 0x10BDB8u;
            goto label_10bdb8;
        }
    }
    ctx->pc = 0x10BDA8u;
    // 0x10bda8: 0xc0414dc  jal         func_105370
    ctx->pc = 0x10BDA8u;
    SET_GPR_U32(ctx, 31, 0x10BDB0u);
    ctx->pc = 0x10BDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BDA8u;
    // 0x10bdac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x10BDA8u, 0x10BDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BDB0u;
label_10bdb0:
    // 0x10bdb0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x10BDB0u;
    {
        const bool branch_taken_0x10bdb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BDB0u;
        // 0x10bdb4: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bdb0) {
            ctx->pc = 0x10BDCCu;
            goto label_10bdcc;
        }
    }
    ctx->pc = 0x10BDB8u;
label_10bdb8:
    // 0x10bdb8: 0xc0414e8  jal         func_1053A0
    ctx->pc = 0x10BDB8u;
    SET_GPR_U32(ctx, 31, 0x10BDC0u);
    ctx->pc = 0x10BDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BDB8u;
    // 0x10bdbc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1053A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053A0u, 0x10BDB8u, 0x10BDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BDC0u;
label_10bdc0:
    // 0x10bdc0: 0xc0414dc  jal         func_105370
    ctx->pc = 0x10BDC0u;
    SET_GPR_U32(ctx, 31, 0x10BDC8u);
    ctx->pc = 0x10BDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BDC0u;
    // 0x10bdc4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x10BDC0u, 0x10BDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BDC8u;
label_10bdc8:
    // 0x10bdc8: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x10bdc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_10bdcc:
    // 0x10bdcc: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x10bdccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x10bdd0: 0xdfb700b0  ld          $s7, 0xB0($sp)
    ctx->pc = 0x10bdd0u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x10bdd4: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x10bdd4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x10bdd8: 0xdfb50090  ld          $s5, 0x90($sp)
    ctx->pc = 0x10bdd8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x10bddc: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x10bddcu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x10bde0: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x10bde0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x10bde4: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x10bde4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x10bde8: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x10bde8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x10bdec: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x10bdecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x10bdf0: 0x3e00008  jr          $ra
    ctx->pc = 0x10BDF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10BDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BDF0u;
        // 0x10bdf4: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10BDF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10BDF8u;
label_10bdf8:
    // 0x10bdf8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x10bdf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x10bdfc: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x10bdfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x10be00: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x10be00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10be04: 0xffb30070  sd          $s3, 0x70($sp)
    ctx->pc = 0x10be04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    // 0x10be08: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x10be08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x10be0c: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x10be0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x10be10: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x10be10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x10be14: 0x3c13003d  lui         $s3, 0x3D
    ctx->pc = 0x10be14u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)61 << 16));
    // 0x10be18: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x10be18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x10be1c: 0xc042830  jal         func_10A0C0
    ctx->pc = 0x10BE1Cu;
    SET_GPR_U32(ctx, 31, 0x10BE24u);
    ctx->pc = 0x10BE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BE1Cu;
    // 0x10be20: 0x2670d800  addiu       $s0, $s3, -0x2800 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 4294957056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0C0u, 0x10BE1Cu, 0x10BE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BE24u;
label_10be24:
    // 0x10be24: 0x3c030035  lui         $v1, 0x35
    ctx->pc = 0x10be24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)53 << 16));
    // 0x10be28: 0x8c623c0c  lw          $v0, 0x3C0C($v1)
    ctx->pc = 0x10be28u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x353C0Cu));
    // 0x10be2c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x10BE2Cu;
    {
        const bool branch_taken_0x10be2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10BE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BE2Cu;
        // 0x10be30: 0x3c02003a  lui         $v0, 0x3A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10be2c) {
            ctx->pc = 0x10BE40u;
            goto label_10be40;
        }
    }
    ctx->pc = 0x10BE34u;
    // 0x10be34: 0xc04287a  jal         func_10A1E8
    ctx->pc = 0x10BE34u;
    SET_GPR_U32(ctx, 31, 0x10BE3Cu);
    ctx->pc = 0x10A1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A1E8u, 0x10BE34u, 0x10BE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BE3Cu;
label_10be3c:
    // 0x10be3c: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x10be3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
label_10be40:
    // 0x10be40: 0xae11000c  sw          $s1, 0xC($s0)
    ctx->pc = 0x10be40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
    // 0x10be44: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x10be44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10be48: 0x24426b70  addiu       $v0, $v0, 0x6B70
    ctx->pc = 0x10be48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27504));
    // 0x10be4c: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x10be4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x10be50: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x10be50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x10be54: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x10be54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x10be58: 0xc0414d8  jal         func_105360
    ctx->pc = 0x10BE58u;
    SET_GPR_U32(ctx, 31, 0x10BE60u);
    ctx->pc = 0x10BE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BE58u;
    // 0x10be5c: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105360u, 0x10BE58u, 0x10BE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BE60u;
label_10be60:
    // 0x10be60: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x10be60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10be64: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x10be64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x10be68: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x10be68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x10be6c: 0xae71d800  sw          $s1, -0x2800($s3)
    ctx->pc = 0x10be6cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4294957056), GPR_U32(ctx, 17));
    // 0x10be70: 0x2452e440  addiu       $s2, $v0, -0x1BC0
    ctx->pc = 0x10be70u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960192));
    // 0x10be74: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x10be74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x10be78: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x10be78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10be7c: 0x3c04003d  lui         $a0, 0x3D
    ctx->pc = 0x10be7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61 << 16));
    // 0x10be80: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x10be80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x10be84: 0x2484ef00  addiu       $a0, $a0, -0x1100
    ctx->pc = 0x10be84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962944));
    // 0x10be88: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x10be88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10be8c: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x10be8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x10be90: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x10be90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x10be94: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10be94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10be98: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x10be98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x10be9c: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x10be9cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x10bea0: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x10bea0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10bea4: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x10bea4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10bea8: 0xc0426d4  jal         func_109B50
    ctx->pc = 0x10BEA8u;
    SET_GPR_U32(ctx, 31, 0x10BEB0u);
    ctx->pc = 0x10BEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BEA8u;
    // 0x10beac: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109B50u, 0x10BEA8u, 0x10BEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BEB0u;
label_10beb0:
    // 0x10beb0: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x10BEB0u;
    {
        const bool branch_taken_0x10beb0 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x10BEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BEB0u;
        // 0x10beb4: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10beb0) {
            ctx->pc = 0x10BED0u;
            goto label_10bed0;
        }
    }
    ctx->pc = 0x10BEB8u;
    // 0x10beb8: 0xc0414dc  jal         func_105370
    ctx->pc = 0x10BEB8u;
    SET_GPR_U32(ctx, 31, 0x10BEC0u);
    ctx->pc = 0x10BEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BEB8u;
    // 0x10bebc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x10BEB8u, 0x10BEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BEC0u;
label_10bec0:
    // 0x10bec0: 0xc04283c  jal         func_10A0F0
    ctx->pc = 0x10BEC0u;
    SET_GPR_U32(ctx, 31, 0x10BEC8u);
    ctx->pc = 0x10A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0F0u, 0x10BEC0u, 0x10BEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BEC8u;
label_10bec8:
    // 0x10bec8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x10BEC8u;
    {
        const bool branch_taken_0x10bec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BEC8u;
        // 0x10becc: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bec8) {
            ctx->pc = 0x10BF08u;
            goto label_10bf08;
        }
    }
    ctx->pc = 0x10BED0u;
label_10bed0:
    // 0x10bed0: 0x2421025  or          $v0, $s2, $v0
    ctx->pc = 0x10bed0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x10bed4: 0xc04283c  jal         func_10A0F0
    ctx->pc = 0x10BED4u;
    SET_GPR_U32(ctx, 31, 0x10BEDCu);
    ctx->pc = 0x10BED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BED4u;
    // 0x10bed8: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0F0u, 0x10BED4u, 0x10BEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BEDCu;
label_10bedc:
    // 0x10bedc: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10BEDCu;
    {
        const bool branch_taken_0x10bedc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x10bedc) {
            ctx->pc = 0x10BEF4u;
            goto label_10bef4;
        }
    }
    ctx->pc = 0x10BEE4u;
    // 0x10bee4: 0xc0414dc  jal         func_105370
    ctx->pc = 0x10BEE4u;
    SET_GPR_U32(ctx, 31, 0x10BEECu);
    ctx->pc = 0x10BEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BEE4u;
    // 0x10bee8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x10BEE4u, 0x10BEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BEECu;
label_10beec:
    // 0x10beec: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x10BEECu;
    {
        const bool branch_taken_0x10beec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BEECu;
        // 0x10bef0: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10beec) {
            ctx->pc = 0x10BF08u;
            goto label_10bf08;
        }
    }
    ctx->pc = 0x10BEF4u;
label_10bef4:
    // 0x10bef4: 0xc0414e8  jal         func_1053A0
    ctx->pc = 0x10BEF4u;
    SET_GPR_U32(ctx, 31, 0x10BEFCu);
    ctx->pc = 0x10BEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BEF4u;
    // 0x10bef8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1053A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053A0u, 0x10BEF4u, 0x10BEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BEFCu;
label_10befc:
    // 0x10befc: 0xc0414dc  jal         func_105370
    ctx->pc = 0x10BEFCu;
    SET_GPR_U32(ctx, 31, 0x10BF04u);
    ctx->pc = 0x10BF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BEFCu;
    // 0x10bf00: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x10BEFCu, 0x10BF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BF04u;
label_10bf04:
    // 0x10bf04: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x10bf04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_10bf08:
    // 0x10bf08: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x10bf08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x10bf0c: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x10bf0cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x10bf10: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x10bf10u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x10bf14: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x10bf14u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x10bf18: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x10bf18u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x10bf1c: 0x3e00008  jr          $ra
    ctx->pc = 0x10BF1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10BF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BF1Cu;
        // 0x10bf20: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10BF1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10BF24u;
    // 0x10bf24: 0x0  nop
    ctx->pc = 0x10bf24u;
    // NOP
    // 0x10bf28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10bf28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10bf2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10bf2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x10bf30: 0xc042df4  jal         func_10B7D0
    ctx->pc = 0x10BF30u;
    SET_GPR_U32(ctx, 31, 0x10BF38u);
    ctx->pc = 0x10BF34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BF30u;
    // 0x10bf34: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10B7D0u;
    goto label_10b7d0;
    ctx->pc = 0x10BF38u;
label_10bf38:
    // 0x10bf38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10bf38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10bf3c: 0x3e00008  jr          $ra
    ctx->pc = 0x10BF3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10BF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BF3Cu;
        // 0x10bf40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10BF3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10BF44u;
    // 0x10bf44: 0x0  nop
    ctx->pc = 0x10bf44u;
    // NOP
label_10bf48:
    // 0x10bf48: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x10bf48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x10bf4c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10bf4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10bf50: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x10bf50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10bf54: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x10bf54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x10bf58: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x10bf58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x10bf5c: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x10bf5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x10bf60: 0xc042830  jal         func_10A0C0
    ctx->pc = 0x10BF60u;
    SET_GPR_U32(ctx, 31, 0x10BF68u);
    ctx->pc = 0x10BF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BF60u;
    // 0x10bf64: 0xffb10010  sd          $s1, 0x10($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0C0u, 0x10BF60u, 0x10BF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BF68u;
label_10bf68:
    // 0x10bf68: 0x3c030035  lui         $v1, 0x35
    ctx->pc = 0x10bf68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)53 << 16));
    // 0x10bf6c: 0x8c623c0c  lw          $v0, 0x3C0C($v1)
    ctx->pc = 0x10bf6cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x353C0Cu));
    // 0x10bf70: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10BF70u;
    {
        const bool branch_taken_0x10bf70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10bf70) {
            ctx->pc = 0x10BF80u;
            goto label_10bf80;
        }
    }
    ctx->pc = 0x10BF78u;
    // 0x10bf78: 0xc04287a  jal         func_10A1E8
    ctx->pc = 0x10BF78u;
    SET_GPR_U32(ctx, 31, 0x10BF80u);
    ctx->pc = 0x10A1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A1E8u, 0x10BF78u, 0x10BF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BF80u;
label_10bf80:
    // 0x10bf80: 0xc04283c  jal         func_10A0F0
    ctx->pc = 0x10BF80u;
    SET_GPR_U32(ctx, 31, 0x10BF88u);
    ctx->pc = 0x10A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0F0u, 0x10BF80u, 0x10BF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BF88u;
label_10bf88:
    // 0x10bf88: 0xc0426b2  jal         func_109AC8
    ctx->pc = 0x10BF88u;
    SET_GPR_U32(ctx, 31, 0x10BF90u);
    ctx->pc = 0x109AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109AC8u, 0x10BF88u, 0x10BF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BF90u;
label_10bf90:
    // 0x10bf90: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x10bf90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10bf94: 0x16400003  bnez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x10BF94u;
    {
        const bool branch_taken_0x10bf94 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x10BF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BF94u;
        // 0x10bf98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bf94) {
            ctx->pc = 0x10BFA4u;
            goto label_10bfa4;
        }
    }
    ctx->pc = 0x10BF9Cu;
    // 0x10bf9c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x10BF9Cu;
    {
        const bool branch_taken_0x10bf9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BF9Cu;
        // 0x10bfa0: 0x2402ffed  addiu       $v0, $zero, -0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967277));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bf9c) {
            ctx->pc = 0x10BFF8u;
            goto label_10bff8;
        }
    }
    ctx->pc = 0x10BFA4u;
label_10bfa4:
    // 0x10bfa4: 0xc042df4  jal         func_10B7D0
    ctx->pc = 0x10BFA4u;
    SET_GPR_U32(ctx, 31, 0x10BFACu);
    ctx->pc = 0x10BFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BFA4u;
    // 0x10bfa8: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10B7D0u;
    goto label_10b7d0;
    ctx->pc = 0x10BFACu;
label_10bfac:
    // 0x10bfac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x10bfacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10bfb0: 0x6210006  bgez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x10BFB0u;
    {
        const bool branch_taken_0x10bfb0 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x10BFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BFB0u;
        // 0x10bfb4: 0x3c100035  lui         $s0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bfb0) {
            ctx->pc = 0x10BFCCu;
            goto label_10bfcc;
        }
    }
    ctx->pc = 0x10BFB8u;
    // 0x10bfb8: 0xc0414e8  jal         func_1053A0
    ctx->pc = 0x10BFB8u;
    SET_GPR_U32(ctx, 31, 0x10BFC0u);
    ctx->pc = 0x10BFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BFB8u;
    // 0x10bfbc: 0x8e043c18  lw          $a0, 0x3C18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 15384)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1053A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053A0u, 0x10BFB8u, 0x10BFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BFC0u;
label_10bfc0:
    // 0x10bfc0: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x10bfc0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
    // 0x10bfc4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x10BFC4u;
    {
        const bool branch_taken_0x10bfc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BFC4u;
        // 0x10bfc8: 0x8e043c18  lw          $a0, 0x3C18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 15384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bfc4) {
            ctx->pc = 0x10BFECu;
            goto label_10bfec;
        }
    }
    ctx->pc = 0x10BFCCu;
label_10bfcc:
    // 0x10bfcc: 0xc0414e8  jal         func_1053A0
    ctx->pc = 0x10BFCCu;
    SET_GPR_U32(ctx, 31, 0x10BFD4u);
    ctx->pc = 0x10BFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BFCCu;
    // 0x10bfd0: 0x8e043c18  lw          $a0, 0x3C18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 15384)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1053A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053A0u, 0x10BFCCu, 0x10BFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BFD4u;
label_10bfd4:
    // 0x10bfd4: 0x3c03003d  lui         $v1, 0x3D
    ctx->pc = 0x10bfd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61 << 16));
    // 0x10bfd8: 0xae510000  sw          $s1, 0x0($s2)
    ctx->pc = 0x10bfd8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
    // 0x10bfdc: 0x2463ed00  addiu       $v1, $v1, -0x1300
    ctx->pc = 0x10bfdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962432));
    // 0x10bfe0: 0x8e043c18  lw          $a0, 0x3C18($s0)
    ctx->pc = 0x10bfe0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 15384)));
    // 0x10bfe4: 0x2431823  subu        $v1, $s2, $v1
    ctx->pc = 0x10bfe4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x10bfe8: 0x38903  sra         $s1, $v1, 4
    ctx->pc = 0x10bfe8u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 3), 4));
label_10bfec:
    // 0x10bfec: 0xc0414e0  jal         func_105380
    ctx->pc = 0x10BFECu;
    SET_GPR_U32(ctx, 31, 0x10BFF4u);
    ctx->pc = 0x105380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105380u, 0x10BFECu, 0x10BFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BFF4u;
label_10bff4:
    // 0x10bff4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x10bff4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_10bff8:
    // 0x10bff8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x10bff8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x10bffc: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x10bffcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10c000: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x10c000u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10c004: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10c004u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10c008: 0x3e00008  jr          $ra
    ctx->pc = 0x10C008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10C00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C008u;
        // 0x10c00c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10C008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10C010u;
label_10c010:
    // 0x10c010: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x10c010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x10c014: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x10c014u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x10c018: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x10c018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x10c01c: 0x3c14003d  lui         $s4, 0x3D
    ctx->pc = 0x10c01cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)61 << 16));
    // 0x10c020: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x10c020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x10c024: 0x2692d800  addiu       $s2, $s4, -0x2800
    ctx->pc = 0x10c024u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 4294957056));
    // 0x10c028: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x10c028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x10c02c: 0xffb30070  sd          $s3, 0x70($sp)
    ctx->pc = 0x10c02cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    // 0x10c030: 0xc042710  jal         func_109C40
    ctx->pc = 0x10C030u;
    SET_GPR_U32(ctx, 31, 0x10C038u);
    ctx->pc = 0x10C034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C030u;
    // 0x10c034: 0xffb10050  sd          $s1, 0x50($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109C40u, 0x10C030u, 0x10C038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C038u;
label_10c038:
    // 0x10c038: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x10c038u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c03c: 0xc042830  jal         func_10A0C0
    ctx->pc = 0x10C03Cu;
    SET_GPR_U32(ctx, 31, 0x10C044u);
    ctx->pc = 0x10C040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C03Cu;
    // 0x10c040: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0C0u, 0x10C03Cu, 0x10C044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C044u;
label_10c044:
    // 0x10c044: 0x3c030035  lui         $v1, 0x35
    ctx->pc = 0x10c044u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)53 << 16));
    // 0x10c048: 0x8c623c0c  lw          $v0, 0x3C0C($v1)
    ctx->pc = 0x10c048u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x353C0Cu));
    // 0x10c04c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10C04Cu;
    {
        const bool branch_taken_0x10c04c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10c04c) {
            ctx->pc = 0x10C068u;
            goto label_10c068;
        }
    }
    ctx->pc = 0x10C054u;
    // 0x10c054: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x10C054u;
    {
        const bool branch_taken_0x10c054 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x10c054) {
            ctx->pc = 0x10C068u;
            goto label_10c068;
        }
    }
    ctx->pc = 0x10C05Cu;
    // 0x10c05c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x10c05cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x10c060: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x10C060u;
    {
        const bool branch_taken_0x10c060 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10c060) {
            ctx->pc = 0x10C064u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10C060u;
            // 0x10c064: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10C078u;
            goto label_10c078;
        }
    }
    ctx->pc = 0x10C068u;
label_10c068:
    // 0x10c068: 0xc04283c  jal         func_10A0F0
    ctx->pc = 0x10C068u;
    SET_GPR_U32(ctx, 31, 0x10C070u);
    ctx->pc = 0x10A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0F0u, 0x10C068u, 0x10C070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C070u;
label_10c070:
    // 0x10c070: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x10C070u;
    {
        const bool branch_taken_0x10c070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C070u;
        // 0x10c074: 0x2402fff7  addiu       $v0, $zero, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c070) {
            ctx->pc = 0x10C154u;
            goto label_10c154;
        }
    }
    ctx->pc = 0x10C078u;
label_10c078:
    // 0x10c078: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x10c078u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x10c07c: 0x24426b88  addiu       $v0, $v0, 0x6B88
    ctx->pc = 0x10c07cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27528));
    // 0x10c080: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x10c080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10c084: 0xae44000c  sw          $a0, 0xC($s2)
    ctx->pc = 0x10c084u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 4));
    // 0x10c088: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x10c088u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x10c08c: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x10c08cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x10c090: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x10c090u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x10c094: 0xc0414d8  jal         func_105360
    ctx->pc = 0x10C094u;
    SET_GPR_U32(ctx, 31, 0x10C09Cu);
    ctx->pc = 0x10C098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C094u;
    // 0x10c098: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105360u, 0x10C094u, 0x10C09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C09Cu;
label_10c09c:
    // 0x10c09c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x10c09cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c0a0: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x10c0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x10c0a4: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x10c0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x10c0a8: 0xae91d800  sw          $s1, -0x2800($s4)
    ctx->pc = 0x10c0a8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4294957056), GPR_U32(ctx, 17));
    // 0x10c0ac: 0x2453e440  addiu       $s3, $v0, -0x1BC0
    ctx->pc = 0x10c0acu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960192));
    // 0x10c0b0: 0xae430004  sw          $v1, 0x4($s2)
    ctx->pc = 0x10c0b0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
    // 0x10c0b4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x10c0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10c0b8: 0x3c04003d  lui         $a0, 0x3D
    ctx->pc = 0x10c0b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61 << 16));
    // 0x10c0bc: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x10c0bcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x10c0c0: 0x2484ef00  addiu       $a0, $a0, -0x1100
    ctx->pc = 0x10c0c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962944));
    // 0x10c0c4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x10c0c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c0c8: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x10c0c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x10c0cc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x10c0ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x10c0d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10c0d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c0d4: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x10c0d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x10c0d8: 0x24080014  addiu       $t0, $zero, 0x14
    ctx->pc = 0x10c0d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x10c0dc: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x10c0dcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c0e0: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x10c0e0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10c0e4: 0xc0426d4  jal         func_109B50
    ctx->pc = 0x10C0E4u;
    SET_GPR_U32(ctx, 31, 0x10C0ECu);
    ctx->pc = 0x10C0E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C0E4u;
    // 0x10c0e8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109B50u, 0x10C0E4u, 0x10C0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C0ECu;
label_10c0ec:
    // 0x10c0ec: 0x4430007  bgezl       $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x10C0ECu;
    {
        const bool branch_taken_0x10c0ec = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x10c0ec) {
            ctx->pc = 0x10C0F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10C0ECu;
            // 0x10c0f0: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10C10Cu;
            goto label_10c10c;
        }
    }
    ctx->pc = 0x10C0F4u;
    // 0x10c0f4: 0xc0414dc  jal         func_105370
    ctx->pc = 0x10C0F4u;
    SET_GPR_U32(ctx, 31, 0x10C0FCu);
    ctx->pc = 0x10C0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C0F4u;
    // 0x10c0f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x10C0F4u, 0x10C0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C0FCu;
label_10c0fc:
    // 0x10c0fc: 0xc04283c  jal         func_10A0F0
    ctx->pc = 0x10C0FCu;
    SET_GPR_U32(ctx, 31, 0x10C104u);
    ctx->pc = 0x10A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0F0u, 0x10C0FCu, 0x10C104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C104u;
label_10c104:
    // 0x10c104: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x10C104u;
    {
        const bool branch_taken_0x10c104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C104u;
        // 0x10c108: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c104) {
            ctx->pc = 0x10C154u;
            goto label_10c154;
        }
    }
    ctx->pc = 0x10C10Cu;
label_10c10c:
    // 0x10c10c: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x10c10cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x10c110: 0x2621025  or          $v0, $s3, $v0
    ctx->pc = 0x10c110u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
    // 0x10c114: 0xc04283c  jal         func_10A0F0
    ctx->pc = 0x10C114u;
    SET_GPR_U32(ctx, 31, 0x10C11Cu);
    ctx->pc = 0x10C118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C114u;
    // 0x10c118: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0F0u, 0x10C114u, 0x10C11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C11Cu;
label_10c11c:
    // 0x10c11c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10C11Cu;
    {
        const bool branch_taken_0x10c11c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x10c11c) {
            ctx->pc = 0x10C134u;
            goto label_10c134;
        }
    }
    ctx->pc = 0x10C124u;
    // 0x10c124: 0xc0414dc  jal         func_105370
    ctx->pc = 0x10C124u;
    SET_GPR_U32(ctx, 31, 0x10C12Cu);
    ctx->pc = 0x10C128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C124u;
    // 0x10c128: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x10C124u, 0x10C12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C12Cu;
label_10c12c:
    // 0x10c12c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x10C12Cu;
    {
        const bool branch_taken_0x10c12c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C12Cu;
        // 0x10c130: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c12c) {
            ctx->pc = 0x10C154u;
            goto label_10c154;
        }
    }
    ctx->pc = 0x10C134u;
label_10c134:
    // 0x10c134: 0xc0414e8  jal         func_1053A0
    ctx->pc = 0x10C134u;
    SET_GPR_U32(ctx, 31, 0x10C13Cu);
    ctx->pc = 0x10C138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C134u;
    // 0x10c138: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1053A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053A0u, 0x10C134u, 0x10C13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C13Cu;
label_10c13c:
    // 0x10c13c: 0xc0414dc  jal         func_105370
    ctx->pc = 0x10C13Cu;
    SET_GPR_U32(ctx, 31, 0x10C144u);
    ctx->pc = 0x10C140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C13Cu;
    // 0x10c140: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x10C13Cu, 0x10C144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C144u;
label_10c144:
    // 0x10c144: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x10c144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x10c148: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x10c148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x10c14c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x10c14cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x10c150: 0x3100b  movn        $v0, $zero, $v1
    ctx->pc = 0x10c150u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_10c154:
    // 0x10c154: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x10c154u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x10c158: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x10c158u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x10c15c: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x10c15cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x10c160: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x10c160u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x10c164: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x10c164u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x10c168: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x10c168u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x10c16c: 0x3e00008  jr          $ra
    ctx->pc = 0x10C16Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10C170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C16Cu;
        // 0x10c170: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10C16Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10C174u;
    // 0x10c174: 0x0  nop
    ctx->pc = 0x10c174u;
    // NOP
label_10c178:
    // 0x10c178: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x10c178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x10c17c: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x10c17cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x10c180: 0xffb30070  sd          $s3, 0x70($sp)
    ctx->pc = 0x10c180u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    // 0x10c184: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x10c184u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c188: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x10c188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x10c18c: 0x3c13003d  lui         $s3, 0x3D
    ctx->pc = 0x10c18cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)61 << 16));
    // 0x10c190: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x10c190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x10c194: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x10c194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x10c198: 0xc042710  jal         func_109C40
    ctx->pc = 0x10C198u;
    SET_GPR_U32(ctx, 31, 0x10C1A0u);
    ctx->pc = 0x10C19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C198u;
    // 0x10c19c: 0x2672d800  addiu       $s2, $s3, -0x2800 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 4294957056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109C40u, 0x10C198u, 0x10C1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C1A0u;
label_10c1a0:
    // 0x10c1a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x10c1a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c1a4: 0xc042830  jal         func_10A0C0
    ctx->pc = 0x10C1A4u;
    SET_GPR_U32(ctx, 31, 0x10C1ACu);
    ctx->pc = 0x10C1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C1A4u;
    // 0x10c1a8: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0C0u, 0x10C1A4u, 0x10C1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C1ACu;
label_10c1ac:
    // 0x10c1ac: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x10c1acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x10c1b0: 0x8c433c0c  lw          $v1, 0x3C0C($v0)
    ctx->pc = 0x10c1b0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x353C0Cu));
    // 0x10c1b4: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x10C1B4u;
    {
        const bool branch_taken_0x10c1b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x10c1b4) {
            ctx->pc = 0x10C1D0u;
            goto label_10c1d0;
        }
    }
    ctx->pc = 0x10C1BCu;
    // 0x10c1bc: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x10C1BCu;
    {
        const bool branch_taken_0x10c1bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x10c1bc) {
            ctx->pc = 0x10C1D0u;
            goto label_10c1d0;
        }
    }
    ctx->pc = 0x10C1C4u;
    // 0x10c1c4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x10c1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x10c1c8: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x10C1C8u;
    {
        const bool branch_taken_0x10c1c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10c1c8) {
            ctx->pc = 0x10C1CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10C1C8u;
            // 0x10c1cc: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10C1E0u;
            goto label_10c1e0;
        }
    }
    ctx->pc = 0x10C1D0u;
label_10c1d0:
    // 0x10c1d0: 0xc04283c  jal         func_10A0F0
    ctx->pc = 0x10C1D0u;
    SET_GPR_U32(ctx, 31, 0x10C1D8u);
    ctx->pc = 0x10A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0F0u, 0x10C1D0u, 0x10C1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C1D8u;
label_10c1d8:
    // 0x10c1d8: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x10C1D8u;
    {
        const bool branch_taken_0x10c1d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C1D8u;
        // 0x10c1dc: 0x2402fff7  addiu       $v0, $zero, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c1d8) {
            ctx->pc = 0x10C2B0u;
            goto label_10c2b0;
        }
    }
    ctx->pc = 0x10C1E0u;
label_10c1e0:
    // 0x10c1e0: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x10c1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x10c1e4: 0xae510010  sw          $s1, 0x10($s2)
    ctx->pc = 0x10c1e4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 17));
    // 0x10c1e8: 0x24426ba0  addiu       $v0, $v0, 0x6BA0
    ctx->pc = 0x10c1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27552));
    // 0x10c1ec: 0xae43000c  sw          $v1, 0xC($s2)
    ctx->pc = 0x10c1ecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 3));
    // 0x10c1f0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x10c1f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10c1f4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x10c1f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x10c1f8: 0xafa50014  sw          $a1, 0x14($sp)
    ctx->pc = 0x10c1f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 5));
    // 0x10c1fc: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x10c1fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x10c200: 0xc0414d8  jal         func_105360
    ctx->pc = 0x10C200u;
    SET_GPR_U32(ctx, 31, 0x10C208u);
    ctx->pc = 0x10C204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C200u;
    // 0x10c204: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105360u, 0x10C200u, 0x10C208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C208u;
label_10c208:
    // 0x10c208: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x10c208u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c20c: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x10c20cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x10c210: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x10c210u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x10c214: 0xae71d800  sw          $s1, -0x2800($s3)
    ctx->pc = 0x10c214u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4294957056), GPR_U32(ctx, 17));
    // 0x10c218: 0x2450e440  addiu       $s0, $v0, -0x1BC0
    ctx->pc = 0x10c218u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960192));
    // 0x10c21c: 0xae430004  sw          $v1, 0x4($s2)
    ctx->pc = 0x10c21cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
    // 0x10c220: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x10c220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10c224: 0x3c04003d  lui         $a0, 0x3D
    ctx->pc = 0x10c224u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61 << 16));
    // 0x10c228: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x10c228u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x10c22c: 0x2484ef00  addiu       $a0, $a0, -0x1100
    ctx->pc = 0x10c22cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962944));
    // 0x10c230: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x10c230u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c234: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x10c234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x10c238: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x10c238u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x10c23c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10c23cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c240: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x10c240u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x10c244: 0x24080020  addiu       $t0, $zero, 0x20
    ctx->pc = 0x10c244u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x10c248: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x10c248u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c24c: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x10c24cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10c250: 0xc0426d4  jal         func_109B50
    ctx->pc = 0x10C250u;
    SET_GPR_U32(ctx, 31, 0x10C258u);
    ctx->pc = 0x10C254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C250u;
    // 0x10c254: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109B50u, 0x10C250u, 0x10C258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C258u;
label_10c258:
    // 0x10c258: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x10C258u;
    {
        const bool branch_taken_0x10c258 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x10C25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C258u;
        // 0x10c25c: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c258) {
            ctx->pc = 0x10C278u;
            goto label_10c278;
        }
    }
    ctx->pc = 0x10C260u;
    // 0x10c260: 0xc0414e8  jal         func_1053A0
    ctx->pc = 0x10C260u;
    SET_GPR_U32(ctx, 31, 0x10C268u);
    ctx->pc = 0x10C264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C260u;
    // 0x10c264: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1053A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053A0u, 0x10C260u, 0x10C268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C268u;
label_10c268:
    // 0x10c268: 0xc04283c  jal         func_10A0F0
    ctx->pc = 0x10C268u;
    SET_GPR_U32(ctx, 31, 0x10C270u);
    ctx->pc = 0x10A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0F0u, 0x10C268u, 0x10C270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C270u;
label_10c270:
    // 0x10c270: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x10C270u;
    {
        const bool branch_taken_0x10c270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C270u;
        // 0x10c274: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c270) {
            ctx->pc = 0x10C2B0u;
            goto label_10c2b0;
        }
    }
    ctx->pc = 0x10C278u;
label_10c278:
    // 0x10c278: 0x2021025  or          $v0, $s0, $v0
    ctx->pc = 0x10c278u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x10c27c: 0xc04283c  jal         func_10A0F0
    ctx->pc = 0x10C27Cu;
    SET_GPR_U32(ctx, 31, 0x10C284u);
    ctx->pc = 0x10C280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C27Cu;
    // 0x10c280: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0F0u, 0x10C27Cu, 0x10C284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C284u;
label_10c284:
    // 0x10c284: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10C284u;
    {
        const bool branch_taken_0x10c284 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x10c284) {
            ctx->pc = 0x10C29Cu;
            goto label_10c29c;
        }
    }
    ctx->pc = 0x10C28Cu;
    // 0x10c28c: 0xc0414dc  jal         func_105370
    ctx->pc = 0x10C28Cu;
    SET_GPR_U32(ctx, 31, 0x10C294u);
    ctx->pc = 0x10C290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C28Cu;
    // 0x10c290: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x10C28Cu, 0x10C294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C294u;
label_10c294:
    // 0x10c294: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x10C294u;
    {
        const bool branch_taken_0x10c294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C294u;
        // 0x10c298: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c294) {
            ctx->pc = 0x10C2B0u;
            goto label_10c2b0;
        }
    }
    ctx->pc = 0x10C29Cu;
label_10c29c:
    // 0x10c29c: 0xc0414e8  jal         func_1053A0
    ctx->pc = 0x10C29Cu;
    SET_GPR_U32(ctx, 31, 0x10C2A4u);
    ctx->pc = 0x10C2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C29Cu;
    // 0x10c2a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1053A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053A0u, 0x10C29Cu, 0x10C2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C2A4u;
label_10c2a4:
    // 0x10c2a4: 0xc0414dc  jal         func_105370
    ctx->pc = 0x10C2A4u;
    SET_GPR_U32(ctx, 31, 0x10C2ACu);
    ctx->pc = 0x10C2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C2A4u;
    // 0x10c2a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x10C2A4u, 0x10C2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C2ACu;
label_10c2ac:
    // 0x10c2ac: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x10c2acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_10c2b0:
    // 0x10c2b0: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x10c2b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x10c2b4: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x10c2b4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x10c2b8: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x10c2b8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x10c2bc: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x10c2bcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x10c2c0: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x10c2c0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x10c2c4: 0x3e00008  jr          $ra
    ctx->pc = 0x10C2C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10C2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C2C4u;
        // 0x10c2c8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10C2C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10C2CCu;
    // 0x10c2cc: 0x0  nop
    ctx->pc = 0x10c2ccu;
    // NOP
label_10c2d0:
    // 0x10c2d0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x10c2d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x10c2d4: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x10c2d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x10c2d8: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x10c2d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x10c2dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x10c2dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c2e0: 0xffb700b0  sd          $s7, 0xB0($sp)
    ctx->pc = 0x10c2e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 23));
    // 0x10c2e4: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x10c2e4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c2e8: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x10c2e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x10c2ec: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x10c2ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x10c2f0: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x10c2f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x10c2f4: 0x3c17003d  lui         $s7, 0x3D
    ctx->pc = 0x10c2f4u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)61 << 16));
    // 0x10c2f8: 0xffb50090  sd          $s5, 0x90($sp)
    ctx->pc = 0x10c2f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 21));
    // 0x10c2fc: 0x26f2d800  addiu       $s2, $s7, -0x2800
    ctx->pc = 0x10c2fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 23), 4294957056));
    // 0x10c300: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x10c300u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x10c304: 0xffb30070  sd          $s3, 0x70($sp)
    ctx->pc = 0x10c304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    // 0x10c308: 0xc042830  jal         func_10A0C0
    ctx->pc = 0x10C308u;
    SET_GPR_U32(ctx, 31, 0x10C310u);
    ctx->pc = 0x10C30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C308u;
    // 0x10c30c: 0xffb00040  sd          $s0, 0x40($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0C0u, 0x10C308u, 0x10C310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C310u;
label_10c310:
    // 0x10c310: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x10c310u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x10c314: 0x8c433c0c  lw          $v1, 0x3C0C($v0)
    ctx->pc = 0x10c314u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x353C0Cu));
    // 0x10c318: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x10C318u;
    {
        const bool branch_taken_0x10c318 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x10c318) {
            ctx->pc = 0x10C31Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10C318u;
            // 0x10c31c: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10C32Cu;
            goto label_10c32c;
        }
    }
    ctx->pc = 0x10C320u;
    // 0x10c320: 0xc04287a  jal         func_10A1E8
    ctx->pc = 0x10C320u;
    SET_GPR_U32(ctx, 31, 0x10C328u);
    ctx->pc = 0x10A1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A1E8u, 0x10C320u, 0x10C328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C328u;
label_10c328:
    // 0x10c328: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x10c328u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_10c32c:
    // 0x10c32c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x10c32cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c330: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x10c330u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c334: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x10C334u;
    {
        const bool branch_taken_0x10c334 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C334u;
        // 0x10c338: 0xa2420010  sb          $v0, 0x10($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 16), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c334) {
            ctx->pc = 0x10C378u;
            goto label_10c378;
        }
    }
    ctx->pc = 0x10C33Cu;
    // 0x10c33c: 0x3c05003a  lui         $a1, 0x3A
    ctx->pc = 0x10c33cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)58 << 16));
    // 0x10c340: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x10c340u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x10c344: 0x3c15003d  lui         $s5, 0x3D
    ctx->pc = 0x10c344u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)61 << 16));
    // 0x10c348: 0x3c14003d  lui         $s4, 0x3D
    ctx->pc = 0x10c348u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)61 << 16));
    // 0x10c34c: 0x0  nop
    ctx->pc = 0x10c34cu;
    // NOP
label_10c350:
    // 0x10c350: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x10c350u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x10c354: 0x2a020400  slti        $v0, $s0, 0x400
    ctx->pc = 0x10c354u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x10c358: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x10C358u;
    {
        const bool branch_taken_0x10c358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C358u;
        // 0x10c35c: 0x2301021  addu        $v0, $s1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c358) {
            ctx->pc = 0x10C388u;
            goto label_10c388;
        }
    }
    ctx->pc = 0x10C360u;
    // 0x10c360: 0x2502021  addu        $a0, $s2, $s0
    ctx->pc = 0x10c360u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x10c364: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x10c364u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x10c368: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x10C368u;
    {
        const bool branch_taken_0x10c368 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10C36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C368u;
        // 0x10c36c: 0xa0830010  sb          $v1, 0x10($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 16), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c368) {
            ctx->pc = 0x10C350u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10c350;
        }
    }
    ctx->pc = 0x10C370u;
    // 0x10c370: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x10C370u;
    {
        const bool branch_taken_0x10c370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C370u;
        // 0x10c374: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c370) {
            ctx->pc = 0x10C38Cu;
            goto label_10c38c;
        }
    }
    ctx->pc = 0x10C378u;
label_10c378:
    // 0x10c378: 0x3c05003a  lui         $a1, 0x3A
    ctx->pc = 0x10c378u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)58 << 16));
    // 0x10c37c: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x10c37cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x10c380: 0x3c15003d  lui         $s5, 0x3D
    ctx->pc = 0x10c380u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)61 << 16));
    // 0x10c384: 0x3c14003d  lui         $s4, 0x3D
    ctx->pc = 0x10c384u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)61 << 16));
label_10c388:
    // 0x10c388: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x10c388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_10c38c:
    // 0x10c38c: 0x56020004  bnel        $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x10C38Cu;
    {
        const bool branch_taken_0x10c38c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x10c38c) {
            ctx->pc = 0x10C390u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10C38Cu;
            // 0x10c390: 0xae56000c  sw          $s6, 0xC($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 22));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10C3A0u;
            goto label_10c3a0;
        }
    }
    ctx->pc = 0x10C394u;
    // 0x10c394: 0xa240040f  sb          $zero, 0x40F($s2)
    ctx->pc = 0x10c394u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1039), (uint8_t)GPR_U32(ctx, 0));
    // 0x10c398: 0x241003ff  addiu       $s0, $zero, 0x3FF
    ctx->pc = 0x10c398u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x10c39c: 0xae56000c  sw          $s6, 0xC($s2)
    ctx->pc = 0x10c39cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 22));
label_10c3a0:
    // 0x10c3a0: 0x24a36bb8  addiu       $v1, $a1, 0x6BB8
    ctx->pc = 0x10c3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 27576));
    // 0x10c3a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x10c3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10c3a8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x10c3a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x10c3ac: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x10c3acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x10c3b0: 0x2694e440  addiu       $s4, $s4, -0x1BC0
    ctx->pc = 0x10c3b0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294960192));
    // 0x10c3b4: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x10c3b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x10c3b8: 0xc0414d8  jal         func_105360
    ctx->pc = 0x10C3B8u;
    SET_GPR_U32(ctx, 31, 0x10C3C0u);
    ctx->pc = 0x10C3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C3B8u;
    // 0x10c3bc: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105360u, 0x10C3B8u, 0x10C3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C3C0u;
label_10c3c0:
    // 0x10c3c0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x10c3c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c3c4: 0xae530004  sw          $s3, 0x4($s2)
    ctx->pc = 0x10c3c4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 19));
    // 0x10c3c8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x10c3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10c3cc: 0xae510000  sw          $s1, 0x0($s2)
    ctx->pc = 0x10c3ccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
    // 0x10c3d0: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x10c3d0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x10c3d4: 0x26a4ef00  addiu       $a0, $s5, -0x1100
    ctx->pc = 0x10c3d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294962944));
    // 0x10c3d8: 0x26e7d800  addiu       $a3, $s7, -0x2800
    ctx->pc = 0x10c3d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 23), 4294957056));
    // 0x10c3dc: 0x26080011  addiu       $t0, $s0, 0x11
    ctx->pc = 0x10c3dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 17));
    // 0x10c3e0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x10c3e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x10c3e4: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x10c3e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x10c3e8: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x10c3e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x10c3ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10c3ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c3f0: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x10c3f0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c3f4: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x10c3f4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10c3f8: 0xc0426d4  jal         func_109B50
    ctx->pc = 0x10C3F8u;
    SET_GPR_U32(ctx, 31, 0x10C400u);
    ctx->pc = 0x10C3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C3F8u;
    // 0x10c3fc: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109B50u, 0x10C3F8u, 0x10C400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C400u;
label_10c400:
    // 0x10c400: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x10C400u;
    {
        const bool branch_taken_0x10c400 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x10C404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C400u;
        // 0x10c404: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c400) {
            ctx->pc = 0x10C420u;
            goto label_10c420;
        }
    }
    ctx->pc = 0x10C408u;
    // 0x10c408: 0xc0414dc  jal         func_105370
    ctx->pc = 0x10C408u;
    SET_GPR_U32(ctx, 31, 0x10C410u);
    ctx->pc = 0x10C40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C408u;
    // 0x10c40c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x10C408u, 0x10C410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C410u;
label_10c410:
    // 0x10c410: 0xc04283c  jal         func_10A0F0
    ctx->pc = 0x10C410u;
    SET_GPR_U32(ctx, 31, 0x10C418u);
    ctx->pc = 0x10A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0F0u, 0x10C410u, 0x10C418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C418u;
label_10c418:
    // 0x10c418: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x10C418u;
    {
        const bool branch_taken_0x10c418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C418u;
        // 0x10c41c: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c418) {
            ctx->pc = 0x10C458u;
            goto label_10c458;
        }
    }
    ctx->pc = 0x10C420u;
label_10c420:
    // 0x10c420: 0x2821025  or          $v0, $s4, $v0
    ctx->pc = 0x10c420u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) | GPR_U64(ctx, 2));
    // 0x10c424: 0xc04283c  jal         func_10A0F0
    ctx->pc = 0x10C424u;
    SET_GPR_U32(ctx, 31, 0x10C42Cu);
    ctx->pc = 0x10C428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C424u;
    // 0x10c428: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0F0u, 0x10C424u, 0x10C42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C42Cu;
label_10c42c:
    // 0x10c42c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10C42Cu;
    {
        const bool branch_taken_0x10c42c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x10c42c) {
            ctx->pc = 0x10C444u;
            goto label_10c444;
        }
    }
    ctx->pc = 0x10C434u;
    // 0x10c434: 0xc0414dc  jal         func_105370
    ctx->pc = 0x10C434u;
    SET_GPR_U32(ctx, 31, 0x10C43Cu);
    ctx->pc = 0x10C438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C434u;
    // 0x10c438: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x10C434u, 0x10C43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C43Cu;
label_10c43c:
    // 0x10c43c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x10C43Cu;
    {
        const bool branch_taken_0x10c43c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C43Cu;
        // 0x10c440: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c43c) {
            ctx->pc = 0x10C458u;
            goto label_10c458;
        }
    }
    ctx->pc = 0x10C444u;
label_10c444:
    // 0x10c444: 0xc0414e8  jal         func_1053A0
    ctx->pc = 0x10C444u;
    SET_GPR_U32(ctx, 31, 0x10C44Cu);
    ctx->pc = 0x10C448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C444u;
    // 0x10c448: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1053A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053A0u, 0x10C444u, 0x10C44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C44Cu;
label_10c44c:
    // 0x10c44c: 0xc0414dc  jal         func_105370
    ctx->pc = 0x10C44Cu;
    SET_GPR_U32(ctx, 31, 0x10C454u);
    ctx->pc = 0x10C450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C44Cu;
    // 0x10c450: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x10C44Cu, 0x10C454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C454u;
label_10c454:
    // 0x10c454: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x10c454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_10c458:
    // 0x10c458: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x10c458u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x10c45c: 0xdfb700b0  ld          $s7, 0xB0($sp)
    ctx->pc = 0x10c45cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x10c460: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x10c460u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x10c464: 0xdfb50090  ld          $s5, 0x90($sp)
    ctx->pc = 0x10c464u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x10c468: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x10c468u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x10c46c: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x10c46cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x10c470: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x10c470u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x10c474: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x10c474u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x10c478: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x10c478u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x10c47c: 0x3e00008  jr          $ra
    ctx->pc = 0x10C47Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10C480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C47Cu;
        // 0x10c480: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10C47Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10C484u;
    // 0x10c484: 0x0  nop
    ctx->pc = 0x10c484u;
    // NOP
label_10c488:
    // 0x10c488: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x10c488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x10c48c: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x10c48cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x10c490: 0xffb700b0  sd          $s7, 0xB0($sp)
    ctx->pc = 0x10c490u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 23));
    // 0x10c494: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x10c494u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c498: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x10c498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x10c49c: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x10c49cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c4a0: 0xffbe00c0  sd          $fp, 0xC0($sp)
    ctx->pc = 0x10c4a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 30));
    // 0x10c4a4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x10c4a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c4a8: 0xffb30070  sd          $s3, 0x70($sp)
    ctx->pc = 0x10c4a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    // 0x10c4ac: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x10c4acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x10c4b0: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x10c4b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x10c4b4: 0x3c1e003d  lui         $fp, 0x3D
    ctx->pc = 0x10c4b4u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)61 << 16));
    // 0x10c4b8: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x10c4b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x10c4bc: 0x27d3d800  addiu       $s3, $fp, -0x2800
    ctx->pc = 0x10c4bcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 30), 4294957056));
    // 0x10c4c0: 0xffb50090  sd          $s5, 0x90($sp)
    ctx->pc = 0x10c4c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 21));
    // 0x10c4c4: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x10c4c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x10c4c8: 0xc042830  jal         func_10A0C0
    ctx->pc = 0x10C4C8u;
    SET_GPR_U32(ctx, 31, 0x10C4D0u);
    ctx->pc = 0x10C4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C4C8u;
    // 0x10c4cc: 0xffb10050  sd          $s1, 0x50($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0C0u, 0x10C4C8u, 0x10C4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C4D0u;
label_10c4d0:
    // 0x10c4d0: 0x3c030035  lui         $v1, 0x35
    ctx->pc = 0x10c4d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)53 << 16));
    // 0x10c4d4: 0x8c623c0c  lw          $v0, 0x3C0C($v1)
    ctx->pc = 0x10c4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x353C0Cu));
    // 0x10c4d8: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x10C4D8u;
    {
        const bool branch_taken_0x10c4d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10c4d8) {
            ctx->pc = 0x10C4DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10C4D8u;
            // 0x10c4dc: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10C4ECu;
            goto label_10c4ec;
        }
    }
    ctx->pc = 0x10C4E0u;
    // 0x10c4e0: 0xc04287a  jal         func_10A1E8
    ctx->pc = 0x10C4E0u;
    SET_GPR_U32(ctx, 31, 0x10C4E8u);
    ctx->pc = 0x10A1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A1E8u, 0x10C4E0u, 0x10C4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C4E8u;
label_10c4e8:
    // 0x10c4e8: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x10c4e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_10c4ec:
    // 0x10c4ec: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x10c4ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c4f0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x10c4f0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c4f4: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x10C4F4u;
    {
        const bool branch_taken_0x10c4f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C4F4u;
        // 0x10c4f8: 0xa2620050  sb          $v0, 0x50($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 80), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c4f4) {
            ctx->pc = 0x10C538u;
            goto label_10c538;
        }
    }
    ctx->pc = 0x10C4FCu;
    // 0x10c4fc: 0x3c05003a  lui         $a1, 0x3A
    ctx->pc = 0x10c4fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)58 << 16));
    // 0x10c500: 0x27b40030  addiu       $s4, $sp, 0x30
    ctx->pc = 0x10c500u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x10c504: 0x3c16003d  lui         $s6, 0x3D
    ctx->pc = 0x10c504u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)61 << 16));
    // 0x10c508: 0x3c15003d  lui         $s5, 0x3D
    ctx->pc = 0x10c508u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)61 << 16));
    // 0x10c50c: 0x0  nop
    ctx->pc = 0x10c50cu;
    // NOP
label_10c510:
    // 0x10c510: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x10c510u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x10c514: 0x2a220400  slti        $v0, $s1, 0x400
    ctx->pc = 0x10c514u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x10c518: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x10C518u;
    {
        const bool branch_taken_0x10c518 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C518u;
        // 0x10c51c: 0x2511021  addu        $v0, $s2, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c518) {
            ctx->pc = 0x10C548u;
            goto label_10c548;
        }
    }
    ctx->pc = 0x10C520u;
    // 0x10c520: 0x2712021  addu        $a0, $s3, $s1
    ctx->pc = 0x10c520u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x10c524: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x10c524u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x10c528: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x10C528u;
    {
        const bool branch_taken_0x10c528 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10C52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C528u;
        // 0x10c52c: 0xa0830050  sb          $v1, 0x50($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 80), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c528) {
            ctx->pc = 0x10C510u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10c510;
        }
    }
    ctx->pc = 0x10C530u;
    // 0x10c530: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x10C530u;
    {
        const bool branch_taken_0x10c530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C530u;
        // 0x10c534: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c530) {
            ctx->pc = 0x10C54Cu;
            goto label_10c54c;
        }
    }
    ctx->pc = 0x10C538u;
label_10c538:
    // 0x10c538: 0x3c05003a  lui         $a1, 0x3A
    ctx->pc = 0x10c538u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)58 << 16));
    // 0x10c53c: 0x27b40030  addiu       $s4, $sp, 0x30
    ctx->pc = 0x10c53cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x10c540: 0x3c16003d  lui         $s6, 0x3D
    ctx->pc = 0x10c540u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)61 << 16));
    // 0x10c544: 0x3c15003d  lui         $s5, 0x3D
    ctx->pc = 0x10c544u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)61 << 16));
label_10c548:
    // 0x10c548: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x10c548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_10c54c:
    // 0x10c54c: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10C54Cu;
    {
        const bool branch_taken_0x10c54c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x10C550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C54Cu;
        // 0x10c550: 0x24a36bd0  addiu       $v1, $a1, 0x6BD0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 27600));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c54c) {
            ctx->pc = 0x10C55Cu;
            goto label_10c55c;
        }
    }
    ctx->pc = 0x10C554u;
    // 0x10c554: 0xa260044f  sb          $zero, 0x44F($s3)
    ctx->pc = 0x10c554u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1103), (uint8_t)GPR_U32(ctx, 0));
    // 0x10c558: 0x241103ff  addiu       $s1, $zero, 0x3FF
    ctx->pc = 0x10c558u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_10c55c:
    // 0x10c55c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x10c55cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10c560: 0x6a040007  ldl         $a0, 0x7($s0)
    ctx->pc = 0x10c560u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x10c564: 0x6e040000  ldr         $a0, 0x0($s0)
    ctx->pc = 0x10c564u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x10c568: 0x6a05000f  ldl         $a1, 0xF($s0)
    ctx->pc = 0x10c568u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x10c56c: 0x6e050008  ldr         $a1, 0x8($s0)
    ctx->pc = 0x10c56cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x10c570: 0x6a060017  ldl         $a2, 0x17($s0)
    ctx->pc = 0x10c570u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x10c574: 0x6e060010  ldr         $a2, 0x10($s0)
    ctx->pc = 0x10c574u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x10c578: 0x6a07001f  ldl         $a3, 0x1F($s0)
    ctx->pc = 0x10c578u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x10c57c: 0x6e070018  ldr         $a3, 0x18($s0)
    ctx->pc = 0x10c57cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x10c580: 0xb2640017  sdl         $a0, 0x17($s3)
    ctx->pc = 0x10c580u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x10c584: 0xb6640010  sdr         $a0, 0x10($s3)
    ctx->pc = 0x10c584u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x10c588: 0xb265001f  sdl         $a1, 0x1F($s3)
    ctx->pc = 0x10c588u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x10c58c: 0xb6650018  sdr         $a1, 0x18($s3)
    ctx->pc = 0x10c58cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x10c590: 0xb2660027  sdl         $a2, 0x27($s3)
    ctx->pc = 0x10c590u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x10c594: 0xb6660020  sdr         $a2, 0x20($s3)
    ctx->pc = 0x10c594u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x10c598: 0xb267002f  sdl         $a3, 0x2F($s3)
    ctx->pc = 0x10c598u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x10c59c: 0xb6670028  sdr         $a3, 0x28($s3)
    ctx->pc = 0x10c59cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x10c5a0: 0x6a040027  ldl         $a0, 0x27($s0)
    ctx->pc = 0x10c5a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x10c5a4: 0x6e040020  ldr         $a0, 0x20($s0)
    ctx->pc = 0x10c5a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x10c5a8: 0x6a05002f  ldl         $a1, 0x2F($s0)
    ctx->pc = 0x10c5a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x10c5ac: 0x6e050028  ldr         $a1, 0x28($s0)
    ctx->pc = 0x10c5acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x10c5b0: 0x6a060037  ldl         $a2, 0x37($s0)
    ctx->pc = 0x10c5b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x10c5b4: 0x6e060030  ldr         $a2, 0x30($s0)
    ctx->pc = 0x10c5b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x10c5b8: 0x6a07003f  ldl         $a3, 0x3F($s0)
    ctx->pc = 0x10c5b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x10c5bc: 0x6e070038  ldr         $a3, 0x38($s0)
    ctx->pc = 0x10c5bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x10c5c0: 0xb2640037  sdl         $a0, 0x37($s3)
    ctx->pc = 0x10c5c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x10c5c4: 0xb6640030  sdr         $a0, 0x30($s3)
    ctx->pc = 0x10c5c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x10c5c8: 0xb265003f  sdl         $a1, 0x3F($s3)
    ctx->pc = 0x10c5c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x10c5cc: 0xb6650038  sdr         $a1, 0x38($s3)
    ctx->pc = 0x10c5ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x10c5d0: 0xb2660047  sdl         $a2, 0x47($s3)
    ctx->pc = 0x10c5d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x10c5d4: 0xb6660040  sdr         $a2, 0x40($s3)
    ctx->pc = 0x10c5d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x10c5d8: 0xb267004f  sdl         $a3, 0x4F($s3)
    ctx->pc = 0x10c5d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 79); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x10c5dc: 0xb6670048  sdr         $a3, 0x48($s3)
    ctx->pc = 0x10c5dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 72); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x10c5e0: 0x26b5e440  addiu       $s5, $s5, -0x1BC0
    ctx->pc = 0x10c5e0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294960192));
    // 0x10c5e4: 0xae77000c  sw          $s7, 0xC($s3)
    ctx->pc = 0x10c5e4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 23));
    // 0x10c5e8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x10c5e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x10c5ec: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x10c5ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x10c5f0: 0x27d0d800  addiu       $s0, $fp, -0x2800
    ctx->pc = 0x10c5f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), 4294957056));
    // 0x10c5f4: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x10c5f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x10c5f8: 0xc0414d8  jal         func_105360
    ctx->pc = 0x10C5F8u;
    SET_GPR_U32(ctx, 31, 0x10C600u);
    ctx->pc = 0x10C5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C5F8u;
    // 0x10c5fc: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105360u, 0x10C5F8u, 0x10C600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C600u;
label_10c600:
    // 0x10c600: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x10c600u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c604: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10c604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c608: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x10c608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10c60c: 0xae740004  sw          $s4, 0x4($s3)
    ctx->pc = 0x10c60cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 20));
    // 0x10c610: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x10c610u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
    // 0x10c614: 0x24050450  addiu       $a1, $zero, 0x450
    ctx->pc = 0x10c614u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1104));
    // 0x10c618: 0xc04221c  jal         func_108870
    ctx->pc = 0x10C618u;
    SET_GPR_U32(ctx, 31, 0x10C620u);
    ctx->pc = 0x10C61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C618u;
    // 0x10c61c: 0xae720000  sw          $s2, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108870u, 0x10C618u, 0x10C620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C620u;
label_10c620:
    // 0x10c620: 0x26c4ef00  addiu       $a0, $s6, -0x1100
    ctx->pc = 0x10c620u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 4294962944));
    // 0x10c624: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x10c624u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c628: 0x26280051  addiu       $t0, $s1, 0x51
    ctx->pc = 0x10c628u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 81));
    // 0x10c62c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x10c62cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x10c630: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x10c630u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x10c634: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x10c634u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x10c638: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10c638u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c63c: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x10c63cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c640: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x10c640u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10c644: 0xc0426d4  jal         func_109B50
    ctx->pc = 0x10C644u;
    SET_GPR_U32(ctx, 31, 0x10C64Cu);
    ctx->pc = 0x10C648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C644u;
    // 0x10c648: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109B50u, 0x10C644u, 0x10C64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C64Cu;
label_10c64c:
    // 0x10c64c: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x10C64Cu;
    {
        const bool branch_taken_0x10c64c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x10C650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C64Cu;
        // 0x10c650: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c64c) {
            ctx->pc = 0x10C66Cu;
            goto label_10c66c;
        }
    }
    ctx->pc = 0x10C654u;
    // 0x10c654: 0xc0414dc  jal         func_105370
    ctx->pc = 0x10C654u;
    SET_GPR_U32(ctx, 31, 0x10C65Cu);
    ctx->pc = 0x10C658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C654u;
    // 0x10c658: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x10C654u, 0x10C65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C65Cu;
label_10c65c:
    // 0x10c65c: 0xc04283c  jal         func_10A0F0
    ctx->pc = 0x10C65Cu;
    SET_GPR_U32(ctx, 31, 0x10C664u);
    ctx->pc = 0x10A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0F0u, 0x10C65Cu, 0x10C664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C664u;
label_10c664:
    // 0x10c664: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x10C664u;
    {
        const bool branch_taken_0x10c664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C664u;
        // 0x10c668: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c664) {
            ctx->pc = 0x10C6A4u;
            goto label_10c6a4;
        }
    }
    ctx->pc = 0x10C66Cu;
label_10c66c:
    // 0x10c66c: 0x2a21025  or          $v0, $s5, $v0
    ctx->pc = 0x10c66cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) | GPR_U64(ctx, 2));
    // 0x10c670: 0xc04283c  jal         func_10A0F0
    ctx->pc = 0x10C670u;
    SET_GPR_U32(ctx, 31, 0x10C678u);
    ctx->pc = 0x10C674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C670u;
    // 0x10c674: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0F0u, 0x10C670u, 0x10C678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C678u;
label_10c678:
    // 0x10c678: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10C678u;
    {
        const bool branch_taken_0x10c678 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x10c678) {
            ctx->pc = 0x10C690u;
            goto label_10c690;
        }
    }
    ctx->pc = 0x10C680u;
    // 0x10c680: 0xc0414dc  jal         func_105370
    ctx->pc = 0x10C680u;
    SET_GPR_U32(ctx, 31, 0x10C688u);
    ctx->pc = 0x10C684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C680u;
    // 0x10c684: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x10C680u, 0x10C688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C688u;
label_10c688:
    // 0x10c688: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x10C688u;
    {
        const bool branch_taken_0x10c688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C688u;
        // 0x10c68c: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c688) {
            ctx->pc = 0x10C6A4u;
            goto label_10c6a4;
        }
    }
    ctx->pc = 0x10C690u;
label_10c690:
    // 0x10c690: 0xc0414e8  jal         func_1053A0
    ctx->pc = 0x10C690u;
    SET_GPR_U32(ctx, 31, 0x10C698u);
    ctx->pc = 0x10C694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C690u;
    // 0x10c694: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1053A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053A0u, 0x10C690u, 0x10C698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C698u;
label_10c698:
    // 0x10c698: 0xc0414dc  jal         func_105370
    ctx->pc = 0x10C698u;
    SET_GPR_U32(ctx, 31, 0x10C6A0u);
    ctx->pc = 0x10C69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C698u;
    // 0x10c69c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x10C698u, 0x10C6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C6A0u;
label_10c6a0:
    // 0x10c6a0: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x10c6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_10c6a4:
    // 0x10c6a4: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x10c6a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x10c6a8: 0xdfbe00c0  ld          $fp, 0xC0($sp)
    ctx->pc = 0x10c6a8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x10c6ac: 0xdfb700b0  ld          $s7, 0xB0($sp)
    ctx->pc = 0x10c6acu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x10c6b0: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x10c6b0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x10c6b4: 0xdfb50090  ld          $s5, 0x90($sp)
    ctx->pc = 0x10c6b4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x10c6b8: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x10c6b8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x10c6bc: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x10c6bcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x10c6c0: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x10c6c0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x10c6c4: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x10c6c4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x10c6c8: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x10c6c8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x10c6cc: 0x3e00008  jr          $ra
    ctx->pc = 0x10C6CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10C6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C6CCu;
        // 0x10c6d0: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10C6CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10C6D4u;
    // 0x10c6d4: 0x0  nop
    ctx->pc = 0x10c6d4u;
    // NOP
label_10c6d8:
    // 0x10c6d8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x10c6d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x10c6dc: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x10c6dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x10c6e0: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x10c6e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x10c6e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x10c6e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c6e8: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x10c6e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x10c6ec: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x10c6ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c6f0: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x10c6f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x10c6f4: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x10c6f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x10c6f8: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x10c6f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x10c6fc: 0x3c16003d  lui         $s6, 0x3D
    ctx->pc = 0x10c6fcu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)61 << 16));
    // 0x10c700: 0xffb50090  sd          $s5, 0x90($sp)
    ctx->pc = 0x10c700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 21));
    // 0x10c704: 0x26d2d800  addiu       $s2, $s6, -0x2800
    ctx->pc = 0x10c704u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 22), 4294957056));
    // 0x10c708: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x10c708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x10c70c: 0xc042830  jal         func_10A0C0
    ctx->pc = 0x10C70Cu;
    SET_GPR_U32(ctx, 31, 0x10C714u);
    ctx->pc = 0x10C710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C70Cu;
    // 0x10c710: 0xffb30070  sd          $s3, 0x70($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0C0u, 0x10C70Cu, 0x10C714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C714u;
label_10c714:
    // 0x10c714: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x10c714u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x10c718: 0x8c433c0c  lw          $v1, 0x3C0C($v0)
    ctx->pc = 0x10c718u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x353C0Cu));
    // 0x10c71c: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x10C71Cu;
    {
        const bool branch_taken_0x10c71c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x10c71c) {
            ctx->pc = 0x10C720u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10C71Cu;
            // 0x10c720: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10C730u;
            goto label_10c730;
        }
    }
    ctx->pc = 0x10C724u;
    // 0x10c724: 0xc04287a  jal         func_10A1E8
    ctx->pc = 0x10C724u;
    SET_GPR_U32(ctx, 31, 0x10C72Cu);
    ctx->pc = 0x10A1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A1E8u, 0x10C724u, 0x10C72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C72Cu;
label_10c72c:
    // 0x10c72c: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x10c72cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_10c730:
    // 0x10c730: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x10c730u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c734: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x10c734u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x10c738: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x10C738u;
    {
        const bool branch_taken_0x10c738 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C738u;
        // 0x10c73c: 0xa242000c  sb          $v0, 0xC($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c738) {
            ctx->pc = 0x10C784u;
            goto label_10c784;
        }
    }
    ctx->pc = 0x10C740u;
    // 0x10c740: 0x3c07003a  lui         $a3, 0x3A
    ctx->pc = 0x10c740u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)58 << 16));
    // 0x10c744: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x10c744u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x10c748: 0x3c15003d  lui         $s5, 0x3D
    ctx->pc = 0x10c748u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)61 << 16));
    // 0x10c74c: 0x3c14003d  lui         $s4, 0x3D
    ctx->pc = 0x10c74cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)61 << 16));
    // 0x10c750: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x10c750u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x10c754: 0x0  nop
    ctx->pc = 0x10c754u;
    // NOP
label_10c758:
    // 0x10c758: 0x28a20400  slti        $v0, $a1, 0x400
    ctx->pc = 0x10c758u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x10c75c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x10C75Cu;
    {
        const bool branch_taken_0x10c75c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C75Cu;
        // 0x10c760: 0x2251021  addu        $v0, $s1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c75c) {
            ctx->pc = 0x10C794u;
            goto label_10c794;
        }
    }
    ctx->pc = 0x10C764u;
    // 0x10c764: 0x2452021  addu        $a0, $s2, $a1
    ctx->pc = 0x10c764u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x10c768: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x10c768u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x10c76c: 0xa083000c  sb          $v1, 0xC($a0)
    ctx->pc = 0x10c76cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x10c770: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x10c770u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x10c774: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x10C774u;
    {
        const bool branch_taken_0x10c774 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x10c774) {
            ctx->pc = 0x10C778u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10C774u;
            // 0x10c778: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10C758u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10c758;
        }
    }
    ctx->pc = 0x10C77Cu;
    // 0x10c77c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x10C77Cu;
    {
        const bool branch_taken_0x10c77c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C77Cu;
        // 0x10c780: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c77c) {
            ctx->pc = 0x10C798u;
            goto label_10c798;
        }
    }
    ctx->pc = 0x10C784u;
label_10c784:
    // 0x10c784: 0x3c07003a  lui         $a3, 0x3A
    ctx->pc = 0x10c784u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)58 << 16));
    // 0x10c788: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x10c788u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x10c78c: 0x3c15003d  lui         $s5, 0x3D
    ctx->pc = 0x10c78cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)61 << 16));
    // 0x10c790: 0x3c14003d  lui         $s4, 0x3D
    ctx->pc = 0x10c790u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)61 << 16));
label_10c794:
    // 0x10c794: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x10c794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_10c798:
    // 0x10c798: 0x50a20001  beql        $a1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x10C798u;
    {
        const bool branch_taken_0x10c798 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x10c798) {
            ctx->pc = 0x10C79Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10C798u;
            // 0x10c79c: 0xa240040b  sb          $zero, 0x40B($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 1035), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10C7A0u;
            goto label_10c7a0;
        }
    }
    ctx->pc = 0x10C7A0u;
label_10c7a0:
    // 0x10c7a0: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x10c7a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x10c7a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x10c7a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c7a8: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x10c7a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x10c7ac: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x10C7ACu;
    {
        const bool branch_taken_0x10c7ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C7ACu;
        // 0x10c7b0: 0xa242040c  sb          $v0, 0x40C($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 1036), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c7ac) {
            ctx->pc = 0x10C7E4u;
            goto label_10c7e4;
        }
    }
    ctx->pc = 0x10C7B4u;
    // 0x10c7b4: 0x2646040c  addiu       $a2, $s2, 0x40C
    ctx->pc = 0x10c7b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 1036));
    // 0x10c7b8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x10c7b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x10c7bc: 0x0  nop
    ctx->pc = 0x10c7bcu;
    // NOP
label_10c7c0:
    // 0x10c7c0: 0x28a20400  slti        $v0, $a1, 0x400
    ctx->pc = 0x10c7c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x10c7c4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x10C7C4u;
    {
        const bool branch_taken_0x10c7c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C7C4u;
        // 0x10c7c8: 0x2051021  addu        $v0, $s0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c7c4) {
            ctx->pc = 0x10C7E4u;
            goto label_10c7e4;
        }
    }
    ctx->pc = 0x10C7CCu;
    // 0x10c7cc: 0xc52021  addu        $a0, $a2, $a1
    ctx->pc = 0x10c7ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x10c7d0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x10c7d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x10c7d4: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x10c7d4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x10c7d8: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x10c7d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x10c7dc: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x10C7DCu;
    {
        const bool branch_taken_0x10c7dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x10c7dc) {
            ctx->pc = 0x10C7E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10C7DCu;
            // 0x10c7e0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10C7C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10c7c0;
        }
    }
    ctx->pc = 0x10C7E4u;
label_10c7e4:
    // 0x10c7e4: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x10c7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x10c7e8: 0x50a20001  beql        $a1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x10C7E8u;
    {
        const bool branch_taken_0x10c7e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x10c7e8) {
            ctx->pc = 0x10C7ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10C7E8u;
            // 0x10c7ec: 0xa240080b  sb          $zero, 0x80B($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 2059), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10C7F0u;
            goto label_10c7f0;
        }
    }
    ctx->pc = 0x10C7F0u;
label_10c7f0:
    // 0x10c7f0: 0x24e36be8  addiu       $v1, $a3, 0x6BE8
    ctx->pc = 0x10c7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 27624));
    // 0x10c7f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x10c7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10c7f8: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x10c7f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x10c7fc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x10c7fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x10c800: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x10c800u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x10c804: 0x26d0d800  addiu       $s0, $s6, -0x2800
    ctx->pc = 0x10c804u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 4294957056));
    // 0x10c808: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x10c808u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x10c80c: 0xc0414d8  jal         func_105360
    ctx->pc = 0x10C80Cu;
    SET_GPR_U32(ctx, 31, 0x10C814u);
    ctx->pc = 0x10C810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C80Cu;
    // 0x10c810: 0x2694e440  addiu       $s4, $s4, -0x1BC0 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294960192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105360u, 0x10C80Cu, 0x10C814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C814u;
label_10c814:
    // 0x10c814: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x10c814u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c818: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10c818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c81c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x10c81cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10c820: 0xae530004  sw          $s3, 0x4($s2)
    ctx->pc = 0x10c820u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 19));
    // 0x10c824: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x10c824u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x10c828: 0x2405080c  addiu       $a1, $zero, 0x80C
    ctx->pc = 0x10c828u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2060));
    // 0x10c82c: 0xc04221c  jal         func_108870
    ctx->pc = 0x10C82Cu;
    SET_GPR_U32(ctx, 31, 0x10C834u);
    ctx->pc = 0x10C830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C82Cu;
    // 0x10c830: 0xae510000  sw          $s1, 0x0($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108870u, 0x10C82Cu, 0x10C834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C834u;
label_10c834:
    // 0x10c834: 0x26a4ef00  addiu       $a0, $s5, -0x1100
    ctx->pc = 0x10c834u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294962944));
    // 0x10c838: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x10c838u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c83c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x10c83cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x10c840: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x10c840u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x10c844: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x10c844u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x10c848: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10c848u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c84c: 0x2408080c  addiu       $t0, $zero, 0x80C
    ctx->pc = 0x10c84cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2060));
    // 0x10c850: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x10c850u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c854: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x10c854u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10c858: 0xc0426d4  jal         func_109B50
    ctx->pc = 0x10C858u;
    SET_GPR_U32(ctx, 31, 0x10C860u);
    ctx->pc = 0x10C85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C858u;
    // 0x10c85c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109B50u, 0x10C858u, 0x10C860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C860u;
label_10c860:
    // 0x10c860: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x10C860u;
    {
        const bool branch_taken_0x10c860 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x10C864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C860u;
        // 0x10c864: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c860) {
            ctx->pc = 0x10C880u;
            goto label_10c880;
        }
    }
    ctx->pc = 0x10C868u;
    // 0x10c868: 0xc0414dc  jal         func_105370
    ctx->pc = 0x10C868u;
    SET_GPR_U32(ctx, 31, 0x10C870u);
    ctx->pc = 0x10C86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C868u;
    // 0x10c86c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x10C868u, 0x10C870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C870u;
label_10c870:
    // 0x10c870: 0xc04283c  jal         func_10A0F0
    ctx->pc = 0x10C870u;
    SET_GPR_U32(ctx, 31, 0x10C878u);
    ctx->pc = 0x10A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0F0u, 0x10C870u, 0x10C878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C878u;
label_10c878:
    // 0x10c878: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x10C878u;
    {
        const bool branch_taken_0x10c878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C878u;
        // 0x10c87c: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c878) {
            ctx->pc = 0x10C8B8u;
            goto label_10c8b8;
        }
    }
    ctx->pc = 0x10C880u;
label_10c880:
    // 0x10c880: 0x2821025  or          $v0, $s4, $v0
    ctx->pc = 0x10c880u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) | GPR_U64(ctx, 2));
    // 0x10c884: 0xc04283c  jal         func_10A0F0
    ctx->pc = 0x10C884u;
    SET_GPR_U32(ctx, 31, 0x10C88Cu);
    ctx->pc = 0x10C888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C884u;
    // 0x10c888: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0F0u, 0x10C884u, 0x10C88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C88Cu;
label_10c88c:
    // 0x10c88c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10C88Cu;
    {
        const bool branch_taken_0x10c88c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x10c88c) {
            ctx->pc = 0x10C8A4u;
            goto label_10c8a4;
        }
    }
    ctx->pc = 0x10C894u;
    // 0x10c894: 0xc0414dc  jal         func_105370
    ctx->pc = 0x10C894u;
    SET_GPR_U32(ctx, 31, 0x10C89Cu);
    ctx->pc = 0x10C898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C894u;
    // 0x10c898: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x10C894u, 0x10C89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C89Cu;
label_10c89c:
    // 0x10c89c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x10C89Cu;
    {
        const bool branch_taken_0x10c89c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C89Cu;
        // 0x10c8a0: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c89c) {
            ctx->pc = 0x10C8B8u;
            goto label_10c8b8;
        }
    }
    ctx->pc = 0x10C8A4u;
label_10c8a4:
    // 0x10c8a4: 0xc0414e8  jal         func_1053A0
    ctx->pc = 0x10C8A4u;
    SET_GPR_U32(ctx, 31, 0x10C8ACu);
    ctx->pc = 0x10C8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C8A4u;
    // 0x10c8a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1053A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053A0u, 0x10C8A4u, 0x10C8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C8ACu;
label_10c8ac:
    // 0x10c8ac: 0xc0414dc  jal         func_105370
    ctx->pc = 0x10C8ACu;
    SET_GPR_U32(ctx, 31, 0x10C8B4u);
    ctx->pc = 0x10C8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C8ACu;
    // 0x10c8b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x10C8ACu, 0x10C8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C8B4u;
label_10c8b4:
    // 0x10c8b4: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x10c8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_10c8b8:
    // 0x10c8b8: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x10c8b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x10c8bc: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x10c8bcu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x10c8c0: 0xdfb50090  ld          $s5, 0x90($sp)
    ctx->pc = 0x10c8c0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x10c8c4: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x10c8c4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x10c8c8: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x10c8c8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x10c8cc: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x10c8ccu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x10c8d0: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x10c8d0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x10c8d4: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x10c8d4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x10c8d8: 0x3e00008  jr          $ra
    ctx->pc = 0x10C8D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10C8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C8D8u;
        // 0x10c8dc: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10C8D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10C8E0u;
label_10c8e0:
    // 0x10c8e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10c8e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10c8e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10c8e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x10c8e8: 0xc042df4  jal         func_10B7D0
    ctx->pc = 0x10C8E8u;
    SET_GPR_U32(ctx, 31, 0x10C8F0u);
    ctx->pc = 0x10C8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C8E8u;
    // 0x10c8ec: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10B7D0u;
    goto label_10b7d0;
    ctx->pc = 0x10C8F0u;
label_10c8f0:
    // 0x10c8f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10c8f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10c8f4: 0x3e00008  jr          $ra
    ctx->pc = 0x10C8F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10C8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C8F4u;
        // 0x10c8f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10C8F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10C8FCu;
    // 0x10c8fc: 0x0  nop
    ctx->pc = 0x10c8fcu;
    // NOP
label_10c900:
    // 0x10c900: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x10c900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x10c904: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x10c904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x10c908: 0xffb50090  sd          $s5, 0x90($sp)
    ctx->pc = 0x10c908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 21));
    // 0x10c90c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x10c90cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c910: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x10c910u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x10c914: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x10c914u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c918: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x10c918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x10c91c: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x10c91cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x10c920: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x10c920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x10c924: 0x3c16003d  lui         $s6, 0x3D
    ctx->pc = 0x10c924u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)61 << 16));
    // 0x10c928: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x10c928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x10c92c: 0x26d0d800  addiu       $s0, $s6, -0x2800
    ctx->pc = 0x10c92cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 4294957056));
    // 0x10c930: 0xffb30070  sd          $s3, 0x70($sp)
    ctx->pc = 0x10c930u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    // 0x10c934: 0xc042830  jal         func_10A0C0
    ctx->pc = 0x10C934u;
    SET_GPR_U32(ctx, 31, 0x10C93Cu);
    ctx->pc = 0x10C938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C934u;
    // 0x10c938: 0xffb20060  sd          $s2, 0x60($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0C0u, 0x10C934u, 0x10C93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C93Cu;
label_10c93c:
    // 0x10c93c: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x10c93cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x10c940: 0x8c433c0c  lw          $v1, 0x3C0C($v0)
    ctx->pc = 0x10c940u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x353C0Cu));
    // 0x10c944: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x10C944u;
    {
        const bool branch_taken_0x10c944 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x10c944) {
            ctx->pc = 0x10C948u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10C944u;
            // 0x10c948: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10C958u;
            goto label_10c958;
        }
    }
    ctx->pc = 0x10C94Cu;
    // 0x10c94c: 0xc04287a  jal         func_10A1E8
    ctx->pc = 0x10C94Cu;
    SET_GPR_U32(ctx, 31, 0x10C954u);
    ctx->pc = 0x10A1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A1E8u, 0x10C94Cu, 0x10C954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C954u;
label_10c954:
    // 0x10c954: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x10c954u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_10c958:
    // 0x10c958: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x10c958u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c95c: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x10c95cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x10c960: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x10C960u;
    {
        const bool branch_taken_0x10c960 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C960u;
        // 0x10c964: 0xa2020014  sb          $v0, 0x14($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c960) {
            ctx->pc = 0x10C9ACu;
            goto label_10c9ac;
        }
    }
    ctx->pc = 0x10C968u;
    // 0x10c968: 0x3c06003a  lui         $a2, 0x3A
    ctx->pc = 0x10c968u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)58 << 16));
    // 0x10c96c: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x10c96cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x10c970: 0x3c14003d  lui         $s4, 0x3D
    ctx->pc = 0x10c970u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)61 << 16));
    // 0x10c974: 0x3c13003d  lui         $s3, 0x3D
    ctx->pc = 0x10c974u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)61 << 16));
    // 0x10c978: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x10c978u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x10c97c: 0x0  nop
    ctx->pc = 0x10c97cu;
    // NOP
label_10c980:
    // 0x10c980: 0x28a20400  slti        $v0, $a1, 0x400
    ctx->pc = 0x10c980u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x10c984: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x10C984u;
    {
        const bool branch_taken_0x10c984 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C984u;
        // 0x10c988: 0x2251021  addu        $v0, $s1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c984) {
            ctx->pc = 0x10C9BCu;
            goto label_10c9bc;
        }
    }
    ctx->pc = 0x10C98Cu;
    // 0x10c98c: 0x2052021  addu        $a0, $s0, $a1
    ctx->pc = 0x10c98cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10c990: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x10c990u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x10c994: 0xa0830014  sb          $v1, 0x14($a0)
    ctx->pc = 0x10c994u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 20), (uint8_t)GPR_U32(ctx, 3));
    // 0x10c998: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x10c998u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x10c99c: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x10C99Cu;
    {
        const bool branch_taken_0x10c99c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x10c99c) {
            ctx->pc = 0x10C9A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10C99Cu;
            // 0x10c9a0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10C980u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10c980;
        }
    }
    ctx->pc = 0x10C9A4u;
    // 0x10c9a4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x10C9A4u;
    {
        const bool branch_taken_0x10c9a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C9A4u;
        // 0x10c9a8: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c9a4) {
            ctx->pc = 0x10C9C0u;
            goto label_10c9c0;
        }
    }
    ctx->pc = 0x10C9ACu;
label_10c9ac:
    // 0x10c9ac: 0x3c06003a  lui         $a2, 0x3A
    ctx->pc = 0x10c9acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)58 << 16));
    // 0x10c9b0: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x10c9b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x10c9b4: 0x3c14003d  lui         $s4, 0x3D
    ctx->pc = 0x10c9b4u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)61 << 16));
    // 0x10c9b8: 0x3c13003d  lui         $s3, 0x3D
    ctx->pc = 0x10c9b8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)61 << 16));
label_10c9bc:
    // 0x10c9bc: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x10c9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_10c9c0:
    // 0x10c9c0: 0x50a20001  beql        $a1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x10C9C0u;
    {
        const bool branch_taken_0x10c9c0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x10c9c0) {
            ctx->pc = 0x10C9C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10C9C0u;
            // 0x10c9c4: 0xa2000413  sb          $zero, 0x413($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 1043), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10C9C8u;
            goto label_10c9c8;
        }
    }
    ctx->pc = 0x10C9C8u;
label_10c9c8:
    // 0x10c9c8: 0xae150010  sw          $s5, 0x10($s0)
    ctx->pc = 0x10c9c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 21));
    // 0x10c9cc: 0x24c36c00  addiu       $v1, $a2, 0x6C00
    ctx->pc = 0x10c9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 27648));
    // 0x10c9d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x10c9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10c9d4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x10c9d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x10c9d8: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x10c9d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x10c9dc: 0x2673e440  addiu       $s3, $s3, -0x1BC0
    ctx->pc = 0x10c9dcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294960192));
    // 0x10c9e0: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x10c9e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x10c9e4: 0xc0414d8  jal         func_105360
    ctx->pc = 0x10C9E4u;
    SET_GPR_U32(ctx, 31, 0x10C9ECu);
    ctx->pc = 0x10C9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C9E4u;
    // 0x10c9e8: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105360u, 0x10C9E4u, 0x10C9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C9ECu;
label_10c9ec:
    // 0x10c9ec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x10c9ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c9f0: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x10c9f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x10c9f4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x10c9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10c9f8: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x10c9f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    // 0x10c9fc: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x10c9fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x10ca00: 0x2684ef00  addiu       $a0, $s4, -0x1100
    ctx->pc = 0x10ca00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294962944));
    // 0x10ca04: 0x26c7d800  addiu       $a3, $s6, -0x2800
    ctx->pc = 0x10ca04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 22), 4294957056));
    // 0x10ca08: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x10ca08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x10ca0c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x10ca0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x10ca10: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10ca10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ca14: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x10ca14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x10ca18: 0x24080414  addiu       $t0, $zero, 0x414
    ctx->pc = 0x10ca18u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1044));
    // 0x10ca1c: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x10ca1cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ca20: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x10ca20u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10ca24: 0xc0426d4  jal         func_109B50
    ctx->pc = 0x10CA24u;
    SET_GPR_U32(ctx, 31, 0x10CA2Cu);
    ctx->pc = 0x10CA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CA24u;
    // 0x10ca28: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109B50u, 0x10CA24u, 0x10CA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CA2Cu;
label_10ca2c:
    // 0x10ca2c: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x10CA2Cu;
    {
        const bool branch_taken_0x10ca2c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x10CA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CA2Cu;
        // 0x10ca30: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ca2c) {
            ctx->pc = 0x10CA4Cu;
            goto label_10ca4c;
        }
    }
    ctx->pc = 0x10CA34u;
    // 0x10ca34: 0xc0414dc  jal         func_105370
    ctx->pc = 0x10CA34u;
    SET_GPR_U32(ctx, 31, 0x10CA3Cu);
    ctx->pc = 0x10CA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CA34u;
    // 0x10ca38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x10CA34u, 0x10CA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CA3Cu;
label_10ca3c:
    // 0x10ca3c: 0xc04283c  jal         func_10A0F0
    ctx->pc = 0x10CA3Cu;
    SET_GPR_U32(ctx, 31, 0x10CA44u);
    ctx->pc = 0x10A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0F0u, 0x10CA3Cu, 0x10CA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CA44u;
label_10ca44:
    // 0x10ca44: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x10CA44u;
    {
        const bool branch_taken_0x10ca44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CA44u;
        // 0x10ca48: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ca44) {
            ctx->pc = 0x10CA84u;
            goto label_10ca84;
        }
    }
    ctx->pc = 0x10CA4Cu;
label_10ca4c:
    // 0x10ca4c: 0x2621025  or          $v0, $s3, $v0
    ctx->pc = 0x10ca4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
    // 0x10ca50: 0xc04283c  jal         func_10A0F0
    ctx->pc = 0x10CA50u;
    SET_GPR_U32(ctx, 31, 0x10CA58u);
    ctx->pc = 0x10CA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CA50u;
    // 0x10ca54: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0F0u, 0x10CA50u, 0x10CA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CA58u;
label_10ca58:
    // 0x10ca58: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10CA58u;
    {
        const bool branch_taken_0x10ca58 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x10ca58) {
            ctx->pc = 0x10CA70u;
            goto label_10ca70;
        }
    }
    ctx->pc = 0x10CA60u;
    // 0x10ca60: 0xc0414dc  jal         func_105370
    ctx->pc = 0x10CA60u;
    SET_GPR_U32(ctx, 31, 0x10CA68u);
    ctx->pc = 0x10CA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CA60u;
    // 0x10ca64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x10CA60u, 0x10CA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CA68u;
label_10ca68:
    // 0x10ca68: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x10CA68u;
    {
        const bool branch_taken_0x10ca68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CA68u;
        // 0x10ca6c: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ca68) {
            ctx->pc = 0x10CA84u;
            goto label_10ca84;
        }
    }
    ctx->pc = 0x10CA70u;
label_10ca70:
    // 0x10ca70: 0xc0414e8  jal         func_1053A0
    ctx->pc = 0x10CA70u;
    SET_GPR_U32(ctx, 31, 0x10CA78u);
    ctx->pc = 0x10CA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CA70u;
    // 0x10ca74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1053A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053A0u, 0x10CA70u, 0x10CA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CA78u;
label_10ca78:
    // 0x10ca78: 0xc0414dc  jal         func_105370
    ctx->pc = 0x10CA78u;
    SET_GPR_U32(ctx, 31, 0x10CA80u);
    ctx->pc = 0x10CA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CA78u;
    // 0x10ca7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x10CA78u, 0x10CA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CA80u;
label_10ca80:
    // 0x10ca80: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x10ca80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_10ca84:
    // 0x10ca84: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x10ca84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x10ca88: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x10ca88u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x10ca8c: 0xdfb50090  ld          $s5, 0x90($sp)
    ctx->pc = 0x10ca8cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x10ca90: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x10ca90u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x10ca94: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x10ca94u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x10ca98: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x10ca98u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x10ca9c: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x10ca9cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x10caa0: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x10caa0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x10caa4: 0x3e00008  jr          $ra
    ctx->pc = 0x10CAA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10CAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CAA4u;
        // 0x10caa8: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10CAA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10CAACu;
    // 0x10caac: 0x0  nop
    ctx->pc = 0x10caacu;
    // NOP
label_10cab0:
    // 0x10cab0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x10cab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x10cab4: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x10cab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x10cab8: 0xffb700b0  sd          $s7, 0xB0($sp)
    ctx->pc = 0x10cab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 23));
    // 0x10cabc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x10cabcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10cac0: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x10cac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x10cac4: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x10cac4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10cac8: 0xffb30070  sd          $s3, 0x70($sp)
    ctx->pc = 0x10cac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    // 0x10cacc: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x10caccu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10cad0: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x10cad0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x10cad4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x10cad4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10cad8: 0xffbe00c0  sd          $fp, 0xC0($sp)
    ctx->pc = 0x10cad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 30));
    // 0x10cadc: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x10cadcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10cae0: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x10cae0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x10cae4: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x10cae4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x10cae8: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x10cae8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x10caec: 0x3c1e003d  lui         $fp, 0x3D
    ctx->pc = 0x10caecu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)61 << 16));
    // 0x10caf0: 0xffb50090  sd          $s5, 0x90($sp)
    ctx->pc = 0x10caf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 21));
    // 0x10caf4: 0x27d2d800  addiu       $s2, $fp, -0x2800
    ctx->pc = 0x10caf4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 30), 4294957056));
    // 0x10caf8: 0xc042830  jal         func_10A0C0
    ctx->pc = 0x10CAF8u;
    SET_GPR_U32(ctx, 31, 0x10CB00u);
    ctx->pc = 0x10CAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CAF8u;
    // 0x10cafc: 0xffb40080  sd          $s4, 0x80($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0C0u, 0x10CAF8u, 0x10CB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CB00u;
label_10cb00:
    // 0x10cb00: 0x3c030035  lui         $v1, 0x35
    ctx->pc = 0x10cb00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)53 << 16));
    // 0x10cb04: 0x8c623c0c  lw          $v0, 0x3C0C($v1)
    ctx->pc = 0x10cb04u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x353C0Cu));
    // 0x10cb08: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x10CB08u;
    {
        const bool branch_taken_0x10cb08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10cb08) {
            ctx->pc = 0x10CB0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10CB08u;
            // 0x10cb0c: 0x92020000  lbu         $v0, 0x0($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10CB1Cu;
            goto label_10cb1c;
        }
    }
    ctx->pc = 0x10CB10u;
    // 0x10cb10: 0xc04287a  jal         func_10A1E8
    ctx->pc = 0x10CB10u;
    SET_GPR_U32(ctx, 31, 0x10CB18u);
    ctx->pc = 0x10A1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A1E8u, 0x10CB10u, 0x10CB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CB18u;
label_10cb18:
    // 0x10cb18: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x10cb18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_10cb1c:
    // 0x10cb1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x10cb1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10cb20: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x10cb20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x10cb24: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x10CB24u;
    {
        const bool branch_taken_0x10cb24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CB24u;
        // 0x10cb28: 0xa242000c  sb          $v0, 0xC($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cb24) {
            ctx->pc = 0x10CB64u;
            goto label_10cb64;
        }
    }
    ctx->pc = 0x10CB2Cu;
    // 0x10cb2c: 0x2a270401  slti        $a3, $s1, 0x401
    ctx->pc = 0x10cb2cu;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)1025) ? 1 : 0);
    // 0x10cb30: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x10cb30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x10cb34: 0x0  nop
    ctx->pc = 0x10cb34u;
    // NOP
label_10cb38:
    // 0x10cb38: 0x28a20400  slti        $v0, $a1, 0x400
    ctx->pc = 0x10cb38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x10cb3c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x10CB3Cu;
    {
        const bool branch_taken_0x10cb3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CB3Cu;
        // 0x10cb40: 0x2051021  addu        $v0, $s0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cb3c) {
            ctx->pc = 0x10CB68u;
            goto label_10cb68;
        }
    }
    ctx->pc = 0x10CB44u;
    // 0x10cb44: 0x2452021  addu        $a0, $s2, $a1
    ctx->pc = 0x10cb44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x10cb48: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x10cb48u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x10cb4c: 0xa083000c  sb          $v1, 0xC($a0)
    ctx->pc = 0x10cb4cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x10cb50: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x10cb50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x10cb54: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x10CB54u;
    {
        const bool branch_taken_0x10cb54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x10cb54) {
            ctx->pc = 0x10CB58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10CB54u;
            // 0x10cb58: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10CB38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10cb38;
        }
    }
    ctx->pc = 0x10CB5Cu;
    // 0x10cb5c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x10CB5Cu;
    {
        const bool branch_taken_0x10cb5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CB5Cu;
        // 0x10cb60: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cb5c) {
            ctx->pc = 0x10CB6Cu;
            goto label_10cb6c;
        }
    }
    ctx->pc = 0x10CB64u;
label_10cb64:
    // 0x10cb64: 0x2a270401  slti        $a3, $s1, 0x401
    ctx->pc = 0x10cb64u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)1025) ? 1 : 0);
label_10cb68:
    // 0x10cb68: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x10cb68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_10cb6c:
    // 0x10cb6c: 0x50a20001  beql        $a1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x10CB6Cu;
    {
        const bool branch_taken_0x10cb6c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x10cb6c) {
            ctx->pc = 0x10CB70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10CB6Cu;
            // 0x10cb70: 0xa240040b  sb          $zero, 0x40B($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 1035), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10CB74u;
            goto label_10cb74;
        }
    }
    ctx->pc = 0x10CB74u;
label_10cb74:
    // 0x10cb74: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x10cb74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x10cb78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x10cb78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10cb7c: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x10cb7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x10cb80: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x10CB80u;
    {
        const bool branch_taken_0x10cb80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CB80u;
        // 0x10cb84: 0xa242040c  sb          $v0, 0x40C($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 1036), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cb80) {
            ctx->pc = 0x10CBB4u;
            goto label_10cbb4;
        }
    }
    ctx->pc = 0x10CB88u;
    // 0x10cb88: 0x2646040c  addiu       $a2, $s2, 0x40C
    ctx->pc = 0x10cb88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 1036));
    // 0x10cb8c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x10cb8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_10cb90:
    // 0x10cb90: 0x28a20400  slti        $v0, $a1, 0x400
    ctx->pc = 0x10cb90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x10cb94: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x10CB94u;
    {
        const bool branch_taken_0x10cb94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CB94u;
        // 0x10cb98: 0x2651021  addu        $v0, $s3, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cb94) {
            ctx->pc = 0x10CBB4u;
            goto label_10cbb4;
        }
    }
    ctx->pc = 0x10CB9Cu;
    // 0x10cb9c: 0xc52021  addu        $a0, $a2, $a1
    ctx->pc = 0x10cb9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x10cba0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x10cba0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x10cba4: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x10cba4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x10cba8: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x10cba8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x10cbac: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x10CBACu;
    {
        const bool branch_taken_0x10cbac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x10cbac) {
            ctx->pc = 0x10CBB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10CBACu;
            // 0x10cbb0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10CB90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10cb90;
        }
    }
    ctx->pc = 0x10CBB4u;
label_10cbb4:
    // 0x10cbb4: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x10cbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x10cbb8: 0x50a20001  beql        $a1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x10CBB8u;
    {
        const bool branch_taken_0x10cbb8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x10cbb8) {
            ctx->pc = 0x10CBBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10CBB8u;
            // 0x10cbbc: 0xa240080b  sb          $zero, 0x80B($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 2059), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10CBC0u;
            goto label_10cbc0;
        }
    }
    ctx->pc = 0x10CBC0u;
label_10cbc0:
    // 0x10cbc0: 0x14e00005  bnez        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x10CBC0u;
    {
        const bool branch_taken_0x10cbc0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x10cbc0) {
            ctx->pc = 0x10CBD8u;
            goto label_10cbd8;
        }
    }
    ctx->pc = 0x10CBC8u;
    // 0x10cbc8: 0xc04283c  jal         func_10A0F0
    ctx->pc = 0x10CBC8u;
    SET_GPR_U32(ctx, 31, 0x10CBD0u);
    ctx->pc = 0x10A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0F0u, 0x10CBC8u, 0x10CBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CBD0u;
label_10cbd0:
    // 0x10cbd0: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x10CBD0u;
    {
        const bool branch_taken_0x10cbd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CBD0u;
        // 0x10cbd4: 0x2402fff9  addiu       $v0, $zero, -0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cbd0) {
            ctx->pc = 0x10CD00u;
            goto label_10cd00;
        }
    }
    ctx->pc = 0x10CBD8u;
label_10cbd8:
    // 0x10cbd8: 0x1a200011  blez        $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x10CBD8u;
    {
        const bool branch_taken_0x10cbd8 = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x10CBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CBD8u;
        // 0x10cbdc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cbd8) {
            ctx->pc = 0x10CC20u;
            goto label_10cc20;
        }
    }
    ctx->pc = 0x10CBE0u;
    // 0x10cbe0: 0x2646080c  addiu       $a2, $s2, 0x80C
    ctx->pc = 0x10cbe0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 2060));
    // 0x10cbe4: 0x3c07003a  lui         $a3, 0x3A
    ctx->pc = 0x10cbe4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)58 << 16));
    // 0x10cbe8: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x10cbe8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x10cbec: 0x3c15003d  lui         $s5, 0x3D
    ctx->pc = 0x10cbecu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)61 << 16));
    // 0x10cbf0: 0x3c14003d  lui         $s4, 0x3D
    ctx->pc = 0x10cbf0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)61 << 16));
    // 0x10cbf4: 0x0  nop
    ctx->pc = 0x10cbf4u;
    // NOP
label_10cbf8:
    // 0x10cbf8: 0x2c51021  addu        $v0, $s6, $a1
    ctx->pc = 0x10cbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 5)));
    // 0x10cbfc: 0xc52021  addu        $a0, $a2, $a1
    ctx->pc = 0x10cbfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x10cc00: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x10cc00u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x10cc04: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x10cc04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x10cc08: 0xb1102a  slt         $v0, $a1, $s1
    ctx->pc = 0x10cc08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x10cc0c: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x10cc0cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x10cc10: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x10CC10u;
    {
        const bool branch_taken_0x10cc10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10cc10) {
            ctx->pc = 0x10CBF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10cbf8;
        }
    }
    ctx->pc = 0x10CC18u;
    // 0x10cc18: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x10CC18u;
    {
        const bool branch_taken_0x10cc18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CC18u;
        // 0x10cc1c: 0xae510c10  sw          $s1, 0xC10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 3088), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cc18) {
            ctx->pc = 0x10CC34u;
            goto label_10cc34;
        }
    }
    ctx->pc = 0x10CC20u;
label_10cc20:
    // 0x10cc20: 0x3c07003a  lui         $a3, 0x3A
    ctx->pc = 0x10cc20u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)58 << 16));
    // 0x10cc24: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x10cc24u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x10cc28: 0x3c15003d  lui         $s5, 0x3D
    ctx->pc = 0x10cc28u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)61 << 16));
    // 0x10cc2c: 0x3c14003d  lui         $s4, 0x3D
    ctx->pc = 0x10cc2cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)61 << 16));
    // 0x10cc30: 0xae510c10  sw          $s1, 0xC10($s2)
    ctx->pc = 0x10cc30u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 3088), GPR_U32(ctx, 17));
label_10cc34:
    // 0x10cc34: 0x24e36c18  addiu       $v1, $a3, 0x6C18
    ctx->pc = 0x10cc34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 27672));
    // 0x10cc38: 0xae570c0c  sw          $s7, 0xC0C($s2)
    ctx->pc = 0x10cc38u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 3084), GPR_U32(ctx, 23));
    // 0x10cc3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x10cc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10cc40: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x10cc40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x10cc44: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x10cc44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x10cc48: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x10cc48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x10cc4c: 0x27d0d800  addiu       $s0, $fp, -0x2800
    ctx->pc = 0x10cc4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), 4294957056));
    // 0x10cc50: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x10cc50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x10cc54: 0xc0414d8  jal         func_105360
    ctx->pc = 0x10CC54u;
    SET_GPR_U32(ctx, 31, 0x10CC5Cu);
    ctx->pc = 0x10CC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CC54u;
    // 0x10cc58: 0x2694e440  addiu       $s4, $s4, -0x1BC0 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294960192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105360u, 0x10CC54u, 0x10CC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CC5Cu;
label_10cc5c:
    // 0x10cc5c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x10cc5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10cc60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10cc60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10cc64: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x10cc64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10cc68: 0xae530004  sw          $s3, 0x4($s2)
    ctx->pc = 0x10cc68u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 19));
    // 0x10cc6c: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x10cc6cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x10cc70: 0x24050c14  addiu       $a1, $zero, 0xC14
    ctx->pc = 0x10cc70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3092));
    // 0x10cc74: 0xc04221c  jal         func_108870
    ctx->pc = 0x10CC74u;
    SET_GPR_U32(ctx, 31, 0x10CC7Cu);
    ctx->pc = 0x10CC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CC74u;
    // 0x10cc78: 0xae510000  sw          $s1, 0x0($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108870u, 0x10CC74u, 0x10CC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CC7Cu;
label_10cc7c:
    // 0x10cc7c: 0x26a4ef00  addiu       $a0, $s5, -0x1100
    ctx->pc = 0x10cc7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294962944));
    // 0x10cc80: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x10cc80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10cc84: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x10cc84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x10cc88: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x10cc88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x10cc8c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x10cc8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x10cc90: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10cc90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10cc94: 0x24080c14  addiu       $t0, $zero, 0xC14
    ctx->pc = 0x10cc94u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3092));
    // 0x10cc98: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x10cc98u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10cc9c: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x10cc9cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10cca0: 0xc0426d4  jal         func_109B50
    ctx->pc = 0x10CCA0u;
    SET_GPR_U32(ctx, 31, 0x10CCA8u);
    ctx->pc = 0x10CCA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CCA0u;
    // 0x10cca4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109B50u, 0x10CCA0u, 0x10CCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CCA8u;
label_10cca8:
    // 0x10cca8: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x10CCA8u;
    {
        const bool branch_taken_0x10cca8 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x10CCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CCA8u;
        // 0x10ccac: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cca8) {
            ctx->pc = 0x10CCC8u;
            goto label_10ccc8;
        }
    }
    ctx->pc = 0x10CCB0u;
    // 0x10ccb0: 0xc0414dc  jal         func_105370
    ctx->pc = 0x10CCB0u;
    SET_GPR_U32(ctx, 31, 0x10CCB8u);
    ctx->pc = 0x10CCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CCB0u;
    // 0x10ccb4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x10CCB0u, 0x10CCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CCB8u;
label_10ccb8:
    // 0x10ccb8: 0xc04283c  jal         func_10A0F0
    ctx->pc = 0x10CCB8u;
    SET_GPR_U32(ctx, 31, 0x10CCC0u);
    ctx->pc = 0x10A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0F0u, 0x10CCB8u, 0x10CCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CCC0u;
label_10ccc0:
    // 0x10ccc0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x10CCC0u;
    {
        const bool branch_taken_0x10ccc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CCC0u;
        // 0x10ccc4: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ccc0) {
            ctx->pc = 0x10CD00u;
            goto label_10cd00;
        }
    }
    ctx->pc = 0x10CCC8u;
label_10ccc8:
    // 0x10ccc8: 0x2821025  or          $v0, $s4, $v0
    ctx->pc = 0x10ccc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) | GPR_U64(ctx, 2));
    // 0x10cccc: 0xc04283c  jal         func_10A0F0
    ctx->pc = 0x10CCCCu;
    SET_GPR_U32(ctx, 31, 0x10CCD4u);
    ctx->pc = 0x10CCD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CCCCu;
    // 0x10ccd0: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0F0u, 0x10CCCCu, 0x10CCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CCD4u;
label_10ccd4:
    // 0x10ccd4: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10CCD4u;
    {
        const bool branch_taken_0x10ccd4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x10ccd4) {
            ctx->pc = 0x10CCECu;
            goto label_10ccec;
        }
    }
    ctx->pc = 0x10CCDCu;
    // 0x10ccdc: 0xc0414dc  jal         func_105370
    ctx->pc = 0x10CCDCu;
    SET_GPR_U32(ctx, 31, 0x10CCE4u);
    ctx->pc = 0x10CCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CCDCu;
    // 0x10cce0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x10CCDCu, 0x10CCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CCE4u;
label_10cce4:
    // 0x10cce4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x10CCE4u;
    {
        const bool branch_taken_0x10cce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CCE4u;
        // 0x10cce8: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cce4) {
            ctx->pc = 0x10CD00u;
            goto label_10cd00;
        }
    }
    ctx->pc = 0x10CCECu;
label_10ccec:
    // 0x10ccec: 0xc0414e8  jal         func_1053A0
    ctx->pc = 0x10CCECu;
    SET_GPR_U32(ctx, 31, 0x10CCF4u);
    ctx->pc = 0x10CCF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CCECu;
    // 0x10ccf0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1053A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053A0u, 0x10CCECu, 0x10CCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CCF4u;
label_10ccf4:
    // 0x10ccf4: 0xc0414dc  jal         func_105370
    ctx->pc = 0x10CCF4u;
    SET_GPR_U32(ctx, 31, 0x10CCFCu);
    ctx->pc = 0x10CCF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CCF4u;
    // 0x10ccf8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x10CCF4u, 0x10CCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CCFCu;
label_10ccfc:
    // 0x10ccfc: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x10ccfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_10cd00:
    // 0x10cd00: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x10cd00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x10cd04: 0xdfbe00c0  ld          $fp, 0xC0($sp)
    ctx->pc = 0x10cd04u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x10cd08: 0xdfb700b0  ld          $s7, 0xB0($sp)
    ctx->pc = 0x10cd08u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x10cd0c: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x10cd0cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x10cd10: 0xdfb50090  ld          $s5, 0x90($sp)
    ctx->pc = 0x10cd10u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x10cd14: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x10cd14u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x10cd18: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x10cd18u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x10cd1c: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x10cd1cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x10cd20: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x10cd20u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x10cd24: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x10cd24u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x10cd28: 0x3e00008  jr          $ra
    ctx->pc = 0x10CD28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10CD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CD28u;
        // 0x10cd2c: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10CD28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10CD30u;
label_10cd30:
    // 0x10cd30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10cd30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10cd34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10cd34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x10cd38: 0xc042df4  jal         func_10B7D0
    ctx->pc = 0x10CD38u;
    SET_GPR_U32(ctx, 31, 0x10CD40u);
    ctx->pc = 0x10CD3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CD38u;
    // 0x10cd3c: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10B7D0u;
    goto label_10b7d0;
    ctx->pc = 0x10CD40u;
label_10cd40:
    // 0x10cd40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10cd40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10cd44: 0x3e00008  jr          $ra
    ctx->pc = 0x10CD44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10CD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CD44u;
        // 0x10cd48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10CD44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10CD4Cu;
    // 0x10cd4c: 0x0  nop
    ctx->pc = 0x10cd4cu;
    // NOP
    ctx->pc = 0x10cd50u;
}
