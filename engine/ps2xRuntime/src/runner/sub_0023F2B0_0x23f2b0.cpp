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

// Function: sub_0023F2B0
// Address: 0x23f2b0 - 0x23f830
void sub_0023F2B0_0x23f2b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023F2B0_0x23f2b0");
#endif

    switch (ctx->pc) {
        case 0x23f2ecu: goto label_23f2ec;
        case 0x23f36cu: goto label_23f36c;
        case 0x23f39cu: goto label_23f39c;
        case 0x23f3a8u: goto label_23f3a8;
        case 0x23f3f4u: goto label_23f3f4;
        case 0x23f40cu: goto label_23f40c;
        case 0x23f430u: goto label_23f430;
        case 0x23f470u: goto label_23f470;
        case 0x23f490u: goto label_23f490;
        case 0x23f4dcu: goto label_23f4dc;
        case 0x23f4ecu: goto label_23f4ec;
        case 0x23f50cu: goto label_23f50c;
        case 0x23f540u: goto label_23f540;
        case 0x23f560u: goto label_23f560;
        case 0x23f5a0u: goto label_23f5a0;
        case 0x23f5bcu: goto label_23f5bc;
        case 0x23f5c8u: goto label_23f5c8;
        case 0x23f5d4u: goto label_23f5d4;
        case 0x23f610u: goto label_23f610;
        case 0x23f618u: goto label_23f618;
        case 0x23f620u: goto label_23f620;
        case 0x23f628u: goto label_23f628;
        case 0x23f634u: goto label_23f634;
        case 0x23f63cu: goto label_23f63c;
        case 0x23f69cu: goto label_23f69c;
        case 0x23f6b8u: goto label_23f6b8;
        case 0x23f6c8u: goto label_23f6c8;
        case 0x23f6d0u: goto label_23f6d0;
        case 0x23f708u: goto label_23f708;
        case 0x23f750u: goto label_23f750;
        case 0x23f780u: goto label_23f780;
        case 0x23f7c8u: goto label_23f7c8;
        case 0x23f800u: goto label_23f800;
        default: break;
    }

    ctx->pc = 0x23f2b0u;

    // 0x23f2b0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x23f2b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x23f2b4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x23f2b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x23f2b8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x23f2b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x23f2bc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x23f2bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x23f2c0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x23f2c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x23f2c4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x23f2c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x23f2c8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x23f2c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x23f2cc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x23f2ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x23f2d0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x23f2d0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f2d4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x23f2d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x23f2d8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x23f2d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f2dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23f2dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23f2e0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23f2e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23f2e4: 0xc090ff0  jal         func_243FC0
    ctx->pc = 0x23F2E4u;
    SET_GPR_U32(ctx, 31, 0x23F2ECu);
    ctx->pc = 0x23F2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F2E4u;
    // 0x23f2e8: 0xafa000cc  sw          $zero, 0xCC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243FC0u, 0x23F2E4u, 0x23F2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F2ECu;
