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

// Function: sub_00121460
// Address: 0x121460 - 0x121ea0
void sub_00121460_0x121460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00121460_0x121460");
#endif

    switch (ctx->pc) {
        case 0x1214c0u: goto label_1214c0;
        case 0x1214c8u: goto label_1214c8;
        case 0x12155cu: goto label_12155c;
        case 0x12158cu: goto label_12158c;
        case 0x1215b4u: goto label_1215b4;
        case 0x1215dcu: goto label_1215dc;
        case 0x121678u: goto label_121678;
        case 0x121688u: goto label_121688;
        case 0x121720u: goto label_121720;
        case 0x1217d0u: goto label_1217d0;
        case 0x121864u: goto label_121864;
        case 0x121888u: goto label_121888;
        case 0x1218c4u: goto label_1218c4;
        case 0x1218e0u: goto label_1218e0;
        case 0x121900u: goto label_121900;
        case 0x121934u: goto label_121934;
        case 0x121980u: goto label_121980;
        case 0x121988u: goto label_121988;
        case 0x1219a4u: goto label_1219a4;
        case 0x1219ccu: goto label_1219cc;
        case 0x121a1cu: goto label_121a1c;
        case 0x121a24u: goto label_121a24;
        case 0x121a64u: goto label_121a64;
        case 0x121a6cu: goto label_121a6c;
        case 0x121aacu: goto label_121aac;
        case 0x121ab4u: goto label_121ab4;
        case 0x121af4u: goto label_121af4;
        case 0x121afcu: goto label_121afc;
        case 0x121b34u: goto label_121b34;
        case 0x121b3cu: goto label_121b3c;
        case 0x121b50u: goto label_121b50;
        case 0x121b68u: goto label_121b68;
        case 0x121b7cu: goto label_121b7c;
        case 0x121bccu: goto label_121bcc;
        case 0x121bd4u: goto label_121bd4;
        case 0x121c0cu: goto label_121c0c;
        case 0x121c14u: goto label_121c14;
        case 0x121c4cu: goto label_121c4c;
        case 0x121c54u: goto label_121c54;
        case 0x121cc4u: goto label_121cc4;
        case 0x121cccu: goto label_121ccc;
        case 0x121d04u: goto label_121d04;
        case 0x121d0cu: goto label_121d0c;
        case 0x121d18u: goto label_121d18;
        case 0x121d54u: goto label_121d54;
        case 0x121d70u: goto label_121d70;
        case 0x121d90u: goto label_121d90;
        case 0x121dc8u: goto label_121dc8;
        case 0x121e10u: goto label_121e10;
        case 0x121e18u: goto label_121e18;
        case 0x121e38u: goto label_121e38;
        case 0x121e58u: goto label_121e58;
        case 0x121e60u: goto label_121e60;
        case 0x121e68u: goto label_121e68;
        default: break;
    }

    ctx->pc = 0x121460u;

    // 0x121460: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x121460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x121464: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x121464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x121468: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x121468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x12146c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x12146cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x121470: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x121470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x121474: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x121474u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121478: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x121478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x12147c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x12147cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x121480: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x121480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x121484: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x121484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x121488: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x121488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12148c: 0x8c870038  lw          $a3, 0x38($a0)
    ctx->pc = 0x12148cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x121490: 0x8c820034  lw          $v0, 0x34($a0)
    ctx->pc = 0x121490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x121494: 0x8c900004  lw          $s0, 0x4($a0)
    ctx->pc = 0x121494u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x121498: 0x8cb20000  lw          $s2, 0x0($a1)
    ctx->pc = 0x121498u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x12149c: 0x8cb10004  lw          $s1, 0x4($a1)
    ctx->pc = 0x12149cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1214a0: 0xdc940020  ld          $s4, 0x20($a0)
    ctx->pc = 0x1214a0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1214a4: 0x8c93001c  lw          $s3, 0x1C($a0)
    ctx->pc = 0x1214a4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x1214a8: 0xe2082b  sltu        $at, $a3, $v0
    ctx->pc = 0x1214a8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1214ac: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1214ACu;
    {
        const bool branch_taken_0x1214ac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1214B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1214ACu;
        // 0x1214b0: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1214ac) {
            ctx->pc = 0x1214C0u;
            goto label_1214c0;
        }
    }
    ctx->pc = 0x1214B4u;
    // 0x1214b4: 0x471023  subu        $v0, $v0, $a3
    ctx->pc = 0x1214b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1214b8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1214B8u;
    {
        const bool branch_taken_0x1214b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1214BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1214B8u;
        // 0x1214bc: 0x2443ffff  addiu       $v1, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1214b8) {
            ctx->pc = 0x1214C8u;
            goto label_1214c8;
        }
    }
    ctx->pc = 0x1214C0u;
label_1214c0:
    // 0x1214c0: 0x8ec20030  lw          $v0, 0x30($s6)
    ctx->pc = 0x1214c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 48)));
    // 0x1214c4: 0x471823  subu        $v1, $v0, $a3
    ctx->pc = 0x1214c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
label_1214c8:
    // 0x1214c8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1214c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1214cc: 0x2c41000a  sltiu       $at, $v0, 0xA
    ctx->pc = 0x1214ccu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x1214d0: 0x10200178  beqz        $at, . + 4 + (0x178 << 2)
    ctx->pc = 0x1214D0u;
    {
        const bool branch_taken_0x1214d0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1214d0) {
            ctx->pc = 0x121AB4u;
            goto label_121ab4;
        }
    }
    ctx->pc = 0x1214D8u;
    // 0x1214d8: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1214d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1214dc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1214dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1214e0: 0x24848380  addiu       $a0, $a0, -0x7C80
    ctx->pc = 0x1214e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935424));
    // 0x1214e4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1214e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1214e8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1214e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1214ec: 0x400008  jr          $v0
    ctx->pc = 0x1214ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1214F8u: goto label_1214f8;
            case 0x1215CCu: goto label_1215cc;
            case 0x121678u: goto label_121678;
            case 0x121710u: goto label_121710;
            case 0x1217C0u: goto label_1217c0;
            case 0x121844u: goto label_121844;
            case 0x121888u: goto label_121888;
            case 0x1219A4u: goto label_1219a4;
            case 0x121A24u: goto label_121a24;
            case 0x121A6Cu: goto label_121a6c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1214ECu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1214F4u;
    // 0x1214f4: 0x0  nop
    ctx->pc = 0x1214f4u;
    // NOP
label_1214f8:
    // 0x1214f8: 0x2c620102  sltiu       $v0, $v1, 0x102
    ctx->pc = 0x1214f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)258) ? 1 : 0);
    // 0x1214fc: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x1214FCu;
    {
        const bool branch_taken_0x1214fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1214fc) {
            ctx->pc = 0x1215B4u;
            goto label_1215b4;
        }
    }
    ctx->pc = 0x121504u;
    // 0x121504: 0x2e22000a  sltiu       $v0, $s1, 0xA
    ctx->pc = 0x121504u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x121508: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x121508u;
    {
        const bool branch_taken_0x121508 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x121508) {
            ctx->pc = 0x1215B4u;
            goto label_1215b4;
        }
    }
    ctx->pc = 0x121510u;
    // 0x121510: 0xfed40020  sd          $s4, 0x20($s6)
    ctx->pc = 0x121510u;
    WRITE64(ADD32(GPR_U32(ctx, 22), 32), GPR_U64(ctx, 20));
    // 0x121514: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x121514u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121518: 0xaed3001c  sw          $s3, 0x1C($s6)
    ctx->pc = 0x121518u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 28), GPR_U32(ctx, 19));
    // 0x12151c: 0xaeb10004  sw          $s1, 0x4($s5)
    ctx->pc = 0x12151cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 17));
    // 0x121520: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x121520u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x121524: 0xdea20008  ld          $v0, 0x8($s5)
    ctx->pc = 0x121524u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x121528: 0x2431823  subu        $v1, $s2, $v1
    ctx->pc = 0x121528u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x12152c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x12152cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x121530: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x121530u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x121534: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x121534u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
    // 0x121538: 0xfea20008  sd          $v0, 0x8($s5)
    ctx->pc = 0x121538u;
    WRITE64(ADD32(GPR_U32(ctx, 21), 8), GPR_U64(ctx, 2));
    // 0x12153c: 0xaeb20000  sw          $s2, 0x0($s5)
    ctx->pc = 0x12153cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 18));
    // 0x121540: 0xaec70038  sw          $a3, 0x38($s6)
    ctx->pc = 0x121540u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 56), GPR_U32(ctx, 7));
    // 0x121544: 0x92040010  lbu         $a0, 0x10($s0)
    ctx->pc = 0x121544u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x121548: 0x92050011  lbu         $a1, 0x11($s0)
    ctx->pc = 0x121548u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x12154c: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x12154cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x121550: 0x8e070018  lw          $a3, 0x18($s0)
    ctx->pc = 0x121550u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x121554: 0xc048ce0  jal         func_123380
    ctx->pc = 0x121554u;
    SET_GPR_U32(ctx, 31, 0x12155Cu);
    ctx->pc = 0x121558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121554u;
    // 0x121558: 0x2a0482d  daddu       $t1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x123380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123380u, 0x121554u, 0x12155Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12155Cu;