label_23f2ec:
    // 0x23f2ec: 0x87859df0  lh          $a1, -0x6210($gp)
    ctx->pc = 0x23f2ecu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942192)));
    // 0x23f2f0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x23f2f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f2f4: 0x28a10008  slti        $at, $a1, 0x8
    ctx->pc = 0x23f2f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x23f2f8: 0x221280a  movz        $a1, $s1, $at
    ctx->pc = 0x23f2f8u;
    if (GPR_U64(ctx, 1) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 17));
    // 0x23f2fc: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x23f2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x23f300: 0x8f839e14  lw          $v1, -0x61EC($gp)
    ctx->pc = 0x23f300u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942228)));
    // 0x23f304: 0x118080  sll         $s0, $s1, 2
    ctx->pc = 0x23f304u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x23f308: 0x244299a0  addiu       $v0, $v0, -0x6660
    ctx->pc = 0x23f308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941088));
    // 0x23f30c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x23f30cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x23f310: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x23f310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23f314: 0x601826  xor         $v1, $v1, $zero
    ctx->pc = 0x23f314u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 0));
    // 0x23f318: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x23f318u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x23f31c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x23f31cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x23f320: 0x144000c4  bnez        $v0, . + 4 + (0xC4 << 2)
    ctx->pc = 0x23F320u;
    {
        const bool branch_taken_0x23f320 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23f320) {
            ctx->pc = 0x23F634u;
            goto label_23f634;
        }
    }
    ctx->pc = 0x23F328u;
    // 0x23f328: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x23f328u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x23f32c: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x23f32cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x23f330: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x23f330u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x23f334: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x23f334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x23f338: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x23f338u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x23f33c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x23f33cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x23f340: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x23f340u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x23f344: 0x80850000  lb          $a1, 0x0($a0)
    ctx->pc = 0x23f344u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x23f348: 0x10a30008  beq         $a1, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x23F348u;
    {
        const bool branch_taken_0x23f348 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x23F34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F348u;
        // 0x23f34c: 0x86820000  lh          $v0, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f348) {
            ctx->pc = 0x23F36Cu;
            goto label_23f36c;
        }
    }
    ctx->pc = 0x23F350u;
    // 0x23f350: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x23f350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x23f354: 0x10a30005  beq         $a1, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x23F354u;
    {
        const bool branch_taken_0x23f354 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x23f354) {
            ctx->pc = 0x23F36Cu;
            goto label_23f36c;
        }
    }
    ctx->pc = 0x23F35Cu;
    // 0x23f35c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23F35Cu;
    {
        const bool branch_taken_0x23f35c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f35c) {
            ctx->pc = 0x23F36Cu;
            goto label_23f36c;
        }
    }
    ctx->pc = 0x23F364u;
    // 0x23f364: 0x1000009c  b           . + 4 + (0x9C << 2)
    ctx->pc = 0x23F364u;
    {
        const bool branch_taken_0x23f364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F364u;
        // 0x23f368: 0x111840  sll         $v1, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f364) {
            ctx->pc = 0x23F5D8u;
            goto label_23f5d8;
        }
    }
    ctx->pc = 0x23F36Cu;
label_23f36c:
    // 0x23f36c: 0x3c04008b  lui         $a0, 0x8B
    ctx->pc = 0x23f36cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)139 << 16));
    // 0x23f370: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x23f370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x23f374: 0x2484df80  addiu       $a0, $a0, -0x2080
    ctx->pc = 0x23f374u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958976));
    // 0x23f378: 0x90a821  addu        $s5, $a0, $s0
    ctx->pc = 0x23f378u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x23f37c: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x23f37cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x23f380: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x23F380u;
    {
        const bool branch_taken_0x23f380 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23f380) {
            ctx->pc = 0x23F39Cu;
            goto label_23f39c;
        }
    }
    ctx->pc = 0x23F388u;
    // 0x23f388: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x23f388u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x23f38c: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23F38Cu;
    {
        const bool branch_taken_0x23f38c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23f38c) {
            ctx->pc = 0x23F39Cu;
            goto label_23f39c;
        }
    }
    ctx->pc = 0x23F394u;
    // 0x23f394: 0x1000008f  b           . + 4 + (0x8F << 2)
    ctx->pc = 0x23F394u;
    {
        const bool branch_taken_0x23f394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f394) {
            ctx->pc = 0x23F5D4u;
            goto label_23f5d4;
        }
    }
    ctx->pc = 0x23F39Cu;
label_23f39c:
    // 0x23f39c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23f39cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f3a0: 0x10a300a6  beq         $a1, $v1, . + 4 + (0xA6 << 2)
    ctx->pc = 0x23F3A0u;
    {
        const bool branch_taken_0x23f3a0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x23f3a0) {
            ctx->pc = 0x23F63Cu;
            goto label_23f63c;
        }
    }
    ctx->pc = 0x23F3A8u;
label_23f3a8:
    // 0x23f3a8: 0x2b43c  dsll32      $s6, $v0, 16
    ctx->pc = 0x23f3a8u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23f3ac: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x23f3acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f3b0: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x23f3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x23f3b4: 0x16b43f  dsra32      $s6, $s6, 16
    ctx->pc = 0x23f3b4u;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
    // 0x23f3b8: 0x2442df80  addiu       $v0, $v0, -0x2080
    ctx->pc = 0x23f3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958976));
    // 0x23f3bc: 0x161880  sll         $v1, $s6, 2
    ctx->pc = 0x23f3bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x23f3c0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x23f3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x23f3c4: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x23f3c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x23f3c8: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x23f3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x23f3cc: 0x2442c530  addiu       $v0, $v0, -0x3AD0
    ctx->pc = 0x23f3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952240));
    // 0x23f3d0: 0x43b821  addu        $s7, $v0, $v1
    ctx->pc = 0x23f3d0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23f3d4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x23f3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x23f3d8: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x23f3d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x23f3dc: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x23f3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x23f3e0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x23f3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x23f3e4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23f3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23f3e8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x23f3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x23f3ec: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23f3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23f3f0: 0x262f021  addu        $fp, $s3, $v0
    ctx->pc = 0x23f3f0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_23f3f4:
    // 0x23f3f4: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x23f3f4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x23f3f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23f3f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f3fc: 0x86850000  lh          $a1, 0x0($s4)
    ctx->pc = 0x23f3fcu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x23f400: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x23f400u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23f404: 0xc08d49c  jal         func_235270
    ctx->pc = 0x23F404u;
    SET_GPR_U32(ctx, 31, 0x23F40Cu);
    ctx->pc = 0x23F408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F404u;
    // 0x23f408: 0x24070009  addiu       $a3, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235270u, 0x23F404u, 0x23F40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F40Cu;
label_23f40c:
    // 0x23f40c: 0xa6820000  sh          $v0, 0x0($s4)
    ctx->pc = 0x23f40cu;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x23f410: 0x86830000  lh          $v1, 0x0($s4)
    ctx->pc = 0x23f410u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x23f414: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x23f414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x23f418: 0x106200a0  beq         $v1, $v0, . + 4 + (0xA0 << 2)
    ctx->pc = 0x23F418u;
    {
        const bool branch_taken_0x23f418 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23f418) {
            ctx->pc = 0x23F69Cu;
            goto label_23f69c;
        }
    }
    ctx->pc = 0x23F420u;
    // 0x23f420: 0x8ee30000  lw          $v1, 0x0($s7)
    ctx->pc = 0x23f420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x23f424: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x23f424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23f428: 0x146200a3  bne         $v1, $v0, . + 4 + (0xA3 << 2)
    ctx->pc = 0x23F428u;
    {
        const bool branch_taken_0x23f428 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23f428) {
            ctx->pc = 0x23F6B8u;
            goto label_23f6b8;
        }
    }
    ctx->pc = 0x23F430u;
label_23f430:
    // 0x23f430: 0x8ee30000  lw          $v1, 0x0($s7)
    ctx->pc = 0x23f430u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x23f434: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x23f434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23f438: 0x146200a3  bne         $v1, $v0, . + 4 + (0xA3 << 2)
    ctx->pc = 0x23F438u;
    {
        const bool branch_taken_0x23f438 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23f438) {
            ctx->pc = 0x23F6C8u;
            goto label_23f6c8;
        }
    }
    ctx->pc = 0x23F440u;
    // 0x23f440: 0x86830000  lh          $v1, 0x0($s4)
    ctx->pc = 0x23f440u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x23f444: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x23f444u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23f448: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23f448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23f44c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23f44cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23f450: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23f450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23f454: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23f454u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23f458: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x23f458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x23f45c: 0x80420001  lb          $v0, 0x1($v0)
    ctx->pc = 0x23f45cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x23f460: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23F460u;
    {
        const bool branch_taken_0x23f460 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x23f460) {
            ctx->pc = 0x23F470u;
            goto label_23f470;
        }
    }
    ctx->pc = 0x23F468u;
    // 0x23f468: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x23F468u;
    {
        const bool branch_taken_0x23f468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F468u;
        // 0x23f46c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f468) {
            ctx->pc = 0x23F474u;
            goto label_23f474;
        }
    }
    ctx->pc = 0x23F470u;
label_23f470:
    // 0x23f470: 0x22823  negu        $a1, $v0
    ctx->pc = 0x23f470u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_23f474:
    // 0x23f474: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x23f474u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x23f478: 0x10a40009  beq         $a1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x23F478u;
    {
        const bool branch_taken_0x23f478 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x23f478) {
            ctx->pc = 0x23F4A0u;
            goto label_23f4a0;
        }
    }
    ctx->pc = 0x23F480u;
    // 0x23f480: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23F480u;
    {
        const bool branch_taken_0x23f480 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x23f480) {
            ctx->pc = 0x23F490u;
            goto label_23f490;
        }
    }
    ctx->pc = 0x23F488u;
    // 0x23f488: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x23F488u;
    {
        const bool branch_taken_0x23f488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F488u;
        // 0x23f48c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f488) {
            ctx->pc = 0x23F494u;
            goto label_23f494;
        }
    }
    ctx->pc = 0x23F490u;