label_12155c:
    // 0x12155c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x12155cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121560: 0x8ec70038  lw          $a3, 0x38($s6)
    ctx->pc = 0x121560u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 56)));
    // 0x121564: 0x8ec20034  lw          $v0, 0x34($s6)
    ctx->pc = 0x121564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 52)));
    // 0x121568: 0x8eb10004  lw          $s1, 0x4($s5)
    ctx->pc = 0x121568u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x12156c: 0xded40020  ld          $s4, 0x20($s6)
    ctx->pc = 0x12156cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 22), 32)));
    // 0x121570: 0x8ed3001c  lw          $s3, 0x1C($s6)
    ctx->pc = 0x121570u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 28)));
    // 0x121574: 0xe2082b  sltu        $at, $a3, $v0
    ctx->pc = 0x121574u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x121578: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x121578u;
    {
        const bool branch_taken_0x121578 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x12157Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121578u;
        // 0x12157c: 0x8eb20000  lw          $s2, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121578) {
            ctx->pc = 0x12158Cu;
            goto label_12158c;
        }
    }
    ctx->pc = 0x121580u;
    // 0x121580: 0x471023  subu        $v0, $v0, $a3
    ctx->pc = 0x121580u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x121584: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x121584u;
    {
        const bool branch_taken_0x121584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121584u;
        // 0x121588: 0x2443ffff  addiu       $v1, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121584) {
            ctx->pc = 0x121594u;
            goto label_121594;
        }
    }
    ctx->pc = 0x12158Cu;
label_12158c:
    // 0x12158c: 0x8ec20030  lw          $v0, 0x30($s6)
    ctx->pc = 0x12158cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 48)));
    // 0x121590: 0x471823  subu        $v1, $v0, $a3
    ctx->pc = 0x121590u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
label_121594:
    // 0x121594: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x121594u;
    {
        const bool branch_taken_0x121594 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x121594) {
            ctx->pc = 0x1215B4u;
            goto label_1215b4;
        }
    }
    ctx->pc = 0x12159Cu;
    // 0x12159c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12159cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1215a0: 0x54c20002  bnel        $a2, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1215A0u;
    {
        const bool branch_taken_0x1215a0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x1215a0) {
            ctx->pc = 0x1215A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1215A0u;
            // 0x1215a4: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1215ACu;
            goto label_1215ac;
        }
    }
    ctx->pc = 0x1215A8u;
    // 0x1215a8: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1215a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1215ac:
    // 0x1215ac: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x1215ACu;
    {
        const bool branch_taken_0x1215ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1215B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1215ACu;
        // 0x1215b0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1215ac) {
            ctx->pc = 0x1214C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1214c8;
        }
    }
    ctx->pc = 0x1215B4u;
label_1215b4:
    // 0x1215b4: 0x92040010  lbu         $a0, 0x10($s0)
    ctx->pc = 0x1215b4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1215b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1215b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1215bc: 0xae04000c  sw          $a0, 0xC($s0)
    ctx->pc = 0x1215bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 4));
    // 0x1215c0: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x1215c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1215c4: 0xae040008  sw          $a0, 0x8($s0)
    ctx->pc = 0x1215c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    // 0x1215c8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1215c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_1215cc:
    // 0x1215cc: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x1215ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1215d0: 0x264082b  sltu        $at, $s3, $a0
    ctx->pc = 0x1215d0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1215d4: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x1215D4u;
    {
        const bool branch_taken_0x1215d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1215d4) {
            ctx->pc = 0x121608u;
            goto label_121608;
        }
    }
    ctx->pc = 0x1215DCu;
label_1215dc:
    // 0x1215dc: 0x52200147  beql        $s1, $zero, . + 4 + (0x147 << 2)
    ctx->pc = 0x1215DCu;
    {
        const bool branch_taken_0x1215dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1215dc) {
            ctx->pc = 0x1215E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1215DCu;
            // 0x1215e0: 0xfed40020  sd          $s4, 0x20($s6) (Delay Slot)
            WRITE64(ADD32(GPR_U32(ctx, 22), 32), GPR_U64(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x121AFCu;
            goto label_121afc;
        }
    }
    ctx->pc = 0x1215E4u;
    // 0x1215e4: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x1215e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1215e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1215e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1215ec: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x1215ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x1215f0: 0x2621014  dsllv       $v0, $v0, $s3
    ctx->pc = 0x1215f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (GPR_U32(ctx, 19) & 0x3F));
    // 0x1215f4: 0x282a025  or          $s4, $s4, $v0
    ctx->pc = 0x1215f4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 2));
    // 0x1215f8: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1215f8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1215fc: 0x264102b  sltu        $v0, $s3, $a0
    ctx->pc = 0x1215fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x121600: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x121600u;
    {
        const bool branch_taken_0x121600 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x121604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121600u;
        // 0x121604: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121600) {
            ctx->pc = 0x1215DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1215dc;
        }
    }
    ctx->pc = 0x121608u;
label_121608:
    // 0x121608: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x121608u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x12160c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x12160cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x121610: 0x24428200  addiu       $v0, $v0, -0x7E00
    ctx->pc = 0x121610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935040));
    // 0x121614: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x121614u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x121618: 0x14283c  dsll32      $a1, $s4, 0
    ctx->pc = 0x121618u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) << (32 + 0));
    // 0x12161c: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x12161cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x121620: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x121620u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x121624: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x121624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x121628: 0xa42024  and         $a0, $a1, $a0
    ctx->pc = 0x121628u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x12162c: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x12162cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x121630: 0x442821  addu        $a1, $v0, $a0
    ctx->pc = 0x121630u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x121634: 0x90a20001  lbu         $v0, 0x1($a1)
    ctx->pc = 0x121634u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x121638: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x121638u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x12163c: 0x54a016  dsrlv       $s4, $s4, $v0
    ctx->pc = 0x12163cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) >> (GPR_U32(ctx, 2) & 0x3F));
    // 0x121640: 0x1080013e  beqz        $a0, . + 4 + (0x13E << 2)
    ctx->pc = 0x121640u;
    {
        const bool branch_taken_0x121640 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x121644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121640u;
        // 0x121644: 0x2629823  subu        $s3, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121640) {
            ctx->pc = 0x121B3Cu;
            goto label_121b3c;
        }
    }
    ctx->pc = 0x121648u;
    // 0x121648: 0x30820010  andi        $v0, $a0, 0x10
    ctx->pc = 0x121648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16);
    // 0x12164c: 0x54400140  bnel        $v0, $zero, . + 4 + (0x140 << 2)
    ctx->pc = 0x12164Cu;
    {
        const bool branch_taken_0x12164c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12164c) {
            ctx->pc = 0x121650u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12164Cu;
            // 0x121650: 0x3084000f  andi        $a0, $a0, 0xF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
            ctx->in_delay_slot = false;
            ctx->pc = 0x121B50u;
            goto label_121b50;
        }
    }
    ctx->pc = 0x121654u;
    // 0x121654: 0x30820040  andi        $v0, $a0, 0x40
    ctx->pc = 0x121654u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)64);
    // 0x121658: 0x50400143  beql        $v0, $zero, . + 4 + (0x143 << 2)
    ctx->pc = 0x121658u;
    {
        const bool branch_taken_0x121658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x121658) {
            ctx->pc = 0x12165Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x121658u;
            // 0x12165c: 0xae04000c  sw          $a0, 0xC($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x121B68u;
            goto label_121b68;
        }
    }
    ctx->pc = 0x121660u;
    // 0x121660: 0x30820020  andi        $v0, $a0, 0x20
    ctx->pc = 0x121660u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32);
    // 0x121664: 0x50400145  beql        $v0, $zero, . + 4 + (0x145 << 2)
    ctx->pc = 0x121664u;
    {
        const bool branch_taken_0x121664 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x121664) {
            ctx->pc = 0x121668u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x121664u;
            // 0x121668: 0x24030009  addiu       $v1, $zero, 0x9 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x121B7Cu;
            goto label_121b7c;
        }
    }
    ctx->pc = 0x12166Cu;
    // 0x12166c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x12166cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x121670: 0x1000ff95  b           . + 4 + (-0x6B << 2)
    ctx->pc = 0x121670u;
    {
        const bool branch_taken_0x121670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121670u;
        // 0x121674: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121670) {
            ctx->pc = 0x1214C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1214c8;
        }
    }
    ctx->pc = 0x121678u;
label_121678:
    // 0x121678: 0x8e090008  lw          $t1, 0x8($s0)
    ctx->pc = 0x121678u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x12167c: 0x269082b  sltu        $at, $s3, $t1
    ctx->pc = 0x12167cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x121680: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x121680u;
    {
        const bool branch_taken_0x121680 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x121680) {
            ctx->pc = 0x1216B8u;
            goto label_1216b8;
        }
    }
    ctx->pc = 0x121688u;
label_121688:
    // 0x121688: 0x52200152  beql        $s1, $zero, . + 4 + (0x152 << 2)
    ctx->pc = 0x121688u;
    {
        const bool branch_taken_0x121688 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x121688) {
            ctx->pc = 0x12168Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x121688u;
            // 0x12168c: 0xfed40020  sd          $s4, 0x20($s6) (Delay Slot)
            WRITE64(ADD32(GPR_U32(ctx, 22), 32), GPR_U64(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x121BD4u;
            goto label_121bd4;
        }
    }
    ctx->pc = 0x121690u;
    // 0x121690: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x121690u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x121694: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x121694u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121698: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x121698u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x12169c: 0x2621014  dsllv       $v0, $v0, $s3
    ctx->pc = 0x12169cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (GPR_U32(ctx, 19) & 0x3F));
    // 0x1216a0: 0x282a025  or          $s4, $s4, $v0
    ctx->pc = 0x1216a0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 2));
    // 0x1216a4: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1216a4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1216a8: 0x269102b  sltu        $v0, $s3, $t1
    ctx->pc = 0x1216a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x1216ac: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1216ACu;
    {
        const bool branch_taken_0x1216ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1216B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1216ACu;
        // 0x1216b0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1216ac) {
            ctx->pc = 0x121688u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121688;
        }
    }
    ctx->pc = 0x1216B4u;
    // 0x1216b4: 0x0  nop
    ctx->pc = 0x1216b4u;
    // NOP