label_23f490:
    // 0x23f490: 0x22823  negu        $a1, $v0
    ctx->pc = 0x23f490u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_23f494:
    // 0x23f494: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x23f494u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23f498: 0x14a40010  bne         $a1, $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x23F498u;
    {
        const bool branch_taken_0x23f498 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x23f498) {
            ctx->pc = 0x23F4DCu;
            goto label_23f4dc;
        }
    }
    ctx->pc = 0x23F4A0u;
label_23f4a0:
    // 0x23f4a0: 0x3c04003c  lui         $a0, 0x3C
    ctx->pc = 0x23f4a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
    // 0x23f4a4: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x23f4a4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23f4a8: 0x248499a0  addiu       $a0, $a0, -0x6660
    ctx->pc = 0x23f4a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941088));
    // 0x23f4ac: 0x862821  addu        $a1, $a0, $a2
    ctx->pc = 0x23f4acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x23f4b0: 0x8f849e14  lw          $a0, -0x61EC($gp)
    ctx->pc = 0x23f4b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942228)));
    // 0x23f4b4: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x23f4b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x23f4b8: 0x852024  and         $a0, $a0, $a1
    ctx->pc = 0x23f4b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 5));
    // 0x23f4bc: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x23F4BCu;
    {
        const bool branch_taken_0x23f4bc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x23f4bc) {
            ctx->pc = 0x23F4DCu;
            goto label_23f4dc;
        }
    }
    ctx->pc = 0x23F4C4u;
    // 0x23f4c4: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x23f4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x23f4c8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x23f4c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23f4cc: 0x2442c530  addiu       $v0, $v0, -0x3AD0
    ctx->pc = 0x23f4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952240));
    // 0x23f4d0: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x23f4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x23f4d4: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x23F4D4u;
    {
        const bool branch_taken_0x23f4d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F4D4u;
        // 0x23f4d8: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f4d4) {
            ctx->pc = 0x23F5BCu;
            goto label_23f5bc;
        }
    }
    ctx->pc = 0x23F4DCu;
label_23f4dc:
    // 0x23f4dc: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23F4DCu;
    {
        const bool branch_taken_0x23f4dc = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x23f4dc) {
            ctx->pc = 0x23F4ECu;
            goto label_23f4ec;
        }
    }
    ctx->pc = 0x23F4E4u;
    // 0x23f4e4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x23F4E4u;
    {
        const bool branch_taken_0x23f4e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F4E4u;
        // 0x23f4e8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f4e4) {
            ctx->pc = 0x23F4F0u;
            goto label_23f4f0;
        }
    }
    ctx->pc = 0x23F4ECu;
label_23f4ec:
    // 0x23f4ec: 0x22823  negu        $a1, $v0
    ctx->pc = 0x23f4ecu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_23f4f0:
    // 0x23f4f0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23f4f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f4f4: 0x10a40009  beq         $a1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x23F4F4u;
    {
        const bool branch_taken_0x23f4f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x23f4f4) {
            ctx->pc = 0x23F51Cu;
            goto label_23f51c;
        }
    }
    ctx->pc = 0x23F4FCu;
    // 0x23f4fc: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23F4FCu;
    {
        const bool branch_taken_0x23f4fc = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x23f4fc) {
            ctx->pc = 0x23F50Cu;
            goto label_23f50c;
        }
    }
    ctx->pc = 0x23F504u;
    // 0x23f504: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x23F504u;
    {
        const bool branch_taken_0x23f504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F504u;
        // 0x23f508: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f504) {
            ctx->pc = 0x23F514u;
            goto label_23f514;
        }
    }
    ctx->pc = 0x23F50Cu;
label_23f50c:
    // 0x23f50c: 0x21023  negu        $v0, $v0
    ctx->pc = 0x23f50cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x23f510: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x23f510u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_23f514:
    // 0x23f514: 0x1444000a  bne         $v0, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x23F514u;
    {
        const bool branch_taken_0x23f514 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x23f514) {
            ctx->pc = 0x23F540u;
            goto label_23f540;
        }
    }
    ctx->pc = 0x23F51Cu;
label_23f51c:
    // 0x23f51c: 0x14710008  bne         $v1, $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x23F51Cu;
    {
        const bool branch_taken_0x23f51c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        if (branch_taken_0x23f51c) {
            ctx->pc = 0x23F540u;
            goto label_23f540;
        }
    }
    ctx->pc = 0x23F524u;
    // 0x23f524: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x23f524u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x23f528: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23f528u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23f52c: 0x2442c530  addiu       $v0, $v0, -0x3AD0
    ctx->pc = 0x23f52cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952240));
    // 0x23f530: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x23f530u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23f534: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23f534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23f538: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x23F538u;
    {
        const bool branch_taken_0x23f538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F538u;
        // 0x23f53c: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f538) {
            ctx->pc = 0x23F5BCu;
            goto label_23f5bc;
        }
    }
    ctx->pc = 0x23F540u;
label_23f540:
    // 0x23f540: 0x14760017  bne         $v1, $s6, . + 4 + (0x17 << 2)
    ctx->pc = 0x23F540u;
    {
        const bool branch_taken_0x23f540 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 22));
        if (branch_taken_0x23f540) {
            ctx->pc = 0x23F5A0u;
            goto label_23f5a0;
        }
    }
    ctx->pc = 0x23F548u;
    // 0x23f548: 0x96a40000  lhu         $a0, 0x0($s5)
    ctx->pc = 0x23f548u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x23f54c: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x23f54cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23f550: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x23f550u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x23f554: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23f554u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f558: 0xc08d49c  jal         func_235270
    ctx->pc = 0x23F558u;
    SET_GPR_U32(ctx, 31, 0x23F560u);
    ctx->pc = 0x23F55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F558u;
    // 0x23f55c: 0x24070009  addiu       $a3, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235270u, 0x23F558u, 0x23F560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F560u;
label_23f560:
    // 0x23f560: 0xa6820000  sh          $v0, 0x0($s4)
    ctx->pc = 0x23f560u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x23f564: 0x86830000  lh          $v1, 0x0($s4)
    ctx->pc = 0x23f564u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x23f568: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x23f568u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x23f56c: 0x2442c530  addiu       $v0, $v0, -0x3AD0
    ctx->pc = 0x23f56cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952240));
    // 0x23f570: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23f570u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23f574: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23f574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23f578: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x23f578u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x23f57c: 0x86830000  lh          $v1, 0x0($s4)
    ctx->pc = 0x23f57cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x23f580: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x23f580u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23f584: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23f584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23f588: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23f588u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23f58c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23f58cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23f590: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23f590u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23f594: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x23f594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x23f598: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x23F598u;
    {
        const bool branch_taken_0x23f598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F598u;
        // 0x23f59c: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f598) {
            ctx->pc = 0x23F5BCu;
            goto label_23f5bc;
        }
    }
    ctx->pc = 0x23F5A0u;
label_23f5a0:
    // 0x23f5a0: 0x87829df0  lh          $v0, -0x6210($gp)
    ctx->pc = 0x23f5a0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942192)));
    // 0x23f5a4: 0x10510088  beq         $v0, $s1, . + 4 + (0x88 << 2)
    ctx->pc = 0x23F5A4u;
    {
        const bool branch_taken_0x23f5a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x23f5a4) {
            ctx->pc = 0x23F7C8u;
            goto label_23f7c8;
        }
    }
    ctx->pc = 0x23F5ACu;
    // 0x23f5ac: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x23f5acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x23f5b0: 0x2a420009  slti        $v0, $s2, 0x9
    ctx->pc = 0x23f5b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x23f5b4: 0x1440ff8f  bnez        $v0, . + 4 + (-0x71 << 2)
    ctx->pc = 0x23F5B4u;
    {
        const bool branch_taken_0x23f5b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23f5b4) {
            ctx->pc = 0x23F3F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23f3f4;
        }
    }
    ctx->pc = 0x23F5BCu;
label_23f5bc:
    // 0x23f5bc: 0x3c028400  lui         $v0, 0x8400
    ctx->pc = 0x23f5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33792 << 16));
    // 0x23f5c0: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x23F5C0u;
    SET_GPR_U32(ctx, 31, 0x23F5C8u);
    ctx->pc = 0x23F5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F5C0u;
    // 0x23f5c4: 0x3444f802  ori         $a0, $v0, 0xF802 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63490);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x23F5C0u, 0x23F5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F5C8u;