label_1216b8:
    // 0x1216b8: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x1216b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x1216bc: 0x92080  sll         $a0, $t1, 2
    ctx->pc = 0x1216bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x1216c0: 0x24428200  addiu       $v0, $v0, -0x7E00
    ctx->pc = 0x1216c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935040));
    // 0x1216c4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1216c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1216c8: 0x14403c  dsll32      $t0, $s4, 0
    ctx->pc = 0x1216c8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 20) << (32 + 0));
    // 0x1216cc: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1216ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1216d0: 0x8403f  dsra32      $t0, $t0, 0
    ctx->pc = 0x1216d0u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 0));
    // 0x1216d4: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1216d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1216d8: 0x2699823  subu        $s3, $s3, $t1
    ctx->pc = 0x1216d8u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 9)));
    // 0x1216dc: 0x1052824  and         $a1, $t0, $a1
    ctx->pc = 0x1216dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 8) & GPR_U64(ctx, 5));
    // 0x1216e0: 0x9103c  dsll32      $v0, $t1, 0
    ctx->pc = 0x1216e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) << (32 + 0));
    // 0x1216e4: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1216e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1216e8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x1216e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x1216ec: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x1216ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
    // 0x1216f0: 0x54a016  dsrlv       $s4, $s4, $v0
    ctx->pc = 0x1216f0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) >> (GPR_U32(ctx, 2) & 0x3F));
    // 0x1216f4: 0x92040011  lbu         $a0, 0x11($s0)
    ctx->pc = 0x1216f4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x1216f8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1216f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1216fc: 0xae04000c  sw          $a0, 0xC($s0)
    ctx->pc = 0x1216fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 4));
    // 0x121700: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x121700u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x121704: 0xae040008  sw          $a0, 0x8($s0)
    ctx->pc = 0x121704u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    // 0x121708: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x121708u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x12170c: 0x0  nop
    ctx->pc = 0x12170cu;
    // NOP
label_121710:
    // 0x121710: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x121710u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x121714: 0x264082b  sltu        $at, $s3, $a0
    ctx->pc = 0x121714u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x121718: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x121718u;
    {
        const bool branch_taken_0x121718 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x121718) {
            ctx->pc = 0x121750u;
            goto label_121750;
        }
    }
    ctx->pc = 0x121720u;
label_121720:
    // 0x121720: 0x5220013c  beql        $s1, $zero, . + 4 + (0x13C << 2)
    ctx->pc = 0x121720u;
    {
        const bool branch_taken_0x121720 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x121720) {
            ctx->pc = 0x121724u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x121720u;
            // 0x121724: 0xfed40020  sd          $s4, 0x20($s6) (Delay Slot)
            WRITE64(ADD32(GPR_U32(ctx, 22), 32), GPR_U64(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x121C14u;
            goto label_121c14;
        }
    }
    ctx->pc = 0x121728u;
    // 0x121728: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x121728u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x12172c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x12172cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121730: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x121730u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x121734: 0x2621014  dsllv       $v0, $v0, $s3
    ctx->pc = 0x121734u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (GPR_U32(ctx, 19) & 0x3F));
    // 0x121738: 0x282a025  or          $s4, $s4, $v0
    ctx->pc = 0x121738u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 2));
    // 0x12173c: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x12173cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x121740: 0x264102b  sltu        $v0, $s3, $a0
    ctx->pc = 0x121740u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x121744: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x121744u;
    {
        const bool branch_taken_0x121744 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x121748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121744u;
        // 0x121748: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121744) {
            ctx->pc = 0x121720u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121720;
        }
    }
    ctx->pc = 0x12174Cu;
    // 0x12174c: 0x0  nop
    ctx->pc = 0x12174cu;
    // NOP
label_121750:
    // 0x121750: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x121750u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x121754: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x121754u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x121758: 0x24428200  addiu       $v0, $v0, -0x7E00
    ctx->pc = 0x121758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935040));
    // 0x12175c: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x12175cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x121760: 0x14283c  dsll32      $a1, $s4, 0
    ctx->pc = 0x121760u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) << (32 + 0));
    // 0x121764: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x121764u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x121768: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x121768u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x12176c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x12176cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x121770: 0xa42024  and         $a0, $a1, $a0
    ctx->pc = 0x121770u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x121774: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x121774u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x121778: 0x442821  addu        $a1, $v0, $a0
    ctx->pc = 0x121778u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x12177c: 0x90a20001  lbu         $v0, 0x1($a1)
    ctx->pc = 0x12177cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x121780: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x121780u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x121784: 0x54a016  dsrlv       $s4, $s4, $v0
    ctx->pc = 0x121784u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) >> (GPR_U32(ctx, 2) & 0x3F));
    // 0x121788: 0x2629823  subu        $s3, $s3, $v0
    ctx->pc = 0x121788u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x12178c: 0x30820010  andi        $v0, $a0, 0x10
    ctx->pc = 0x12178cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16);
    // 0x121790: 0x54400130  bnel        $v0, $zero, . + 4 + (0x130 << 2)
    ctx->pc = 0x121790u;
    {
        const bool branch_taken_0x121790 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x121790) {
            ctx->pc = 0x121794u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x121790u;
            // 0x121794: 0x3084000f  andi        $a0, $a0, 0xF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
            ctx->in_delay_slot = false;
            ctx->pc = 0x121C54u;
            goto label_121c54;
        }
    }
    ctx->pc = 0x121798u;
    // 0x121798: 0x30820040  andi        $v0, $a0, 0x40
    ctx->pc = 0x121798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)64);
    // 0x12179c: 0x14400134  bnez        $v0, . + 4 + (0x134 << 2)
    ctx->pc = 0x12179Cu;
    {
        const bool branch_taken_0x12179c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12179c) {
            ctx->pc = 0x121C70u;
            goto label_121c70;
        }
    }
    ctx->pc = 0x1217A4u;
    // 0x1217a4: 0xae04000c  sw          $a0, 0xC($s0)
    ctx->pc = 0x1217a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 4));
    // 0x1217a8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x1217a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1217ac: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1217acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1217b0: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x1217b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1217b4: 0x1000ff44  b           . + 4 + (-0xBC << 2)
    ctx->pc = 0x1217B4u;
    {
        const bool branch_taken_0x1217b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1217B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1217B4u;
        // 0x1217b8: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1217b4) {
            ctx->pc = 0x1214C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1214c8;
        }
    }
    ctx->pc = 0x1217BCu;
    // 0x1217bc: 0x0  nop
    ctx->pc = 0x1217bcu;
    // NOP
label_1217c0:
    // 0x1217c0: 0x8e090008  lw          $t1, 0x8($s0)
    ctx->pc = 0x1217c0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1217c4: 0x269082b  sltu        $at, $s3, $t1
    ctx->pc = 0x1217c4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x1217c8: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x1217C8u;
    {
        const bool branch_taken_0x1217c8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1217c8) {
            ctx->pc = 0x121800u;
            goto label_121800;
        }
    }
    ctx->pc = 0x1217D0u;
label_1217d0:
    // 0x1217d0: 0x5220013e  beql        $s1, $zero, . + 4 + (0x13E << 2)
    ctx->pc = 0x1217D0u;
    {
        const bool branch_taken_0x1217d0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1217d0) {
            ctx->pc = 0x1217D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1217D0u;
            // 0x1217d4: 0xfed40020  sd          $s4, 0x20($s6) (Delay Slot)
            WRITE64(ADD32(GPR_U32(ctx, 22), 32), GPR_U64(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x121CCCu;
            goto label_121ccc;
        }
    }
    ctx->pc = 0x1217D8u;
    // 0x1217d8: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x1217d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1217dc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1217dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1217e0: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x1217e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x1217e4: 0x2621014  dsllv       $v0, $v0, $s3
    ctx->pc = 0x1217e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (GPR_U32(ctx, 19) & 0x3F));
    // 0x1217e8: 0x282a025  or          $s4, $s4, $v0
    ctx->pc = 0x1217e8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 2));
    // 0x1217ec: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1217ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1217f0: 0x269102b  sltu        $v0, $s3, $t1
    ctx->pc = 0x1217f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x1217f4: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1217F4u;
    {
        const bool branch_taken_0x1217f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1217F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1217F4u;
        // 0x1217f8: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1217f4) {
            ctx->pc = 0x1217D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1217d0;
        }
    }
    ctx->pc = 0x1217FCu;
    // 0x1217fc: 0x0  nop
    ctx->pc = 0x1217fcu;
    // NOP