label_23f5c8:
    // 0x23f5c8: 0x27849e04  addiu       $a0, $gp, -0x61FC
    ctx->pc = 0x23f5c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942212));
    // 0x23f5cc: 0xc08d2f8  jal         func_234BE0
    ctx->pc = 0x23F5CCu;
    SET_GPR_U32(ctx, 31, 0x23F5D4u);
    ctx->pc = 0x23F5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F5CCu;
    // 0x23f5d0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BE0u, 0x23F5CCu, 0x23F5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F5D4u;
label_23f5d4:
    // 0x23f5d4: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x23f5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
label_23f5d8:
    // 0x23f5d8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x23f5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x23f5dc: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x23f5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x23f5e0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23f5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23f5e4: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x23f5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x23f5e8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23f5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23f5ec: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x23f5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x23f5f0: 0x80630000  lb          $v1, 0x0($v1)
    ctx->pc = 0x23f5f0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23f5f4: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x23F5F4u;
    {
        const bool branch_taken_0x23f5f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23f5f4) {
            ctx->pc = 0x23F620u;
            goto label_23f620;
        }
    }
    ctx->pc = 0x23F5FCu;
    // 0x23f5fc: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x23f5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x23f600: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23F600u;
    {
        const bool branch_taken_0x23f600 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23f600) {
            ctx->pc = 0x23F610u;
            goto label_23f610;
        }
    }
    ctx->pc = 0x23F608u;
    // 0x23f608: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x23F608u;
    {
        const bool branch_taken_0x23f608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F608u;
        // 0x23f60c: 0x8fa200cc  lw          $v0, 0xCC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f608) {
            ctx->pc = 0x23F62Cu;
            goto label_23f62c;
        }
    }
    ctx->pc = 0x23F610u;
label_23f610:
    // 0x23f610: 0xc08f944  jal         func_23E510
    ctx->pc = 0x23F610u;
    SET_GPR_U32(ctx, 31, 0x23F618u);
    ctx->pc = 0x23E510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23E510u, 0x23F610u, 0x23F618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F618u;
label_23f618:
    // 0x23f618: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x23F618u;
    {
        const bool branch_taken_0x23f618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F618u;
        // 0x23f61c: 0xafa200cc  sw          $v0, 0xCC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f618) {
            ctx->pc = 0x23F628u;
            goto label_23f628;
        }
    }
    ctx->pc = 0x23F620u;
label_23f620:
    // 0x23f620: 0xc08f8f4  jal         func_23E3D0
    ctx->pc = 0x23F620u;
    SET_GPR_U32(ctx, 31, 0x23F628u);
    ctx->pc = 0x23E3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23E3D0u, 0x23F620u, 0x23F628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F628u;
label_23f628:
    // 0x23f628: 0x8fa200cc  lw          $v0, 0xCC($sp)
    ctx->pc = 0x23f628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
label_23f62c:
    // 0x23f62c: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x23F62Cu;
    {
        const bool branch_taken_0x23f62c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F62Cu;
        // 0x23f630: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f62c) {
            ctx->pc = 0x23F804u;
            goto label_23f804;
        }
    }
    ctx->pc = 0x23F634u;
label_23f634:
    // 0x23f634: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x23F634u;
    {
        const bool branch_taken_0x23f634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F634u;
        // 0x23f638: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f634) {
            ctx->pc = 0x23F800u;
            goto label_23f800;
        }
    }
    ctx->pc = 0x23F63Cu;
label_23f63c:
    // 0x23f63c: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x23f63cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x23f640: 0x3c050052  lui         $a1, 0x52
    ctx->pc = 0x23f640u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)82 << 16));
    // 0x23f644: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x23f644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x23f648: 0x24a5c530  addiu       $a1, $a1, -0x3AD0
    ctx->pc = 0x23f648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952240));
    // 0x23f64c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23f64cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23f650: 0xb02021  addu        $a0, $a1, $s0
    ctx->pc = 0x23f650u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x23f654: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x23f654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x23f658: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x23f658u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x23f65c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23f65cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23f660: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x23f660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x23f664: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x23f664u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x23f668: 0x86830000  lh          $v1, 0x0($s4)
    ctx->pc = 0x23f668u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x23f66c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23f66cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23f670: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x23f670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x23f674: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x23f674u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x23f678: 0x86840000  lh          $a0, 0x0($s4)
    ctx->pc = 0x23f678u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x23f67c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x23f67cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x23f680: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23f680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23f684: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23f684u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23f688: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23f688u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23f68c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23f68cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23f690: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x23f690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x23f694: 0x1000ff44  b           . + 4 + (-0xBC << 2)
    ctx->pc = 0x23F694u;
    {
        const bool branch_taken_0x23f694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F694u;
        // 0x23f698: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f694) {
            ctx->pc = 0x23F3A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23f3a8;
        }
    }
    ctx->pc = 0x23F69Cu;