label_121800:
    // 0x121800: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x121800u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x121804: 0x92080  sll         $a0, $t1, 2
    ctx->pc = 0x121804u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x121808: 0x24428200  addiu       $v0, $v0, -0x7E00
    ctx->pc = 0x121808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935040));
    // 0x12180c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x12180cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x121810: 0x14403c  dsll32      $t0, $s4, 0
    ctx->pc = 0x121810u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 20) << (32 + 0));
    // 0x121814: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x121814u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x121818: 0x8403f  dsra32      $t0, $t0, 0
    ctx->pc = 0x121818u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 0));
    // 0x12181c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x12181cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x121820: 0x2699823  subu        $s3, $s3, $t1
    ctx->pc = 0x121820u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 9)));
    // 0x121824: 0x9103c  dsll32      $v0, $t1, 0
    ctx->pc = 0x121824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) << (32 + 0));
    // 0x121828: 0x1052824  and         $a1, $t0, $a1
    ctx->pc = 0x121828u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 8) & GPR_U64(ctx, 5));
    // 0x12182c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x12182cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x121830: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x121830u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x121834: 0x54a016  dsrlv       $s4, $s4, $v0
    ctx->pc = 0x121834u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) >> (GPR_U32(ctx, 2) & 0x3F));
    // 0x121838: 0xae04000c  sw          $a0, 0xC($s0)
    ctx->pc = 0x121838u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 4));
    // 0x12183c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x12183cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x121840: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x121840u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_121844:
    // 0x121844: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x121844u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x121848: 0x8ec5002c  lw          $a1, 0x2C($s6)
    ctx->pc = 0x121848u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 44)));
    // 0x12184c: 0xe2b823  subu        $s7, $a3, $v0
    ctx->pc = 0x12184cu;
    SET_GPR_S32(ctx, 23, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x121850: 0x2e5082b  sltu        $at, $s7, $a1
    ctx->pc = 0x121850u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x121854: 0x1020012d  beqz        $at, . + 4 + (0x12D << 2)
    ctx->pc = 0x121854u;
    {
        const bool branch_taken_0x121854 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x121854) {
            ctx->pc = 0x121D0Cu;
            goto label_121d0c;
        }
    }
    ctx->pc = 0x12185Cu;
    // 0x12185c: 0x8ec20030  lw          $v0, 0x30($s6)
    ctx->pc = 0x12185cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 48)));
    // 0x121860: 0x452023  subu        $a0, $v0, $a1
    ctx->pc = 0x121860u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_121864:
    // 0x121864: 0x2e4b821  addu        $s7, $s7, $a0
    ctx->pc = 0x121864u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
    // 0x121868: 0x2e5102b  sltu        $v0, $s7, $a1
    ctx->pc = 0x121868u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x12186c: 0x0  nop
    ctx->pc = 0x12186cu;
    // NOP
    // 0x121870: 0x0  nop
    ctx->pc = 0x121870u;
    // NOP
    // 0x121874: 0x0  nop
    ctx->pc = 0x121874u;
    // NOP
    // 0x121878: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x121878u;
    {
        const bool branch_taken_0x121878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x121878) {
            ctx->pc = 0x121864u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121864;
        }
    }
    ctx->pc = 0x121880u;
    // 0x121880: 0x10000123  b           . + 4 + (0x123 << 2)
    ctx->pc = 0x121880u;
    {
        const bool branch_taken_0x121880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121880u;
        // 0x121884: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121880) {
            ctx->pc = 0x121D10u;
            goto label_121d10;
        }
    }
    ctx->pc = 0x121888u;
label_121888:
    // 0x121888: 0x1460003f  bnez        $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x121888u;
    {
        const bool branch_taken_0x121888 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x121888) {
            ctx->pc = 0x121988u;
            goto label_121988;
        }
    }
    ctx->pc = 0x121890u;
    // 0x121890: 0x8ec50030  lw          $a1, 0x30($s6)
    ctx->pc = 0x121890u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 48)));
    // 0x121894: 0x14e5000c  bne         $a3, $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x121894u;
    {
        const bool branch_taken_0x121894 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 5));
        if (branch_taken_0x121894) {
            ctx->pc = 0x1218C8u;
            goto label_1218c8;
        }
    }
    ctx->pc = 0x12189Cu;
    // 0x12189c: 0x8ec4002c  lw          $a0, 0x2C($s6)
    ctx->pc = 0x12189cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 44)));
    // 0x1218a0: 0x8ec20034  lw          $v0, 0x34($s6)
    ctx->pc = 0x1218a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 52)));
    // 0x1218a4: 0x10440008  beq         $v0, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1218A4u;
    {
        const bool branch_taken_0x1218a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x1218a4) {
            ctx->pc = 0x1218C8u;
            goto label_1218c8;
        }
    }
    ctx->pc = 0x1218ACu;
    // 0x1218ac: 0x82082b  sltu        $at, $a0, $v0
    ctx->pc = 0x1218acu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1218b0: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1218B0u;
    {
        const bool branch_taken_0x1218b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1218B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1218B0u;
        // 0x1218b4: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1218b0) {
            ctx->pc = 0x1218C4u;
            goto label_1218c4;
        }
    }
    ctx->pc = 0x1218B8u;
    // 0x1218b8: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x1218b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1218bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1218BCu;
    {
        const bool branch_taken_0x1218bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1218C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1218BCu;
        // 0x1218c0: 0x2443ffff  addiu       $v1, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1218bc) {
            ctx->pc = 0x1218C8u;
            goto label_1218c8;
        }
    }
    ctx->pc = 0x1218C4u;
label_1218c4:
    // 0x1218c4: 0xa41823  subu        $v1, $a1, $a0
    ctx->pc = 0x1218c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_1218c8:
    // 0x1218c8: 0x1460002f  bnez        $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x1218C8u;
    {
        const bool branch_taken_0x1218c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1218c8) {
            ctx->pc = 0x121988u;
            goto label_121988;
        }
    }
    ctx->pc = 0x1218D0u;
    // 0x1218d0: 0xaec70038  sw          $a3, 0x38($s6)
    ctx->pc = 0x1218d0u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 56), GPR_U32(ctx, 7));
    // 0x1218d4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1218d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1218d8: 0xc0492b4  jal         func_124AD0
    ctx->pc = 0x1218D8u;
    SET_GPR_U32(ctx, 31, 0x1218E0u);
    ctx->pc = 0x1218DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1218D8u;
    // 0x1218dc: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AD0u, 0x1218D8u, 0x1218E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1218E0u;
label_1218e0:
    // 0x1218e0: 0x8ec70038  lw          $a3, 0x38($s6)
    ctx->pc = 0x1218e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 56)));
    // 0x1218e4: 0x8ec60034  lw          $a2, 0x34($s6)
    ctx->pc = 0x1218e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 52)));
    // 0x1218e8: 0xe6082b  sltu        $at, $a3, $a2
    ctx->pc = 0x1218e8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x1218ec: 0x50200004  beql        $at, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1218ECu;
    {
        const bool branch_taken_0x1218ec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1218ec) {
            ctx->pc = 0x1218F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1218ECu;
            // 0x1218f0: 0x8ec30030  lw          $v1, 0x30($s6) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x121900u;
            goto label_121900;
        }
    }
    ctx->pc = 0x1218F4u;
    // 0x1218f4: 0xc71823  subu        $v1, $a2, $a3
    ctx->pc = 0x1218f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x1218f8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1218F8u;
    {
        const bool branch_taken_0x1218f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1218FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1218F8u;
        // 0x1218fc: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1218f8) {
            ctx->pc = 0x121904u;
            goto label_121904;
        }
    }
    ctx->pc = 0x121900u;
label_121900:
    // 0x121900: 0x671823  subu        $v1, $v1, $a3
    ctx->pc = 0x121900u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_121904:
    // 0x121904: 0x8ec50030  lw          $a1, 0x30($s6)
    ctx->pc = 0x121904u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 48)));
    // 0x121908: 0x14e5000b  bne         $a3, $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x121908u;
    {
        const bool branch_taken_0x121908 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 5));
        if (branch_taken_0x121908) {
            ctx->pc = 0x121938u;
            goto label_121938;
        }
    }
    ctx->pc = 0x121910u;
    // 0x121910: 0x8ec4002c  lw          $a0, 0x2C($s6)
    ctx->pc = 0x121910u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 44)));
    // 0x121914: 0x10c40008  beq         $a2, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x121914u;
    {
        const bool branch_taken_0x121914 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x121914) {
            ctx->pc = 0x121938u;
            goto label_121938;
        }
    }
    ctx->pc = 0x12191Cu;
    // 0x12191c: 0x86082b  sltu        $at, $a0, $a2
    ctx->pc = 0x12191cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x121920: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x121920u;
    {
        const bool branch_taken_0x121920 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x121924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121920u;
        // 0x121924: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121920) {
            ctx->pc = 0x121934u;
            goto label_121934;
        }
    }
    ctx->pc = 0x121928u;
    // 0x121928: 0xc41823  subu        $v1, $a2, $a0
    ctx->pc = 0x121928u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x12192c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x12192Cu;
    {
        const bool branch_taken_0x12192c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12192Cu;
        // 0x121930: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12192c) {
            ctx->pc = 0x121938u;
            goto label_121938;
        }
    }
    ctx->pc = 0x121934u;
label_121934:
    // 0x121934: 0xa41823  subu        $v1, $a1, $a0
    ctx->pc = 0x121934u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_121938:
    // 0x121938: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x121938u;
    {
        const bool branch_taken_0x121938 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x121938) {
            ctx->pc = 0x121988u;
            goto label_121988;
        }
    }
    ctx->pc = 0x121940u;
    // 0x121940: 0xfed40020  sd          $s4, 0x20($s6)
    ctx->pc = 0x121940u;
    WRITE64(ADD32(GPR_U32(ctx, 22), 32), GPR_U64(ctx, 20));
    // 0x121944: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x121944u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121948: 0xaed3001c  sw          $s3, 0x1C($s6)
    ctx->pc = 0x121948u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 28), GPR_U32(ctx, 19));
    // 0x12194c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x12194cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121950: 0xaeb10004  sw          $s1, 0x4($s5)
    ctx->pc = 0x121950u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 17));
    // 0x121954: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x121954u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121958: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x121958u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x12195c: 0xdea20008  ld          $v0, 0x8($s5)
    ctx->pc = 0x12195cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x121960: 0x2431823  subu        $v1, $s2, $v1
    ctx->pc = 0x121960u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x121964: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x121964u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x121968: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x121968u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x12196c: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x12196cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
    // 0x121970: 0xfea20008  sd          $v0, 0x8($s5)
    ctx->pc = 0x121970u;
    WRITE64(ADD32(GPR_U32(ctx, 21), 8), GPR_U64(ctx, 2));
    // 0x121974: 0xaeb20000  sw          $s2, 0x0($s5)
    ctx->pc = 0x121974u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 18));
    // 0x121978: 0xc0492b4  jal         func_124AD0
    ctx->pc = 0x121978u;
    SET_GPR_U32(ctx, 31, 0x121980u);
    ctx->pc = 0x12197Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121978u;
    // 0x12197c: 0xaec70038  sw          $a3, 0x38($s6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 22), 56), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AD0u, 0x121978u, 0x121980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121980u;
label_121980:
    // 0x121980: 0x1000013a  b           . + 4 + (0x13A << 2)
    ctx->pc = 0x121980u;
    {
        const bool branch_taken_0x121980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121980u;
        // 0x121984: 0xdfbf0080  ld          $ra, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121980) {
            ctx->pc = 0x121E6Cu;
            goto label_121e6c;
        }
    }
    ctx->pc = 0x121988u;
label_121988:
    // 0x121988: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x121988u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x12198c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x12198cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121990: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x121990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x121994: 0xa0e20000  sb          $v0, 0x0($a3)
    ctx->pc = 0x121994u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x121998: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x121998u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x12199c: 0x1000feca  b           . + 4 + (-0x136 << 2)
    ctx->pc = 0x12199Cu;
    {
        const bool branch_taken_0x12199c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1219A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12199Cu;
        // 0x1219a0: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12199c) {
            ctx->pc = 0x1214C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1214c8;
        }
    }
    ctx->pc = 0x1219A4u;
label_1219a4:
    // 0x1219a4: 0x2e610008  sltiu       $at, $s3, 0x8
    ctx->pc = 0x1219a4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x1219a8: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1219A8u;
    {
        const bool branch_taken_0x1219a8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1219a8) {
            ctx->pc = 0x1219BCu;
            goto label_1219bc;
        }
    }
    ctx->pc = 0x1219B0u;
    // 0x1219b0: 0x2673fff8  addiu       $s3, $s3, -0x8
    ctx->pc = 0x1219b0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967288));
    // 0x1219b4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1219b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1219b8: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x1219b8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
label_1219bc:
    // 0x1219bc: 0xaec70038  sw          $a3, 0x38($s6)
    ctx->pc = 0x1219bcu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 56), GPR_U32(ctx, 7));
    // 0x1219c0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1219c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1219c4: 0xc0492b4  jal         func_124AD0
    ctx->pc = 0x1219C4u;
    SET_GPR_U32(ctx, 31, 0x1219CCu);
    ctx->pc = 0x1219C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1219C4u;
    // 0x1219c8: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AD0u, 0x1219C4u, 0x1219CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1219CCu;
label_1219cc:
    // 0x1219cc: 0x8ec70038  lw          $a3, 0x38($s6)
    ctx->pc = 0x1219ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 56)));
    // 0x1219d0: 0x8ec30034  lw          $v1, 0x34($s6)
    ctx->pc = 0x1219d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 52)));
    // 0x1219d4: 0x50670122  beql        $v1, $a3, . + 4 + (0x122 << 2)
    ctx->pc = 0x1219D4u;
    {
        const bool branch_taken_0x1219d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        if (branch_taken_0x1219d4) {
            ctx->pc = 0x1219D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1219D4u;
            // 0x1219d8: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x121E60u;
            goto label_121e60;
        }
    }
    ctx->pc = 0x1219DCu;
    // 0x1219dc: 0xfed40020  sd          $s4, 0x20($s6)
    ctx->pc = 0x1219dcu;
    WRITE64(ADD32(GPR_U32(ctx, 22), 32), GPR_U64(ctx, 20));
    // 0x1219e0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1219e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1219e4: 0xaed3001c  sw          $s3, 0x1C($s6)
    ctx->pc = 0x1219e4u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 28), GPR_U32(ctx, 19));
    // 0x1219e8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1219e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1219ec: 0xaeb10004  sw          $s1, 0x4($s5)
    ctx->pc = 0x1219ecu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 17));
    // 0x1219f0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1219f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1219f4: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x1219f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1219f8: 0xdea20008  ld          $v0, 0x8($s5)
    ctx->pc = 0x1219f8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1219fc: 0x2431823  subu        $v1, $s2, $v1
    ctx->pc = 0x1219fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x121a00: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x121a00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x121a04: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x121a04u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x121a08: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x121a08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
    // 0x121a0c: 0xfea20008  sd          $v0, 0x8($s5)
    ctx->pc = 0x121a0cu;
    WRITE64(ADD32(GPR_U32(ctx, 21), 8), GPR_U64(ctx, 2));
    // 0x121a10: 0xaeb20000  sw          $s2, 0x0($s5)
    ctx->pc = 0x121a10u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 18));
    // 0x121a14: 0xc0492b4  jal         func_124AD0
    ctx->pc = 0x121A14u;
    SET_GPR_U32(ctx, 31, 0x121A1Cu);
    ctx->pc = 0x121A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121A14u;
    // 0x121a18: 0xaec70038  sw          $a3, 0x38($s6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 22), 56), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AD0u, 0x121A14u, 0x121A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121A1Cu;
label_121a1c:
    // 0x121a1c: 0x10000112  b           . + 4 + (0x112 << 2)
    ctx->pc = 0x121A1Cu;
    {
        const bool branch_taken_0x121a1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x121a1c) {
            ctx->pc = 0x121E68u;
            goto label_121e68;
        }
    }
    ctx->pc = 0x121A24u;
label_121a24:
    // 0x121a24: 0xfed40020  sd          $s4, 0x20($s6)
    ctx->pc = 0x121a24u;
    WRITE64(ADD32(GPR_U32(ctx, 22), 32), GPR_U64(ctx, 20));
    // 0x121a28: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x121a28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121a2c: 0xaed3001c  sw          $s3, 0x1C($s6)
    ctx->pc = 0x121a2cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 28), GPR_U32(ctx, 19));
    // 0x121a30: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x121a30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121a34: 0xaeb10004  sw          $s1, 0x4($s5)
    ctx->pc = 0x121a34u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 17));
    // 0x121a38: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x121a38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x121a3c: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x121a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x121a40: 0xdea20008  ld          $v0, 0x8($s5)
    ctx->pc = 0x121a40u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x121a44: 0x2431823  subu        $v1, $s2, $v1
    ctx->pc = 0x121a44u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x121a48: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x121a48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x121a4c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x121a4cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x121a50: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x121a50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
    // 0x121a54: 0xfea20008  sd          $v0, 0x8($s5)
    ctx->pc = 0x121a54u;
    WRITE64(ADD32(GPR_U32(ctx, 21), 8), GPR_U64(ctx, 2));
    // 0x121a58: 0xaeb20000  sw          $s2, 0x0($s5)
    ctx->pc = 0x121a58u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 18));
    // 0x121a5c: 0xc0492b4  jal         func_124AD0
    ctx->pc = 0x121A5Cu;
    SET_GPR_U32(ctx, 31, 0x121A64u);
    ctx->pc = 0x121A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121A5Cu;
    // 0x121a60: 0xaec70038  sw          $a3, 0x38($s6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 22), 56), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AD0u, 0x121A5Cu, 0x121A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121A64u;
label_121a64:
    // 0x121a64: 0x10000100  b           . + 4 + (0x100 << 2)
    ctx->pc = 0x121A64u;
    {
        const bool branch_taken_0x121a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x121a64) {
            ctx->pc = 0x121E68u;
            goto label_121e68;
        }
    }
    ctx->pc = 0x121A6Cu;
label_121a6c:
    // 0x121a6c: 0xfed40020  sd          $s4, 0x20($s6)
    ctx->pc = 0x121a6cu;
    WRITE64(ADD32(GPR_U32(ctx, 22), 32), GPR_U64(ctx, 20));
    // 0x121a70: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x121a70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121a74: 0xaed3001c  sw          $s3, 0x1C($s6)
    ctx->pc = 0x121a74u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 28), GPR_U32(ctx, 19));
    // 0x121a78: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x121a78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121a7c: 0xaeb10004  sw          $s1, 0x4($s5)
    ctx->pc = 0x121a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 17));
    // 0x121a80: 0x2406fffd  addiu       $a2, $zero, -0x3
    ctx->pc = 0x121a80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x121a84: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x121a84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x121a88: 0xdea20008  ld          $v0, 0x8($s5)
    ctx->pc = 0x121a88u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x121a8c: 0x2431823  subu        $v1, $s2, $v1
    ctx->pc = 0x121a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x121a90: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x121a90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x121a94: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x121a94u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x121a98: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x121a98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
    // 0x121a9c: 0xfea20008  sd          $v0, 0x8($s5)
    ctx->pc = 0x121a9cu;
    WRITE64(ADD32(GPR_U32(ctx, 21), 8), GPR_U64(ctx, 2));
    // 0x121aa0: 0xaeb20000  sw          $s2, 0x0($s5)
    ctx->pc = 0x121aa0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 18));
    // 0x121aa4: 0xc0492b4  jal         func_124AD0
    ctx->pc = 0x121AA4u;
    SET_GPR_U32(ctx, 31, 0x121AACu);
    ctx->pc = 0x121AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121AA4u;
    // 0x121aa8: 0xaec70038  sw          $a3, 0x38($s6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 22), 56), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AD0u, 0x121AA4u, 0x121AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121AACu;