label_23f69c:
    // 0x23f69c: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x23f69cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x23f6a0: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x23f6a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x23f6a4: 0x2442c530  addiu       $v0, $v0, -0x3AD0
    ctx->pc = 0x23f6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952240));
    // 0x23f6a8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x23f6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x23f6ac: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x23f6acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x23f6b0: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
    ctx->pc = 0x23F6B0u;
    {
        const bool branch_taken_0x23f6b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F6B0u;
        // 0x23f6b4: 0xa3c30000  sb          $v1, 0x0($fp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f6b0) {
            ctx->pc = 0x23F5BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23f5bc;
        }
    }
    ctx->pc = 0x23F6B8u;
label_23f6b8:
    // 0x23f6b8: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x23f6b8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x23f6bc: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x23f6bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x23f6c0: 0x1000ff5b  b           . + 4 + (-0xA5 << 2)
    ctx->pc = 0x23F6C0u;
    {
        const bool branch_taken_0x23f6c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F6C0u;
        // 0x23f6c4: 0xa3c00000  sb          $zero, 0x0($fp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f6c0) {
            ctx->pc = 0x23F430u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23f430;
        }
    }
    ctx->pc = 0x23F6C8u;
label_23f6c8:
    // 0x23f6c8: 0xc090e70  jal         func_2439C0
    ctx->pc = 0x23F6C8u;
    SET_GPR_U32(ctx, 31, 0x23F6D0u);
    ctx->pc = 0x2439C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2439C0u, 0x23F6C8u, 0x23F6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F6D0u;
label_23f6d0:
    // 0x23f6d0: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x23F6D0u;
    {
        const bool branch_taken_0x23f6d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23f6d0) {
            ctx->pc = 0x23F750u;
            goto label_23f750;
        }
    }
    ctx->pc = 0x23F6D8u;
    // 0x23f6d8: 0x86840000  lh          $a0, 0x0($s4)
    ctx->pc = 0x23f6d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x23f6dc: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x23f6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x23f6e0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x23f6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x23f6e4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23f6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23f6e8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x23f6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x23f6ec: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23f6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23f6f0: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x23f6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x23f6f4: 0x80430001  lb          $v1, 0x1($v0)
    ctx->pc = 0x23f6f4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x23f6f8: 0x18600003  blez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23F6F8u;
    {
        const bool branch_taken_0x23f6f8 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x23f6f8) {
            ctx->pc = 0x23F708u;
            goto label_23f708;
        }
    }
    ctx->pc = 0x23F700u;
    // 0x23f700: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x23F700u;
    {
        const bool branch_taken_0x23f700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F700u;
        // 0x23f704: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f700) {
            ctx->pc = 0x23F710u;
            goto label_23f710;
        }
    }
    ctx->pc = 0x23F708u;
label_23f708:
    // 0x23f708: 0x31823  negu        $v1, $v1
    ctx->pc = 0x23f708u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x23f70c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x23f70cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_23f710:
    // 0x23f710: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x23F710u;
    {
        const bool branch_taken_0x23f710 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23f710) {
            ctx->pc = 0x23F750u;
            goto label_23f750;
        }
    }
    ctx->pc = 0x23F718u;
    // 0x23f718: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x23f718u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x23f71c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x23f71cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x23f720: 0x2442c530  addiu       $v0, $v0, -0x3AD0
    ctx->pc = 0x23f720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952240));
    // 0x23f724: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23f724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23f728: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x23f728u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x23f72c: 0x86830000  lh          $v1, 0x0($s4)
    ctx->pc = 0x23f72cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x23f730: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x23f730u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23f734: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23f734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23f738: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23f738u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23f73c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23f73cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23f740: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23f740u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23f744: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x23f744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x23f748: 0x1000ff9c  b           . + 4 + (-0x64 << 2)
    ctx->pc = 0x23F748u;
    {
        const bool branch_taken_0x23f748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F748u;
        // 0x23f74c: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f748) {
            ctx->pc = 0x23F5BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23f5bc;
        }
    }
    ctx->pc = 0x23F750u;
label_23f750:
    // 0x23f750: 0x86830000  lh          $v1, 0x0($s4)
    ctx->pc = 0x23f750u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x23f754: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x23f754u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23f758: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23f758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23f75c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23f75cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23f760: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23f760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23f764: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23f764u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23f768: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x23f768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x23f76c: 0x80440001  lb          $a0, 0x1($v0)
    ctx->pc = 0x23f76cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x23f770: 0x18800003  blez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23F770u;
    {
        const bool branch_taken_0x23f770 = (GPR_S64(ctx, 4) <= 0);
        if (branch_taken_0x23f770) {
            ctx->pc = 0x23F780u;
            goto label_23f780;
        }
    }
    ctx->pc = 0x23F778u;
    // 0x23f778: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x23F778u;
    {
        const bool branch_taken_0x23f778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F778u;
        // 0x23f77c: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f778) {
            ctx->pc = 0x23F788u;
            goto label_23f788;
        }
    }
    ctx->pc = 0x23F780u;
label_23f780:
    // 0x23f780: 0x42023  negu        $a0, $a0
    ctx->pc = 0x23f780u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    // 0x23f784: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x23f784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_23f788:
    // 0x23f788: 0x1482ff85  bne         $a0, $v0, . + 4 + (-0x7B << 2)
    ctx->pc = 0x23F788u;
    {
        const bool branch_taken_0x23f788 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x23f788) {
            ctx->pc = 0x23F5A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23f5a0;
        }
    }
    ctx->pc = 0x23F790u;
    // 0x23f790: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x23f790u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x23f794: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23f794u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23f798: 0x2442c530  addiu       $v0, $v0, -0x3AD0
    ctx->pc = 0x23f798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952240));
    // 0x23f79c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23f79cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23f7a0: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x23f7a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x23f7a4: 0x86830000  lh          $v1, 0x0($s4)
    ctx->pc = 0x23f7a4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x23f7a8: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x23f7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23f7ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23f7acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23f7b0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23f7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23f7b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23f7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23f7b8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23f7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23f7bc: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x23f7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x23f7c0: 0x1000ff7e  b           . + 4 + (-0x82 << 2)
    ctx->pc = 0x23F7C0u;
    {
        const bool branch_taken_0x23f7c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F7C0u;
        // 0x23f7c4: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f7c0) {
            ctx->pc = 0x23F5BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23f5bc;
        }
    }
    ctx->pc = 0x23F7C8u;
label_23f7c8:
    // 0x23f7c8: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x23f7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x23f7cc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23f7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23f7d0: 0x2442c530  addiu       $v0, $v0, -0x3AD0
    ctx->pc = 0x23f7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952240));
    // 0x23f7d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23f7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23f7d8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x23f7d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x23f7dc: 0x86830000  lh          $v1, 0x0($s4)
    ctx->pc = 0x23f7dcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x23f7e0: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x23f7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23f7e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23f7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23f7e8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23f7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23f7ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23f7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23f7f0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23f7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23f7f4: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x23f7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x23f7f8: 0x1000ff70  b           . + 4 + (-0x90 << 2)
    ctx->pc = 0x23F7F8u;
    {
        const bool branch_taken_0x23f7f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F7F8u;
        // 0x23f7fc: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f7f8) {
            ctx->pc = 0x23F5BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23f5bc;
        }
    }
    ctx->pc = 0x23F800u;
label_23f800:
    // 0x23f800: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x23f800u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_23f804:
    // 0x23f804: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x23f804u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x23f808: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x23f808u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x23f80c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x23f80cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23f810: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x23f810u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23f814: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x23f814u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23f818: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x23f818u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23f81c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x23f81cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23f820: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23f820u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23f824: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23f824u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23f828: 0x3e00008  jr          $ra
    ctx->pc = 0x23F828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23F82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F828u;
        // 0x23f82c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23F830u;
}