label_121aac:
    // 0x121aac: 0x100000ee  b           . + 4 + (0xEE << 2)
    ctx->pc = 0x121AACu;
    {
        const bool branch_taken_0x121aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x121aac) {
            ctx->pc = 0x121E68u;
            goto label_121e68;
        }
    }
    ctx->pc = 0x121AB4u;
label_121ab4:
    // 0x121ab4: 0xfed40020  sd          $s4, 0x20($s6)
    ctx->pc = 0x121ab4u;
    WRITE64(ADD32(GPR_U32(ctx, 22), 32), GPR_U64(ctx, 20));
    // 0x121ab8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x121ab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121abc: 0xaed3001c  sw          $s3, 0x1C($s6)
    ctx->pc = 0x121abcu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 28), GPR_U32(ctx, 19));
    // 0x121ac0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x121ac0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121ac4: 0xaeb10004  sw          $s1, 0x4($s5)
    ctx->pc = 0x121ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 17));
    // 0x121ac8: 0x2406fffe  addiu       $a2, $zero, -0x2
    ctx->pc = 0x121ac8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x121acc: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x121accu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x121ad0: 0xdea20008  ld          $v0, 0x8($s5)
    ctx->pc = 0x121ad0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x121ad4: 0x2431823  subu        $v1, $s2, $v1
    ctx->pc = 0x121ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x121ad8: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x121ad8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x121adc: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x121adcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x121ae0: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x121ae0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
    // 0x121ae4: 0xfea20008  sd          $v0, 0x8($s5)
    ctx->pc = 0x121ae4u;
    WRITE64(ADD32(GPR_U32(ctx, 21), 8), GPR_U64(ctx, 2));
    // 0x121ae8: 0xaeb20000  sw          $s2, 0x0($s5)
    ctx->pc = 0x121ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 18));
    // 0x121aec: 0xc0492b4  jal         func_124AD0
    ctx->pc = 0x121AECu;
    SET_GPR_U32(ctx, 31, 0x121AF4u);
    ctx->pc = 0x121AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121AECu;
    // 0x121af0: 0xaec70038  sw          $a3, 0x38($s6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 22), 56), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AD0u, 0x121AECu, 0x121AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121AF4u;
label_121af4:
    // 0x121af4: 0x100000dc  b           . + 4 + (0xDC << 2)
    ctx->pc = 0x121AF4u;
    {
        const bool branch_taken_0x121af4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x121af4) {
            ctx->pc = 0x121E68u;
            goto label_121e68;
        }
    }
    ctx->pc = 0x121AFCu;
label_121afc:
    // 0x121afc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x121afcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121b00: 0xaed3001c  sw          $s3, 0x1C($s6)
    ctx->pc = 0x121b00u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 28), GPR_U32(ctx, 19));
    // 0x121b04: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x121b04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121b08: 0xaeb10004  sw          $s1, 0x4($s5)
    ctx->pc = 0x121b08u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 17));
    // 0x121b0c: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x121b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x121b10: 0xdea20008  ld          $v0, 0x8($s5)
    ctx->pc = 0x121b10u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x121b14: 0x2431823  subu        $v1, $s2, $v1
    ctx->pc = 0x121b14u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x121b18: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x121b18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x121b1c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x121b1cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x121b20: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x121b20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
    // 0x121b24: 0xfea20008  sd          $v0, 0x8($s5)
    ctx->pc = 0x121b24u;
    WRITE64(ADD32(GPR_U32(ctx, 21), 8), GPR_U64(ctx, 2));
    // 0x121b28: 0xaeb20000  sw          $s2, 0x0($s5)
    ctx->pc = 0x121b28u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 18));
    // 0x121b2c: 0xc0492b4  jal         func_124AD0
    ctx->pc = 0x121B2Cu;
    SET_GPR_U32(ctx, 31, 0x121B34u);
    ctx->pc = 0x121B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121B2Cu;
    // 0x121b30: 0xaec70038  sw          $a3, 0x38($s6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 22), 56), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AD0u, 0x121B2Cu, 0x121B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121B34u;
label_121b34:
    // 0x121b34: 0x100000cc  b           . + 4 + (0xCC << 2)
    ctx->pc = 0x121B34u;
    {
        const bool branch_taken_0x121b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x121b34) {
            ctx->pc = 0x121E68u;
            goto label_121e68;
        }
    }
    ctx->pc = 0x121B3Cu;
label_121b3c:
    // 0x121b3c: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x121b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x121b40: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x121b40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x121b44: 0xae040008  sw          $a0, 0x8($s0)
    ctx->pc = 0x121b44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    // 0x121b48: 0x1000fe5f  b           . + 4 + (-0x1A1 << 2)
    ctx->pc = 0x121B48u;
    {
        const bool branch_taken_0x121b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121B48u;
        // 0x121b4c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121b48) {
            ctx->pc = 0x1214C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1214c8;
        }
    }
    ctx->pc = 0x121B50u;
label_121b50:
    // 0x121b50: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x121b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x121b54: 0xae040008  sw          $a0, 0x8($s0)
    ctx->pc = 0x121b54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    // 0x121b58: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x121b58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x121b5c: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x121b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
    // 0x121b60: 0x1000fe59  b           . + 4 + (-0x1A7 << 2)
    ctx->pc = 0x121B60u;
    {
        const bool branch_taken_0x121b60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121B60u;
        // 0x121b64: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121b60) {
            ctx->pc = 0x1214C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1214c8;
        }
    }
    ctx->pc = 0x121B68u;
label_121b68:
    // 0x121b68: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x121b68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x121b6c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x121b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x121b70: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x121b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x121b74: 0x1000fe54  b           . + 4 + (-0x1AC << 2)
    ctx->pc = 0x121B74u;
    {
        const bool branch_taken_0x121b74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121B74u;
        // 0x121b78: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121b74) {
            ctx->pc = 0x1214C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1214c8;
        }
    }
    ctx->pc = 0x121B7Cu;
label_121b7c:
    // 0x121b7c: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x121b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x121b80: 0x24428340  addiu       $v0, $v0, -0x7CC0
    ctx->pc = 0x121b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935360));
    // 0x121b84: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x121b84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x121b88: 0xaea20020  sw          $v0, 0x20($s5)
    ctx->pc = 0x121b88u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 32), GPR_U32(ctx, 2));
    // 0x121b8c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x121b8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121b90: 0xfed40020  sd          $s4, 0x20($s6)
    ctx->pc = 0x121b90u;
    WRITE64(ADD32(GPR_U32(ctx, 22), 32), GPR_U64(ctx, 20));
    // 0x121b94: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x121b94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121b98: 0xaed3001c  sw          $s3, 0x1C($s6)
    ctx->pc = 0x121b98u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 28), GPR_U32(ctx, 19));
    // 0x121b9c: 0x2406fffd  addiu       $a2, $zero, -0x3
    ctx->pc = 0x121b9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x121ba0: 0xaeb10004  sw          $s1, 0x4($s5)
    ctx->pc = 0x121ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 17));
    // 0x121ba4: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x121ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x121ba8: 0xdea20008  ld          $v0, 0x8($s5)
    ctx->pc = 0x121ba8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x121bac: 0x2431823  subu        $v1, $s2, $v1
    ctx->pc = 0x121bacu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x121bb0: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x121bb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x121bb4: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x121bb4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x121bb8: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x121bb8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
    // 0x121bbc: 0xfea20008  sd          $v0, 0x8($s5)
    ctx->pc = 0x121bbcu;
    WRITE64(ADD32(GPR_U32(ctx, 21), 8), GPR_U64(ctx, 2));
    // 0x121bc0: 0xaeb20000  sw          $s2, 0x0($s5)
    ctx->pc = 0x121bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 18));
    // 0x121bc4: 0xc0492b4  jal         func_124AD0
    ctx->pc = 0x121BC4u;
    SET_GPR_U32(ctx, 31, 0x121BCCu);
    ctx->pc = 0x121BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121BC4u;
    // 0x121bc8: 0xaec70038  sw          $a3, 0x38($s6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 22), 56), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AD0u, 0x121BC4u, 0x121BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121BCCu;
label_121bcc:
    // 0x121bcc: 0x100000a6  b           . + 4 + (0xA6 << 2)
    ctx->pc = 0x121BCCu;
    {
        const bool branch_taken_0x121bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x121bcc) {
            ctx->pc = 0x121E68u;
            goto label_121e68;
        }
    }
    ctx->pc = 0x121BD4u;
label_121bd4:
    // 0x121bd4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x121bd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121bd8: 0xaed3001c  sw          $s3, 0x1C($s6)
    ctx->pc = 0x121bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 28), GPR_U32(ctx, 19));
    // 0x121bdc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x121bdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121be0: 0xaeb10004  sw          $s1, 0x4($s5)
    ctx->pc = 0x121be0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 17));
    // 0x121be4: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x121be4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x121be8: 0xdea20008  ld          $v0, 0x8($s5)
    ctx->pc = 0x121be8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x121bec: 0x2431823  subu        $v1, $s2, $v1
    ctx->pc = 0x121becu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x121bf0: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x121bf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x121bf4: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x121bf4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x121bf8: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x121bf8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
    // 0x121bfc: 0xfea20008  sd          $v0, 0x8($s5)
    ctx->pc = 0x121bfcu;
    WRITE64(ADD32(GPR_U32(ctx, 21), 8), GPR_U64(ctx, 2));
    // 0x121c00: 0xaeb20000  sw          $s2, 0x0($s5)
    ctx->pc = 0x121c00u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 18));
    // 0x121c04: 0xc0492b4  jal         func_124AD0
    ctx->pc = 0x121C04u;
    SET_GPR_U32(ctx, 31, 0x121C0Cu);
    ctx->pc = 0x121C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121C04u;
    // 0x121c08: 0xaec70038  sw          $a3, 0x38($s6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 22), 56), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AD0u, 0x121C04u, 0x121C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121C0Cu;
label_121c0c:
    // 0x121c0c: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x121C0Cu;
    {
        const bool branch_taken_0x121c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x121c0c) {
            ctx->pc = 0x121E68u;
            goto label_121e68;
        }
    }
    ctx->pc = 0x121C14u;
label_121c14:
    // 0x121c14: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x121c14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121c18: 0xaed3001c  sw          $s3, 0x1C($s6)
    ctx->pc = 0x121c18u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 28), GPR_U32(ctx, 19));
    // 0x121c1c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x121c1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121c20: 0xaeb10004  sw          $s1, 0x4($s5)
    ctx->pc = 0x121c20u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 17));
    // 0x121c24: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x121c24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x121c28: 0xdea20008  ld          $v0, 0x8($s5)
    ctx->pc = 0x121c28u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x121c2c: 0x2431823  subu        $v1, $s2, $v1
    ctx->pc = 0x121c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x121c30: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x121c30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x121c34: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x121c34u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x121c38: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x121c38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
    // 0x121c3c: 0xfea20008  sd          $v0, 0x8($s5)
    ctx->pc = 0x121c3cu;
    WRITE64(ADD32(GPR_U32(ctx, 21), 8), GPR_U64(ctx, 2));
    // 0x121c40: 0xaeb20000  sw          $s2, 0x0($s5)
    ctx->pc = 0x121c40u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 18));
    // 0x121c44: 0xc0492b4  jal         func_124AD0
    ctx->pc = 0x121C44u;
    SET_GPR_U32(ctx, 31, 0x121C4Cu);
    ctx->pc = 0x121C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121C44u;
    // 0x121c48: 0xaec70038  sw          $a3, 0x38($s6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 22), 56), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AD0u, 0x121C44u, 0x121C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121C4Cu;
label_121c4c:
    // 0x121c4c: 0x10000086  b           . + 4 + (0x86 << 2)
    ctx->pc = 0x121C4Cu;
    {
        const bool branch_taken_0x121c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x121c4c) {
            ctx->pc = 0x121E68u;
            goto label_121e68;
        }
    }
    ctx->pc = 0x121C54u;
label_121c54:
    // 0x121c54: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x121c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x121c58: 0xae040008  sw          $a0, 0x8($s0)
    ctx->pc = 0x121c58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    // 0x121c5c: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x121c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x121c60: 0xae04000c  sw          $a0, 0xC($s0)
    ctx->pc = 0x121c60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 4));
    // 0x121c64: 0x1000fe18  b           . + 4 + (-0x1E8 << 2)
    ctx->pc = 0x121C64u;
    {
        const bool branch_taken_0x121c64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121C64u;
        // 0x121c68: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121c64) {
            ctx->pc = 0x1214C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1214c8;
        }
    }
    ctx->pc = 0x121C6Cu;
    // 0x121c6c: 0x0  nop
    ctx->pc = 0x121c6cu;
    // NOP
label_121c70:
    // 0x121c70: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x121c70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x121c74: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x121c74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x121c78: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x121c78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121c7c: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x121c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x121c80: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x121c80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121c84: 0x24428360  addiu       $v0, $v0, -0x7CA0
    ctx->pc = 0x121c84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935392));
    // 0x121c88: 0x2406fffd  addiu       $a2, $zero, -0x3
    ctx->pc = 0x121c88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x121c8c: 0xaea20020  sw          $v0, 0x20($s5)
    ctx->pc = 0x121c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 32), GPR_U32(ctx, 2));
    // 0x121c90: 0xfed40020  sd          $s4, 0x20($s6)
    ctx->pc = 0x121c90u;
    WRITE64(ADD32(GPR_U32(ctx, 22), 32), GPR_U64(ctx, 20));
    // 0x121c94: 0xaed3001c  sw          $s3, 0x1C($s6)
    ctx->pc = 0x121c94u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 28), GPR_U32(ctx, 19));
    // 0x121c98: 0xaeb10004  sw          $s1, 0x4($s5)
    ctx->pc = 0x121c98u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 17));
    // 0x121c9c: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x121c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x121ca0: 0xdea20008  ld          $v0, 0x8($s5)
    ctx->pc = 0x121ca0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x121ca4: 0x2431823  subu        $v1, $s2, $v1
    ctx->pc = 0x121ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x121ca8: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x121ca8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x121cac: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x121cacu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x121cb0: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x121cb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
    // 0x121cb4: 0xfea20008  sd          $v0, 0x8($s5)
    ctx->pc = 0x121cb4u;
    WRITE64(ADD32(GPR_U32(ctx, 21), 8), GPR_U64(ctx, 2));
    // 0x121cb8: 0xaeb20000  sw          $s2, 0x0($s5)
    ctx->pc = 0x121cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 18));
    // 0x121cbc: 0xc0492b4  jal         func_124AD0
    ctx->pc = 0x121CBCu;
    SET_GPR_U32(ctx, 31, 0x121CC4u);
    ctx->pc = 0x121CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121CBCu;
    // 0x121cc0: 0xaec70038  sw          $a3, 0x38($s6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 22), 56), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AD0u, 0x121CBCu, 0x121CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121CC4u;
label_121cc4:
    // 0x121cc4: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x121CC4u;
    {
        const bool branch_taken_0x121cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x121cc4) {
            ctx->pc = 0x121E68u;
            goto label_121e68;
        }
    }
    ctx->pc = 0x121CCCu;
label_121ccc:
    // 0x121ccc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x121cccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121cd0: 0xaed3001c  sw          $s3, 0x1C($s6)
    ctx->pc = 0x121cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 28), GPR_U32(ctx, 19));
    // 0x121cd4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x121cd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121cd8: 0xaeb10004  sw          $s1, 0x4($s5)
    ctx->pc = 0x121cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 17));
    // 0x121cdc: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x121cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x121ce0: 0xdea20008  ld          $v0, 0x8($s5)
    ctx->pc = 0x121ce0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x121ce4: 0x2431823  subu        $v1, $s2, $v1
    ctx->pc = 0x121ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x121ce8: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x121ce8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x121cec: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x121cecu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x121cf0: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x121cf0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
    // 0x121cf4: 0xfea20008  sd          $v0, 0x8($s5)
    ctx->pc = 0x121cf4u;
    WRITE64(ADD32(GPR_U32(ctx, 21), 8), GPR_U64(ctx, 2));
    // 0x121cf8: 0xaeb20000  sw          $s2, 0x0($s5)
    ctx->pc = 0x121cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 18));
    // 0x121cfc: 0xc0492b4  jal         func_124AD0
    ctx->pc = 0x121CFCu;
    SET_GPR_U32(ctx, 31, 0x121D04u);
    ctx->pc = 0x121D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121CFCu;
    // 0x121d00: 0xaec70038  sw          $a3, 0x38($s6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 22), 56), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AD0u, 0x121CFCu, 0x121D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121D04u;
label_121d04:
    // 0x121d04: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x121D04u;
    {
        const bool branch_taken_0x121d04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x121d04) {
            ctx->pc = 0x121E68u;
            goto label_121e68;
        }
    }
    ctx->pc = 0x121D0Cu;
label_121d0c:
    // 0x121d0c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x121d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_121d10:
    // 0x121d10: 0x1040004f  beqz        $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x121D10u;
    {
        const bool branch_taken_0x121d10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x121d10) {
            ctx->pc = 0x121E50u;
            goto label_121e50;
        }
    }
    ctx->pc = 0x121D18u;
label_121d18:
    // 0x121d18: 0x1460003f  bnez        $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x121D18u;
    {
        const bool branch_taken_0x121d18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x121d18) {
            ctx->pc = 0x121E18u;
            goto label_121e18;
        }
    }
    ctx->pc = 0x121D20u;
    // 0x121d20: 0x8ec50030  lw          $a1, 0x30($s6)
    ctx->pc = 0x121d20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 48)));
    // 0x121d24: 0x14e5000c  bne         $a3, $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x121D24u;
    {
        const bool branch_taken_0x121d24 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 5));
        if (branch_taken_0x121d24) {
            ctx->pc = 0x121D58u;
            goto label_121d58;
        }
    }
    ctx->pc = 0x121D2Cu;
    // 0x121d2c: 0x8ec4002c  lw          $a0, 0x2C($s6)
    ctx->pc = 0x121d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 44)));
    // 0x121d30: 0x8ec20034  lw          $v0, 0x34($s6)
    ctx->pc = 0x121d30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 52)));
    // 0x121d34: 0x10440008  beq         $v0, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x121D34u;
    {
        const bool branch_taken_0x121d34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x121d34) {
            ctx->pc = 0x121D58u;
            goto label_121d58;
        }
    }
    ctx->pc = 0x121D3Cu;
    // 0x121d3c: 0x82082b  sltu        $at, $a0, $v0
    ctx->pc = 0x121d3cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x121d40: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x121D40u;
    {
        const bool branch_taken_0x121d40 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x121D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121D40u;
        // 0x121d44: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121d40) {
            ctx->pc = 0x121D54u;
            goto label_121d54;
        }
    }
    ctx->pc = 0x121D48u;
    // 0x121d48: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x121d48u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x121d4c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x121D4Cu;
    {
        const bool branch_taken_0x121d4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121D4Cu;
        // 0x121d50: 0x2443ffff  addiu       $v1, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121d4c) {
            ctx->pc = 0x121D58u;
            goto label_121d58;
        }
    }
    ctx->pc = 0x121D54u;
label_121d54:
    // 0x121d54: 0xa41823  subu        $v1, $a1, $a0
    ctx->pc = 0x121d54u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_121d58:
    // 0x121d58: 0x1460002f  bnez        $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x121D58u;
    {
        const bool branch_taken_0x121d58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x121d58) {
            ctx->pc = 0x121E18u;
            goto label_121e18;
        }
    }
    ctx->pc = 0x121D60u;
    // 0x121d60: 0xaec70038  sw          $a3, 0x38($s6)
    ctx->pc = 0x121d60u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 56), GPR_U32(ctx, 7));
    // 0x121d64: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x121d64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121d68: 0xc0492b4  jal         func_124AD0
    ctx->pc = 0x121D68u;
    SET_GPR_U32(ctx, 31, 0x121D70u);
    ctx->pc = 0x121D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121D68u;
    // 0x121d6c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AD0u, 0x121D68u, 0x121D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121D70u;
label_121d70:
    // 0x121d70: 0x8ec70038  lw          $a3, 0x38($s6)
    ctx->pc = 0x121d70u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 56)));
    // 0x121d74: 0x8ec50034  lw          $a1, 0x34($s6)
    ctx->pc = 0x121d74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 52)));
    // 0x121d78: 0xe5082b  sltu        $at, $a3, $a1
    ctx->pc = 0x121d78u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x121d7c: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x121D7Cu;
    {
        const bool branch_taken_0x121d7c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x121D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121D7Cu;
        // 0x121d80: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121d7c) {
            ctx->pc = 0x121D90u;
            goto label_121d90;
        }
    }
    ctx->pc = 0x121D84u;
    // 0x121d84: 0xa71023  subu        $v0, $a1, $a3
    ctx->pc = 0x121d84u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x121d88: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x121D88u;
    {
        const bool branch_taken_0x121d88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121D88u;
        // 0x121d8c: 0x2443ffff  addiu       $v1, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121d88) {
            ctx->pc = 0x121D98u;
            goto label_121d98;
        }
    }
    ctx->pc = 0x121D90u;
label_121d90:
    // 0x121d90: 0x8ec20030  lw          $v0, 0x30($s6)
    ctx->pc = 0x121d90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 48)));
    // 0x121d94: 0x471823  subu        $v1, $v0, $a3
    ctx->pc = 0x121d94u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
label_121d98:
    // 0x121d98: 0x8ec40030  lw          $a0, 0x30($s6)
    ctx->pc = 0x121d98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 48)));
    // 0x121d9c: 0x14e4000b  bne         $a3, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x121D9Cu;
    {
        const bool branch_taken_0x121d9c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 4));
        if (branch_taken_0x121d9c) {
            ctx->pc = 0x121DCCu;
            goto label_121dcc;
        }
    }
    ctx->pc = 0x121DA4u;
    // 0x121da4: 0x8ec2002c  lw          $v0, 0x2C($s6)
    ctx->pc = 0x121da4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 44)));
    // 0x121da8: 0x10a20008  beq         $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x121DA8u;
    {
        const bool branch_taken_0x121da8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x121da8) {
            ctx->pc = 0x121DCCu;
            goto label_121dcc;
        }
    }
    ctx->pc = 0x121DB0u;
    // 0x121db0: 0x45082b  sltu        $at, $v0, $a1
    ctx->pc = 0x121db0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x121db4: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x121DB4u;
    {
        const bool branch_taken_0x121db4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x121DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121DB4u;
        // 0x121db8: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121db4) {
            ctx->pc = 0x121DC8u;
            goto label_121dc8;
        }
    }
    ctx->pc = 0x121DBCu;
    // 0x121dbc: 0xa21023  subu        $v0, $a1, $v0
    ctx->pc = 0x121dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x121dc0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x121DC0u;
    {
        const bool branch_taken_0x121dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121DC0u;
        // 0x121dc4: 0x2443ffff  addiu       $v1, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121dc0) {
            ctx->pc = 0x121DCCu;
            goto label_121dcc;
        }
    }
    ctx->pc = 0x121DC8u;
label_121dc8:
    // 0x121dc8: 0x821823  subu        $v1, $a0, $v0
    ctx->pc = 0x121dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_121dcc:
    // 0x121dcc: 0x14600012  bnez        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x121DCCu;
    {
        const bool branch_taken_0x121dcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x121dcc) {
            ctx->pc = 0x121E18u;
            goto label_121e18;
        }
    }
    ctx->pc = 0x121DD4u;
    // 0x121dd4: 0xfed40020  sd          $s4, 0x20($s6)
    ctx->pc = 0x121dd4u;
    WRITE64(ADD32(GPR_U32(ctx, 22), 32), GPR_U64(ctx, 20));
    // 0x121dd8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x121dd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121ddc: 0xaed3001c  sw          $s3, 0x1C($s6)
    ctx->pc = 0x121ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 28), GPR_U32(ctx, 19));
    // 0x121de0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x121de0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121de4: 0xaeb10004  sw          $s1, 0x4($s5)
    ctx->pc = 0x121de4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 17));
    // 0x121de8: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x121de8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x121dec: 0xdea20008  ld          $v0, 0x8($s5)
    ctx->pc = 0x121decu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x121df0: 0x2431823  subu        $v1, $s2, $v1
    ctx->pc = 0x121df0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x121df4: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x121df4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x121df8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x121df8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x121dfc: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x121dfcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
    // 0x121e00: 0xfea20008  sd          $v0, 0x8($s5)
    ctx->pc = 0x121e00u;
    WRITE64(ADD32(GPR_U32(ctx, 21), 8), GPR_U64(ctx, 2));
    // 0x121e04: 0xaeb20000  sw          $s2, 0x0($s5)
    ctx->pc = 0x121e04u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 18));
    // 0x121e08: 0xc0492b4  jal         func_124AD0
    ctx->pc = 0x121E08u;
    SET_GPR_U32(ctx, 31, 0x121E10u);
    ctx->pc = 0x121E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121E08u;
    // 0x121e0c: 0xaec70038  sw          $a3, 0x38($s6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 22), 56), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AD0u, 0x121E08u, 0x121E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121E10u;
label_121e10:
    // 0x121e10: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x121E10u;
    {
        const bool branch_taken_0x121e10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x121e10) {
            ctx->pc = 0x121E68u;
            goto label_121e68;
        }
    }
    ctx->pc = 0x121E18u;
label_121e18:
    // 0x121e18: 0x92e20000  lbu         $v0, 0x0($s7)
    ctx->pc = 0x121e18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x121e1c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x121e1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121e20: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x121e20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x121e24: 0xa0e20000  sb          $v0, 0x0($a3)
    ctx->pc = 0x121e24u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x121e28: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x121e28u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x121e2c: 0x8ec20030  lw          $v0, 0x30($s6)
    ctx->pc = 0x121e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 48)));
    // 0x121e30: 0x12e20009  beq         $s7, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x121E30u;
    {
        const bool branch_taken_0x121e30 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 2));
        ctx->pc = 0x121E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121E30u;
        // 0x121e34: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121e30) {
            ctx->pc = 0x121E58u;
            goto label_121e58;
        }
    }
    ctx->pc = 0x121E38u;
label_121e38:
    // 0x121e38: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x121e38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x121e3c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x121e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x121e40: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x121e40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x121e44: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x121e44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x121e48: 0x1440ffb3  bnez        $v0, . + 4 + (-0x4D << 2)
    ctx->pc = 0x121E48u;
    {
        const bool branch_taken_0x121e48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x121e48) {
            ctx->pc = 0x121D18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121d18;
        }
    }
    ctx->pc = 0x121E50u;
label_121e50:
    // 0x121e50: 0x1000fd9d  b           . + 4 + (-0x263 << 2)
    ctx->pc = 0x121E50u;
    {
        const bool branch_taken_0x121e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121E50u;
        // 0x121e54: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121e50) {
            ctx->pc = 0x1214C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1214c8;
        }
    }
    ctx->pc = 0x121E58u;
label_121e58:
    // 0x121e58: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x121E58u;
    {
        const bool branch_taken_0x121e58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121E58u;
        // 0x121e5c: 0x8ed7002c  lw          $s7, 0x2C($s6) (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121e58) {
            ctx->pc = 0x121E38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121e38;
        }
    }
    ctx->pc = 0x121E60u;
label_121e60:
    // 0x121e60: 0x1000fef0  b           . + 4 + (-0x110 << 2)
    ctx->pc = 0x121E60u;
    {
        const bool branch_taken_0x121e60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121E60u;
        // 0x121e64: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121e60) {
            ctx->pc = 0x121A24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121a24;
        }
    }
    ctx->pc = 0x121E68u;
label_121e68:
    // 0x121e68: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x121e68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_121e6c:
    // 0x121e6c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x121e6cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x121e70: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x121e70u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x121e74: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x121e74u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x121e78: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x121e78u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x121e7c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x121e7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x121e80: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x121e80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x121e84: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x121e84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x121e88: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x121e88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x121e8c: 0x3e00008  jr          $ra
    ctx->pc = 0x121E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x121E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121E8Cu;
        // 0x121e90: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x121E8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x121E94u;
    // 0x121e94: 0x0  nop
    ctx->pc = 0x121e94u;
    // NOP
    // 0x121e98: 0x0  nop
    ctx->pc = 0x121e98u;
    // NOP
    // 0x121e9c: 0x0  nop
    ctx->pc = 0x121e9cu;
    // NOP
    ctx->pc = 0x121ea0u;
}
