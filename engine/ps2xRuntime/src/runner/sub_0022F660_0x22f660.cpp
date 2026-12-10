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

// Function: sub_0022F660
// Address: 0x22f660 - 0x230540
void sub_0022F660_0x22f660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022F660_0x22f660");
#endif

    switch (ctx->pc) {
        case 0x22f6a8u: goto label_22f6a8;
        case 0x22f6b0u: goto label_22f6b0;
        case 0x22f6c4u: goto label_22f6c4;
        case 0x22f6ccu: goto label_22f6cc;
        case 0x22f6fcu: goto label_22f6fc;
        case 0x22f70cu: goto label_22f70c;
        case 0x22f720u: goto label_22f720;
        case 0x22f748u: goto label_22f748;
        case 0x22f750u: goto label_22f750;
        case 0x22f75cu: goto label_22f75c;
        case 0x22f7a4u: goto label_22f7a4;
        case 0x22f7b0u: goto label_22f7b0;
        case 0x22f820u: goto label_22f820;
        case 0x22f848u: goto label_22f848;
        case 0x22f888u: goto label_22f888;
        case 0x22f8a0u: goto label_22f8a0;
        case 0x22f8acu: goto label_22f8ac;
        case 0x22f8d0u: goto label_22f8d0;
        case 0x22f910u: goto label_22f910;
        case 0x22f920u: goto label_22f920;
        case 0x22f980u: goto label_22f980;
        case 0x22f9b0u: goto label_22f9b0;
        case 0x22fa48u: goto label_22fa48;
        case 0x22fa60u: goto label_22fa60;
        case 0x22fad0u: goto label_22fad0;
        case 0x22fbb0u: goto label_22fbb0;
        case 0x22fbd0u: goto label_22fbd0;
        case 0x22fd08u: goto label_22fd08;
        case 0x22fdbcu: goto label_22fdbc;
        case 0x22fe4cu: goto label_22fe4c;
        case 0x22fe9cu: goto label_22fe9c;
        case 0x22fefcu: goto label_22fefc;
        case 0x22ff10u: goto label_22ff10;
        case 0x22ff18u: goto label_22ff18;
        case 0x22ff2cu: goto label_22ff2c;
        case 0x22ff3cu: goto label_22ff3c;
        case 0x22ff44u: goto label_22ff44;
        case 0x22ff4cu: goto label_22ff4c;
        case 0x22ff60u: goto label_22ff60;
        case 0x22ff74u: goto label_22ff74;
        case 0x22ff84u: goto label_22ff84;
        case 0x22ff98u: goto label_22ff98;
        case 0x22ffacu: goto label_22ffac;
        case 0x22ffb4u: goto label_22ffb4;
        case 0x22ffc4u: goto label_22ffc4;
        case 0x22ffe0u: goto label_22ffe0;
        case 0x22fffcu: goto label_22fffc;
        case 0x230004u: goto label_230004;
        case 0x230018u: goto label_230018;
        case 0x23002cu: goto label_23002c;
        case 0x230034u: goto label_230034;
        case 0x23006cu: goto label_23006c;
        case 0x2300ccu: goto label_2300cc;
        case 0x2300e0u: goto label_2300e0;
        case 0x2300e8u: goto label_2300e8;
        case 0x2300fcu: goto label_2300fc;
        case 0x23010cu: goto label_23010c;
        case 0x230114u: goto label_230114;
        case 0x23011cu: goto label_23011c;
        case 0x230130u: goto label_230130;
        case 0x230144u: goto label_230144;
        case 0x230154u: goto label_230154;
        case 0x230168u: goto label_230168;
        case 0x23017cu: goto label_23017c;
        case 0x230184u: goto label_230184;
        case 0x230194u: goto label_230194;
        case 0x2301b0u: goto label_2301b0;
        case 0x2301ccu: goto label_2301cc;
        case 0x2301d4u: goto label_2301d4;
        case 0x2301ecu: goto label_2301ec;
        case 0x230200u: goto label_230200;
        case 0x230208u: goto label_230208;
        case 0x230240u: goto label_230240;
        case 0x230288u: goto label_230288;
        case 0x230290u: goto label_230290;
        case 0x2302acu: goto label_2302ac;
        case 0x2302b8u: goto label_2302b8;
        case 0x2302d8u: goto label_2302d8;
        case 0x230318u: goto label_230318;
        case 0x230340u: goto label_230340;
        case 0x230348u: goto label_230348;
        case 0x23035cu: goto label_23035c;
        case 0x23041cu: goto label_23041c;
        case 0x230428u: goto label_230428;
        case 0x230434u: goto label_230434;
        case 0x230440u: goto label_230440;
        case 0x23044cu: goto label_23044c;
        case 0x230458u: goto label_230458;
        case 0x230464u: goto label_230464;
        case 0x230470u: goto label_230470;
        case 0x230490u: goto label_230490;
        case 0x2304a0u: goto label_2304a0;
        case 0x2304a8u: goto label_2304a8;
        case 0x2304b0u: goto label_2304b0;
        case 0x2304c4u: goto label_2304c4;
        case 0x2304d0u: goto label_2304d0;
        case 0x2304e0u: goto label_2304e0;
        case 0x230508u: goto label_230508;
        case 0x230510u: goto label_230510;
        case 0x230520u: goto label_230520;
        case 0x230528u: goto label_230528;
        default: break;
    }

    ctx->pc = 0x22f660u;

label_22f660:
    // 0x22f660: 0x27bdfe10  addiu       $sp, $sp, -0x1F0
    ctx->pc = 0x22f660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966800));
    // 0x22f664: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x22f664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x22f668: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x22f668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x22f66c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x22f66cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x22f670: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x22f670u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f674: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x22f674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x22f678: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x22f678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x22f67c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x22f67cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x22f680: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x22f680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x22f684: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22f684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22f688: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22f688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22f68c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22f68cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22f690: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x22f690u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f694: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x22f694u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f698: 0xa3a6017f  sb          $a2, 0x17F($sp)
    ctx->pc = 0x22f698u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 383), (uint8_t)GPR_U32(ctx, 6));
    // 0x22f69c: 0xa3a7017e  sb          $a3, 0x17E($sp)
    ctx->pc = 0x22f69cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 382), (uint8_t)GPR_U32(ctx, 7));
    // 0x22f6a0: 0xc088f80  jal         func_223E00
    ctx->pc = 0x22F6A0u;
    SET_GPR_U32(ctx, 31, 0x22F6A8u);
    ctx->pc = 0x22F6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F6A0u;
    // 0x22f6a4: 0xa3a8017d  sb          $t0, 0x17D($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 381), (uint8_t)GPR_U32(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223E00u, 0x22F6A0u, 0x22F6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F6A8u;
label_22f6a8:
    // 0x22f6a8: 0xc08a010  jal         func_228040
    ctx->pc = 0x22F6A8u;
    SET_GPR_U32(ctx, 31, 0x22F6B0u);
    ctx->pc = 0x22F6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F6A8u;
    // 0x22f6ac: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22F6A8u, 0x22F6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F6B0u;
label_22f6b0:
    // 0x22f6b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22f6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22f6b4: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22F6B4u;
    {
        const bool branch_taken_0x22f6b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22f6b4) {
            ctx->pc = 0x22F6B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22F6B4u;
            // 0x22f6b8: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22F6C4u;
            goto label_22f6c4;
        }
    }
    ctx->pc = 0x22F6BCu;
    // 0x22f6bc: 0x100001f7  b           . + 4 + (0x1F7 << 2)
    ctx->pc = 0x22F6BCu;
    {
        const bool branch_taken_0x22f6bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F6BCu;
        // 0x22f6c0: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f6bc) {
            ctx->pc = 0x22FE9Cu;
            goto label_22fe9c;
        }
    }
    ctx->pc = 0x22F6C4u;
label_22f6c4:
    // 0x22f6c4: 0xc088f58  jal         func_223D60
    ctx->pc = 0x22F6C4u;
    SET_GPR_U32(ctx, 31, 0x22F6CCu);
    ctx->pc = 0x223D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223D60u, 0x22F6C4u, 0x22F6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F6CCu;
label_22f6cc:
    // 0x22f6cc: 0x1240001e  beqz        $s2, . + 4 + (0x1E << 2)
    ctx->pc = 0x22F6CCu;
    {
        const bool branch_taken_0x22f6cc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F6CCu;
        // 0x22f6d0: 0x7fa20120  sq          $v0, 0x120($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f6cc) {
            ctx->pc = 0x22F748u;
            goto label_22f748;
        }
    }
    ctx->pc = 0x22F6D4u;
    // 0x22f6d4: 0x504001f1  beql        $v0, $zero, . + 4 + (0x1F1 << 2)
    ctx->pc = 0x22F6D4u;
    {
        const bool branch_taken_0x22f6d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f6d4) {
            ctx->pc = 0x22F6D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22F6D4u;
            // 0x22f6d8: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22FE9Cu;
            goto label_22fe9c;
        }
    }
    ctx->pc = 0x22F6DCu;
    // 0x22f6dc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x22f6dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22f6e0: 0x33c300ff  andi        $v1, $fp, 0xFF
    ctx->pc = 0x22f6e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x22f6e4: 0x1460001a  bnez        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x22F6E4u;
    {
        const bool branch_taken_0x22f6e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x22F6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F6E4u;
        // 0x22f6e8: 0xa0440001  sb          $a0, 0x1($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f6e4) {
            ctx->pc = 0x22F750u;
            goto label_22f750;
        }
    }
    ctx->pc = 0x22F6ECu;
    // 0x22f6ec: 0x7ba20120  lq          $v0, 0x120($sp)
    ctx->pc = 0x22f6ecu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x22f6f0: 0xa0400004  sb          $zero, 0x4($v0)
    ctx->pc = 0x22f6f0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x22f6f4: 0xa0400008  sb          $zero, 0x8($v0)
    ctx->pc = 0x22f6f4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x22f6f8: 0xa0400006  sb          $zero, 0x6($v0)
    ctx->pc = 0x22f6f8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 0));
label_22f6fc:
    // 0x22f6fc: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x22f6fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x22f700: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22f700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22f704: 0x10430027  beq         $v0, $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x22F704u;
    {
        const bool branch_taken_0x22f704 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x22F708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F704u;
        // 0x22f708: 0x7fa20110  sq          $v0, 0x110($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f704) {
            ctx->pc = 0x22F7A4u;
            goto label_22f7a4;
        }
    }
    ctx->pc = 0x22F70Cu;
label_22f70c:
    // 0x22f70c: 0x323600ff  andi        $s6, $s1, 0xFF
    ctx->pc = 0x22f70cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x22f710: 0x64030002  daddiu      $v1, $zero, 0x2
    ctx->pc = 0x22f710u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
    // 0x22f714: 0x2ac10003  slti        $at, $s6, 0x3
    ctx->pc = 0x22f714u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x22f718: 0x14200025  bnez        $at, . + 4 + (0x25 << 2)
    ctx->pc = 0x22F718u;
    {
        const bool branch_taken_0x22f718 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x22F71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F718u;
        // 0x22f71c: 0x64040001  daddiu      $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f718) {
            ctx->pc = 0x22F7B0u;
            goto label_22f7b0;
        }
    }
    ctx->pc = 0x22F720u;
label_22f720:
    // 0x22f720: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x22f720u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22f724: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x22f724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x22f728: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x22f728u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x22f72c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x22f72cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22f730: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x22f730u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22f734: 0x76102a  slt         $v0, $v1, $s6
    ctx->pc = 0x22f734u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x22f738: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x22F738u;
    {
        const bool branch_taken_0x22f738 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22f738) {
            ctx->pc = 0x22F720u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22f720;
        }
    }
    ctx->pc = 0x22F740u;
    // 0x22f740: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x22F740u;
    {
        const bool branch_taken_0x22f740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F740u;
        // 0x22f744: 0x308200ff  andi        $v0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f740) {
            ctx->pc = 0x22F7B4u;
            goto label_22f7b4;
        }
    }
    ctx->pc = 0x22F748u;
label_22f748:
    // 0x22f748: 0x100001d4  b           . + 4 + (0x1D4 << 2)
    ctx->pc = 0x22F748u;
    {
        const bool branch_taken_0x22f748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F748u;
        // 0x22f74c: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f748) {
            ctx->pc = 0x22FE9Cu;
            goto label_22fe9c;
        }
    }
    ctx->pc = 0x22F750u;
label_22f750:
    // 0x22f750: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x22f750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x22f754: 0xc088f58  jal         func_223D60
    ctx->pc = 0x22F754u;
    SET_GPR_U32(ctx, 31, 0x22F75Cu);
    ctx->pc = 0x22F758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F754u;
    // 0x22f758: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x223D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223D60u, 0x22F754u, 0x22F75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F75Cu;
label_22f75c:
    // 0x22f75c: 0x1040ffe7  beqz        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x22F75Cu;
    {
        const bool branch_taken_0x22f75c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f75c) {
            ctx->pc = 0x22F6FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22f6fc;
        }
    }
    ctx->pc = 0x22F764u;
    // 0x22f764: 0x90440004  lbu         $a0, 0x4($v0)
    ctx->pc = 0x22f764u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x22f768: 0x90430005  lbu         $v1, 0x5($v0)
    ctx->pc = 0x22f768u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x22f76c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x22f76cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x22f770: 0x7ba30120  lq          $v1, 0x120($sp)
    ctx->pc = 0x22f770u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x22f774: 0xa0640004  sb          $a0, 0x4($v1)
    ctx->pc = 0x22f774u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x22f778: 0x90440008  lbu         $a0, 0x8($v0)
    ctx->pc = 0x22f778u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x22f77c: 0x90430009  lbu         $v1, 0x9($v0)
    ctx->pc = 0x22f77cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
    // 0x22f780: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x22f780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x22f784: 0x7ba30120  lq          $v1, 0x120($sp)
    ctx->pc = 0x22f784u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x22f788: 0xa0640008  sb          $a0, 0x8($v1)
    ctx->pc = 0x22f788u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x22f78c: 0x90430006  lbu         $v1, 0x6($v0)
    ctx->pc = 0x22f78cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x22f790: 0x90420007  lbu         $v0, 0x7($v0)
    ctx->pc = 0x22f790u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x22f794: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x22f794u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x22f798: 0x7ba20120  lq          $v0, 0x120($sp)
    ctx->pc = 0x22f798u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x22f79c: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x22F79Cu;
    {
        const bool branch_taken_0x22f79c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F79Cu;
        // 0x22f7a0: 0xa0430006  sb          $v1, 0x6($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f79c) {
            ctx->pc = 0x22F6FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22f6fc;
        }
    }
    ctx->pc = 0x22F7A4u;
label_22f7a4:
    // 0x22f7a4: 0x7ba20120  lq          $v0, 0x120($sp)
    ctx->pc = 0x22f7a4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x22f7a8: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x22F7A8u;
    {
        const bool branch_taken_0x22f7a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F7A8u;
        // 0x22f7ac: 0xa043000b  sb          $v1, 0xB($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 11), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f7a8) {
            ctx->pc = 0x22F70Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22f70c;
        }
    }
    ctx->pc = 0x22F7B0u;
label_22f7b0:
    // 0x22f7b0: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x22f7b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_22f7b4:
    // 0x22f7b4: 0xa3b10180  sb          $s1, 0x180($sp)
    ctx->pc = 0x22f7b4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 384), (uint8_t)GPR_U32(ctx, 17));
    // 0x22f7b8: 0x7fa20100  sq          $v0, 0x100($sp)
    ctx->pc = 0x22f7b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 2));
    // 0x22f7bc: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x22f7bcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f7c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22f7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22f7c4: 0x64140001  daddiu      $s4, $zero, 0x1
    ctx->pc = 0x22f7c4u;
    SET_GPR_S64(ctx, 20, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x22f7c8: 0xafa20140  sw          $v0, 0x140($sp)
    ctx->pc = 0x22f7c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 2));
    // 0x22f7cc: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x22f7ccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f7d0: 0x7ba20120  lq          $v0, 0x120($sp)
    ctx->pc = 0x22f7d0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x22f7d4: 0x90430008  lbu         $v1, 0x8($v0)
    ctx->pc = 0x22f7d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x22f7d8: 0x7ba20100  lq          $v0, 0x100($sp)
    ctx->pc = 0x22f7d8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x22f7dc: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x22f7dcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x22f7e0: 0x10200025  beqz        $at, . + 4 + (0x25 << 2)
    ctx->pc = 0x22F7E0u;
    {
        const bool branch_taken_0x22f7e0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F7E0u;
        // 0x22f7e4: 0xafa00160  sw          $zero, 0x160($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f7e0) {
            ctx->pc = 0x22F878u;
            goto label_22f878;
        }
    }
    ctx->pc = 0x22F7E8u;
    // 0x22f7e8: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x22f7e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22f7ec: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x22f7ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x22f7f0: 0x93a2017f  lbu         $v0, 0x17F($sp)
    ctx->pc = 0x22f7f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 383)));
    // 0x22f7f4: 0x40102d  daddu       $v0, $v0, $zero
    ctx->pc = 0x22f7f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f7f8: 0x7fa200f0  sq          $v0, 0xF0($sp)
    ctx->pc = 0x22f7f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 2));
    // 0x22f7fc: 0x93a2017e  lbu         $v0, 0x17E($sp)
    ctx->pc = 0x22f7fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 382)));
    // 0x22f800: 0x40102d  daddu       $v0, $v0, $zero
    ctx->pc = 0x22f800u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f804: 0x7fa200e0  sq          $v0, 0xE0($sp)
    ctx->pc = 0x22f804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 2));
    // 0x22f808: 0x93a2017d  lbu         $v0, 0x17D($sp)
    ctx->pc = 0x22f808u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 381)));
    // 0x22f80c: 0x40102d  daddu       $v0, $v0, $zero
    ctx->pc = 0x22f80cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f810: 0x7fa200d0  sq          $v0, 0xD0($sp)
    ctx->pc = 0x22f810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
    // 0x22f814: 0x7ba20100  lq          $v0, 0x100($sp)
    ctx->pc = 0x22f814u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x22f818: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x22f818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x22f81c: 0x7fa200c0  sq          $v0, 0xC0($sp)
    ctx->pc = 0x22f81cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
label_22f820:
    // 0x22f820: 0x7ba30100  lq          $v1, 0x100($sp)
    ctx->pc = 0x22f820u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x22f824: 0x8fa20160  lw          $v0, 0x160($sp)
    ctx->pc = 0x22f824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x22f828: 0xafa00150  sw          $zero, 0x150($sp)
    ctx->pc = 0x22f828u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 0));
    // 0x22f82c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x22f82cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x22f830: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22f830u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22f834: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x22f834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x22f838: 0x8fa20140  lw          $v0, 0x140($sp)
    ctx->pc = 0x22f838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x22f83c: 0x2102a  slt         $v0, $zero, $v0
    ctx->pc = 0x22f83cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x22f840: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x22F840u;
    {
        const bool branch_taken_0x22f840 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22F844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F840u;
        // 0x22f844: 0xa3a00130  sb          $zero, 0x130($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 304), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f840) {
            ctx->pc = 0x22F8A0u;
            goto label_22f8a0;
        }
    }
    ctx->pc = 0x22F848u;
label_22f848:
    // 0x22f848: 0x8fa20160  lw          $v0, 0x160($sp)
    ctx->pc = 0x22f848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x22f84c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x22f84cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x22f850: 0xafa20160  sw          $v0, 0x160($sp)
    ctx->pc = 0x22f850u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 2));
    // 0x22f854: 0x8fa20140  lw          $v0, 0x140($sp)
    ctx->pc = 0x22f854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x22f858: 0x8fa30160  lw          $v1, 0x160($sp)
    ctx->pc = 0x22f858u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x22f85c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x22f85cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x22f860: 0xafa20140  sw          $v0, 0x140($sp)
    ctx->pc = 0x22f860u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 2));
    // 0x22f864: 0x7ba20100  lq          $v0, 0x100($sp)
    ctx->pc = 0x22f864u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x22f868: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x22f868u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x22f86c: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x22F86Cu;
    {
        const bool branch_taken_0x22f86c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22f86c) {
            ctx->pc = 0x22F820u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22f820;
        }
    }
    ctx->pc = 0x22F874u;
    // 0x22f874: 0x0  nop
    ctx->pc = 0x22f874u;
    // NOP
label_22f878:
    // 0x22f878: 0x7ba20110  lq          $v0, 0x110($sp)
    ctx->pc = 0x22f878u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x22f87c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22f87cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22f880: 0x1043014b  beq         $v0, $v1, . + 4 + (0x14B << 2)
    ctx->pc = 0x22F880u;
    {
        const bool branch_taken_0x22f880 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22f880) {
            ctx->pc = 0x22FDB0u;
            goto label_22fdb0;
        }
    }
    ctx->pc = 0x22F888u;
label_22f888:
    // 0x22f888: 0x7ba20120  lq          $v0, 0x120($sp)
    ctx->pc = 0x22f888u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x22f88c: 0x7ba30120  lq          $v1, 0x120($sp)
    ctx->pc = 0x22f88cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x22f890: 0xa0550005  sb          $s5, 0x5($v0)
    ctx->pc = 0x22f890u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 21));
    // 0x22f894: 0x3c0102d  daddu       $v0, $fp, $zero
    ctx->pc = 0x22f894u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f898: 0x10000180  b           . + 4 + (0x180 << 2)
    ctx->pc = 0x22F898u;
    {
        const bool branch_taken_0x22f898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F898u;
        // 0x22f89c: 0xa0770009  sb          $s7, 0x9($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f898) {
            ctx->pc = 0x22FE9Cu;
            goto label_22fe9c;
        }
    }
    ctx->pc = 0x22F8A0u;
label_22f8a0:
    // 0x22f8a0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x22f8a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f8a4: 0xc088f08  jal         func_223C20
    ctx->pc = 0x22F8A4u;
    SET_GPR_U32(ctx, 31, 0x22F8ACu);
    ctx->pc = 0x22F8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F8A4u;
    // 0x22f8a8: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223C20u, 0x22F8A4u, 0x22F8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F8ACu;
label_22f8ac:
    // 0x22f8ac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x22f8acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f8b0: 0x12200117  beqz        $s1, . + 4 + (0x117 << 2)
    ctx->pc = 0x22F8B0u;
    {
        const bool branch_taken_0x22f8b0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f8b0) {
            ctx->pc = 0x22FD10u;
            goto label_22fd10;
        }
    }
    ctx->pc = 0x22F8B8u;
    // 0x22f8b8: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x22f8b8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x22f8bc: 0x32b000ff  andi        $s0, $s5, 0xFF
    ctx->pc = 0x22f8bcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x22f8c0: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x22f8c0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x22f8c4: 0x93a20130  lbu         $v0, 0x130($sp)
    ctx->pc = 0x22f8c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x22f8c8: 0x1200004b  beqz        $s0, . + 4 + (0x4B << 2)
    ctx->pc = 0x22F8C8u;
    {
        const bool branch_taken_0x22f8c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F8C8u;
        // 0x22f8cc: 0xa2220001  sb          $v0, 0x1($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f8c8) {
            ctx->pc = 0x22F9F8u;
            goto label_22f9f8;
        }
    }
    ctx->pc = 0x22F8D0u;
label_22f8d0:
    // 0x22f8d0: 0x7ba200f0  lq          $v0, 0xF0($sp)
    ctx->pc = 0x22f8d0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x22f8d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22f8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22f8d8: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x22F8D8u;
    {
        const bool branch_taken_0x22f8d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22f8d8) {
            ctx->pc = 0x22F910u;
            goto label_22f910;
        }
    }
    ctx->pc = 0x22F8E0u;
    // 0x22f8e0: 0x16000049  bnez        $s0, . + 4 + (0x49 << 2)
    ctx->pc = 0x22F8E0u;
    {
        const bool branch_taken_0x22f8e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x22f8e0) {
            ctx->pc = 0x22FA08u;
            goto label_22fa08;
        }
    }
    ctx->pc = 0x22F8E8u;
    // 0x22f8e8: 0x7ba200e0  lq          $v0, 0xE0($sp)
    ctx->pc = 0x22f8e8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x22f8ec: 0x14400046  bnez        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x22F8ECu;
    {
        const bool branch_taken_0x22f8ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22f8ec) {
            ctx->pc = 0x22FA08u;
            goto label_22fa08;
        }
    }
    ctx->pc = 0x22F8F4u;
    // 0x22f8f4: 0x92240016  lbu         $a0, 0x16($s1)
    ctx->pc = 0x22f8f4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 22)));
    // 0x22f8f8: 0x30020001  andi        $v0, $zero, 0x1
    ctx->pc = 0x22f8f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)1);
    // 0x22f8fc: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x22f8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22f900: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x22f900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x22f904: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x22f904u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x22f908: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x22f908u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x22f90c: 0xa2220016  sb          $v0, 0x16($s1)
    ctx->pc = 0x22f90cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 22), (uint8_t)GPR_U32(ctx, 2));
label_22f910:
    // 0x22f910: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x22f910u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x22f914: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22f914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22f918: 0x10430043  beq         $v0, $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x22F918u;
    {
        const bool branch_taken_0x22f918 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22f918) {
            ctx->pc = 0x22FA28u;
            goto label_22fa28;
        }
    }
    ctx->pc = 0x22F920u;
label_22f920:
    // 0x22f920: 0x8fa30160  lw          $v1, 0x160($sp)
    ctx->pc = 0x22f920u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x22f924: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x22f924u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x22f928: 0x14620047  bne         $v1, $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x22F928u;
    {
        const bool branch_taken_0x22f928 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22f928) {
            ctx->pc = 0x22FA48u;
            goto label_22fa48;
        }
    }
    ctx->pc = 0x22F930u;
    // 0x22f930: 0x240900ff  addiu       $t1, $zero, 0xFF
    ctx->pc = 0x22f930u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x22f934: 0x32a200ff  andi        $v0, $s5, 0xFF
    ctx->pc = 0x22f934u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x22f938: 0xa2290003  sb          $t1, 0x3($s1)
    ctx->pc = 0x22f938u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 9));
    // 0x22f93c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x22f93cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x22f940: 0xa2290004  sb          $t1, 0x4($s1)
    ctx->pc = 0x22f940u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 9));
    // 0x22f944: 0x2404ffef  addiu       $a0, $zero, -0x11
    ctx->pc = 0x22f944u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x22f948: 0x92270016  lbu         $a3, 0x16($s1)
    ctx->pc = 0x22f948u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 22)));
    // 0x22f94c: 0x64050010  daddiu      $a1, $zero, 0x10
    ctx->pc = 0x22f94cu;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)16);
    // 0x22f950: 0x90430180  lbu         $v1, 0x180($v0)
    ctx->pc = 0x22f950u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 384)));
    // 0x22f954: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x22f954u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22f958: 0x64060001  daddiu      $a2, $zero, 0x1
    ctx->pc = 0x22f958u;
    SET_GPR_S64(ctx, 6, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x22f95c: 0xe41024  and         $v0, $a3, $a0
    ctx->pc = 0x22f95cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & GPR_U64(ctx, 4));
    // 0x22f960: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x22f960u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x22f964: 0x10680012  beq         $v1, $t0, . + 4 + (0x12 << 2)
    ctx->pc = 0x22F964u;
    {
        const bool branch_taken_0x22f964 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 8));
        ctx->pc = 0x22F968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F964u;
        // 0x22f968: 0xa2220016  sb          $v0, 0x16($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 22), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f964) {
            ctx->pc = 0x22F9B0u;
            goto label_22f9b0;
        }
    }
    ctx->pc = 0x22F96Cu;
    // 0x22f96c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x22f96cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22f970: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22F970u;
    {
        const bool branch_taken_0x22f970 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22f970) {
            ctx->pc = 0x22F980u;
            goto label_22f980;
        }
    }
    ctx->pc = 0x22F978u;
    // 0x22f978: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x22F978u;
    {
        const bool branch_taken_0x22f978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f978) {
            ctx->pc = 0x22F9E8u;
            goto label_22f9e8;
        }
    }
    ctx->pc = 0x22F980u;
label_22f980:
    // 0x22f980: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x22f980u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x22f984: 0x32e400ff  andi        $a0, $s7, 0xFF
    ctx->pc = 0x22f984u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x22f988: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x22f988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x22f98c: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x22f98cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x22f990: 0xa2230005  sb          $v1, 0x5($s1)
    ctx->pc = 0x22f990u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 3));
    // 0x22f994: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x22f994u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22f998: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x22f998u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x22f99c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x22f99cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x22f9a0: 0x26e20002  addiu       $v0, $s7, 0x2
    ctx->pc = 0x22f9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 2));
    // 0x22f9a4: 0xa2230006  sb          $v1, 0x6($s1)
    ctx->pc = 0x22f9a4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x22f9a8: 0x100000d9  b           . + 4 + (0xD9 << 2)
    ctx->pc = 0x22F9A8u;
    {
        const bool branch_taken_0x22f9a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F9A8u;
        // 0x22f9ac: 0x305700ff  andi        $s7, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f9a8) {
            ctx->pc = 0x22FD10u;
            goto label_22fd10;
        }
    }
    ctx->pc = 0x22F9B0u;
label_22f9b0:
    // 0x22f9b0: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x22f9b0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x22f9b4: 0x32e300ff  andi        $v1, $s7, 0xFF
    ctx->pc = 0x22f9b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x22f9b8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x22f9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x22f9bc: 0xa2230005  sb          $v1, 0x5($s1)
    ctx->pc = 0x22f9bcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 3));
    // 0x22f9c0: 0x26e20001  addiu       $v0, $s7, 0x1
    ctx->pc = 0x22f9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x22f9c4: 0xa2230006  sb          $v1, 0x6($s1)
    ctx->pc = 0x22f9c4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x22f9c8: 0x305700ff  andi        $s7, $v0, 0xFF
    ctx->pc = 0x22f9c8u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22f9cc: 0x92230016  lbu         $v1, 0x16($s1)
    ctx->pc = 0x22f9ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 22)));
    // 0x22f9d0: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x22f9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x22f9d4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x22f9d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x22f9d8: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x22f9d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x22f9dc: 0x100000cc  b           . + 4 + (0xCC << 2)
    ctx->pc = 0x22F9DCu;
    {
        const bool branch_taken_0x22f9dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F9DCu;
        // 0x22f9e0: 0xa2220016  sb          $v0, 0x16($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 22), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f9dc) {
            ctx->pc = 0x22FD10u;
            goto label_22fd10;
        }
    }
    ctx->pc = 0x22F9E4u;
    // 0x22f9e4: 0x0  nop
    ctx->pc = 0x22f9e4u;
    // NOP
label_22f9e8:
    // 0x22f9e8: 0xa2290005  sb          $t1, 0x5($s1)
    ctx->pc = 0x22f9e8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 9));
    // 0x22f9ec: 0x100000c8  b           . + 4 + (0xC8 << 2)
    ctx->pc = 0x22F9ECu;
    {
        const bool branch_taken_0x22f9ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F9ECu;
        // 0x22f9f0: 0xa2290006  sb          $t1, 0x6($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 6), (uint8_t)GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f9ec) {
            ctx->pc = 0x22FD10u;
            goto label_22fd10;
        }
    }
    ctx->pc = 0x22F9F4u;
    // 0x22f9f4: 0x0  nop
    ctx->pc = 0x22f9f4u;
    // NOP
label_22f9f8:
    // 0x22f9f8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x22f9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x22f9fc: 0x1000ffb4  b           . + 4 + (-0x4C << 2)
    ctx->pc = 0x22F9FCu;
    {
        const bool branch_taken_0x22f9fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22FA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F9FCu;
        // 0x22fa00: 0xa2220002  sb          $v0, 0x2($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f9fc) {
            ctx->pc = 0x22F8D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22f8d0;
        }
    }
    ctx->pc = 0x22FA04u;
    // 0x22fa04: 0x0  nop
    ctx->pc = 0x22fa04u;
    // NOP
label_22fa08:
    // 0x22fa08: 0x92240016  lbu         $a0, 0x16($s1)
    ctx->pc = 0x22fa08u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 22)));
    // 0x22fa0c: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x22fa0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x22fa10: 0x64030004  daddiu      $v1, $zero, 0x4
    ctx->pc = 0x22fa10u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)4);
    // 0x22fa14: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x22fa14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x22fa18: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x22fa18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x22fa1c: 0x1000ffbc  b           . + 4 + (-0x44 << 2)
    ctx->pc = 0x22FA1Cu;
    {
        const bool branch_taken_0x22fa1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22FA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FA1Cu;
        // 0x22fa20: 0xa2220016  sb          $v0, 0x16($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 22), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fa1c) {
            ctx->pc = 0x22F910u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22f910;
        }
    }
    ctx->pc = 0x22FA24u;
    // 0x22fa24: 0x0  nop
    ctx->pc = 0x22fa24u;
    // NOP
label_22fa28:
    // 0x22fa28: 0x92240016  lbu         $a0, 0x16($s1)
    ctx->pc = 0x22fa28u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 22)));
    // 0x22fa2c: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x22fa2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x22fa30: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x22fa30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x22fa34: 0x2402fff7  addiu       $v0, $zero, -0x9
    ctx->pc = 0x22fa34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x22fa38: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x22fa38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x22fa3c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x22fa3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x22fa40: 0x1000ffb7  b           . + 4 + (-0x49 << 2)
    ctx->pc = 0x22FA40u;
    {
        const bool branch_taken_0x22fa40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22FA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FA40u;
        // 0x22fa44: 0xa2220016  sb          $v0, 0x16($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 22), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fa40) {
            ctx->pc = 0x22F920u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22f920;
        }
    }
    ctx->pc = 0x22FA48u;
label_22fa48:
    // 0x22fa48: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x22fa48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x22fa4c: 0xa2220005  sb          $v0, 0x5($s1)
    ctx->pc = 0x22fa4cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 2));
    // 0x22fa50: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x22fa50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22fa54: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x22fa54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22fa58: 0xc088f08  jal         func_223C20
    ctx->pc = 0x22FA58u;
    SET_GPR_U32(ctx, 31, 0x22FA60u);
    ctx->pc = 0x22FA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22FA58u;
    // 0x22fa5c: 0xa2340003  sb          $s4, 0x3($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223C20u, 0x22FA58u, 0x22FA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FA60u;
label_22fa60:
    // 0x22fa60: 0x104000ab  beqz        $v0, . + 4 + (0xAB << 2)
    ctx->pc = 0x22FA60u;
    {
        const bool branch_taken_0x22fa60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fa60) {
            ctx->pc = 0x22FD10u;
            goto label_22fd10;
        }
    }
    ctx->pc = 0x22FA68u;
    // 0x22fa68: 0x2ac10015  slti        $at, $s6, 0x15
    ctx->pc = 0x22fa68u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x22fa6c: 0x14200022  bnez        $at, . + 4 + (0x22 << 2)
    ctx->pc = 0x22FA6Cu;
    {
        const bool branch_taken_0x22fa6c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x22FA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FA6Cu;
        // 0x22fa70: 0xa0550002  sb          $s5, 0x2($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fa6c) {
            ctx->pc = 0x22FAF8u;
            goto label_22faf8;
        }
    }
    ctx->pc = 0x22FA74u;
    // 0x22fa74: 0x2ac10021  slti        $at, $s6, 0x21
    ctx->pc = 0x22fa74u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x22fa78: 0x1020001f  beqz        $at, . + 4 + (0x1F << 2)
    ctx->pc = 0x22FA78u;
    {
        const bool branch_taken_0x22fa78 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fa78) {
            ctx->pc = 0x22FAF8u;
            goto label_22faf8;
        }
    }
    ctx->pc = 0x22FA80u;
    // 0x22fa80: 0x120000b3  beqz        $s0, . + 4 + (0xB3 << 2)
    ctx->pc = 0x22FA80u;
    {
        const bool branch_taken_0x22fa80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fa80) {
            ctx->pc = 0x22FD50u;
            goto label_22fd50;
        }
    }
    ctx->pc = 0x22FA88u;
    // 0x22fa88: 0x2a010003  slti        $at, $s0, 0x3
    ctx->pc = 0x22fa88u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x22fa8c: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x22FA8Cu;
    {
        const bool branch_taken_0x22fa8c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fa8c) {
            ctx->pc = 0x22FAD0u;
            goto label_22fad0;
        }
    }
    ctx->pc = 0x22FA94u;
    // 0x22fa94: 0x32b200ff  andi        $s2, $s5, 0xFF
    ctx->pc = 0x22fa94u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x22fa98: 0x25d1021  addu        $v0, $s2, $sp
    ctx->pc = 0x22fa98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 29)));
    // 0x22fa9c: 0x24530180  addiu       $s3, $v0, 0x180
    ctx->pc = 0x22fa9cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 384));
    // 0x22faa0: 0x92640000  lbu         $a0, 0x0($s3)
    ctx->pc = 0x22faa0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x22faa4: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x22faa4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x22faa8: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x22FAA8u;
    {
        const bool branch_taken_0x22faa8 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x22FAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FAA8u;
        // 0x22faac: 0x30820001  andi        $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22faa8) {
            ctx->pc = 0x22FABCu;
            goto label_22fabc;
        }
    }
    ctx->pc = 0x22FAB0u;
    // 0x22fab0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x22FAB0u;
    {
        const bool branch_taken_0x22fab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fab0) {
            ctx->pc = 0x22FABCu;
            goto label_22fabc;
        }
    }
    ctx->pc = 0x22FAB8u;
    // 0x22fab8: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x22fab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_22fabc:
    // 0x22fabc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x22fabcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x22fac0: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x22fac0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x22fac4: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x22fac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x22fac8: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x22FAC8u;
    {
        const bool branch_taken_0x22fac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22FACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FAC8u;
        // 0x22facc: 0xa0430180  sb          $v1, 0x180($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 384), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fac8) {
            ctx->pc = 0x22FBB0u;
            goto label_22fbb0;
        }
    }
    ctx->pc = 0x22FAD0u;
label_22fad0:
    // 0x22fad0: 0x32b200ff  andi        $s2, $s5, 0xFF
    ctx->pc = 0x22fad0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x22fad4: 0x25d1821  addu        $v1, $s2, $sp
    ctx->pc = 0x22fad4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 29)));
    // 0x22fad8: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x22fad8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x22fadc: 0x24730180  addiu       $s3, $v1, 0x180
    ctx->pc = 0x22fadcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 384));
    // 0x22fae0: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x22fae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x22fae4: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x22fae4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x22fae8: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x22fae8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x22faec: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x22FAECu;
    {
        const bool branch_taken_0x22faec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22FAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FAECu;
        // 0x22faf0: 0xa0430180  sb          $v1, 0x180($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 384), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22faec) {
            ctx->pc = 0x22FBB0u;
            goto label_22fbb0;
        }
    }
    ctx->pc = 0x22FAF4u;
    // 0x22faf4: 0x0  nop
    ctx->pc = 0x22faf4u;
    // NOP
label_22faf8:
    // 0x22faf8: 0x2ac10009  slti        $at, $s6, 0x9
    ctx->pc = 0x22faf8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x22fafc: 0x1420000e  bnez        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x22FAFCu;
    {
        const bool branch_taken_0x22fafc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x22fafc) {
            ctx->pc = 0x22FB38u;
            goto label_22fb38;
        }
    }
    ctx->pc = 0x22FB04u;
    // 0x22fb04: 0x2a010003  slti        $at, $s0, 0x3
    ctx->pc = 0x22fb04u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x22fb08: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x22FB08u;
    {
        const bool branch_taken_0x22fb08 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fb08) {
            ctx->pc = 0x22FB38u;
            goto label_22fb38;
        }
    }
    ctx->pc = 0x22FB10u;
    // 0x22fb10: 0x32b200ff  andi        $s2, $s5, 0xFF
    ctx->pc = 0x22fb10u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x22fb14: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x22fb14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x22fb18: 0x25d1821  addu        $v1, $s2, $sp
    ctx->pc = 0x22fb18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 29)));
    // 0x22fb1c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x22fb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x22fb20: 0x24730180  addiu       $s3, $v1, 0x180
    ctx->pc = 0x22fb20u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 384));
    // 0x22fb24: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x22fb24u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x22fb28: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x22fb28u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x22fb2c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x22FB2Cu;
    {
        const bool branch_taken_0x22fb2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22FB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FB2Cu;
        // 0x22fb30: 0xa0430180  sb          $v1, 0x180($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 384), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fb2c) {
            ctx->pc = 0x22FBB0u;
            goto label_22fbb0;
        }
    }
    ctx->pc = 0x22FB34u;
    // 0x22fb34: 0x0  nop
    ctx->pc = 0x22fb34u;
    // NOP
label_22fb38:
    // 0x22fb38: 0x6010004  bgez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x22FB38u;
    {
        const bool branch_taken_0x22fb38 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x22FB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FB38u;
        // 0x22fb3c: 0x32020001  andi        $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fb38) {
            ctx->pc = 0x22FB4Cu;
            goto label_22fb4c;
        }
    }
    ctx->pc = 0x22FB40u;
    // 0x22fb40: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x22FB40u;
    {
        const bool branch_taken_0x22fb40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fb40) {
            ctx->pc = 0x22FB4Cu;
            goto label_22fb4c;
        }
    }
    ctx->pc = 0x22FB48u;
    // 0x22fb48: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x22fb48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_22fb4c:
    // 0x22fb4c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x22FB4Cu;
    {
        const bool branch_taken_0x22fb4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fb4c) {
            ctx->pc = 0x22FB70u;
            goto label_22fb70;
        }
    }
    ctx->pc = 0x22FB54u;
    // 0x22fb54: 0x32b200ff  andi        $s2, $s5, 0xFF
    ctx->pc = 0x22fb54u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x22fb58: 0x25d1021  addu        $v0, $s2, $sp
    ctx->pc = 0x22fb58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 29)));
    // 0x22fb5c: 0x24530180  addiu       $s3, $v0, 0x180
    ctx->pc = 0x22fb5cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 384));
    // 0x22fb60: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x22fb60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x22fb64: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x22FB64u;
    {
        const bool branch_taken_0x22fb64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22FB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FB64u;
        // 0x22fb68: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fb64) {
            ctx->pc = 0x22FBA0u;
            goto label_22fba0;
        }
    }
    ctx->pc = 0x22FB6Cu;
    // 0x22fb6c: 0x0  nop
    ctx->pc = 0x22fb6cu;
    // NOP
label_22fb70:
    // 0x22fb70: 0x32b200ff  andi        $s2, $s5, 0xFF
    ctx->pc = 0x22fb70u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x22fb74: 0x25d1021  addu        $v0, $s2, $sp
    ctx->pc = 0x22fb74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 29)));
    // 0x22fb78: 0x24530180  addiu       $s3, $v0, 0x180
    ctx->pc = 0x22fb78u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 384));
    // 0x22fb7c: 0x92640000  lbu         $a0, 0x0($s3)
    ctx->pc = 0x22fb7cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x22fb80: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x22fb80u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x22fb84: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x22FB84u;
    {
        const bool branch_taken_0x22fb84 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x22FB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FB84u;
        // 0x22fb88: 0x30820001  andi        $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fb84) {
            ctx->pc = 0x22FB98u;
            goto label_22fb98;
        }
    }
    ctx->pc = 0x22FB8Cu;
    // 0x22fb8c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x22FB8Cu;
    {
        const bool branch_taken_0x22fb8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fb8c) {
            ctx->pc = 0x22FB98u;
            goto label_22fb98;
        }
    }
    ctx->pc = 0x22FB94u;
    // 0x22fb94: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x22fb94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_22fb98:
    // 0x22fb98: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x22fb98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x22fb9c: 0x0  nop
    ctx->pc = 0x22fb9cu;
    // NOP
label_22fba0:
    // 0x22fba0: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x22fba0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x22fba4: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x22fba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x22fba8: 0xa0430180  sb          $v1, 0x180($v0)
    ctx->pc = 0x22fba8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 384), (uint8_t)GPR_U32(ctx, 3));
    // 0x22fbac: 0x0  nop
    ctx->pc = 0x22fbacu;
    // NOP
label_22fbb0:
    // 0x22fbb0: 0x26830001  addiu       $v1, $s4, 0x1
    ctx->pc = 0x22fbb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x22fbb4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x22fbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x22fbb8: 0x307400ff  andi        $s4, $v1, 0xFF
    ctx->pc = 0x22fbb8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22fbbc: 0xa2220006  sb          $v0, 0x6($s1)
    ctx->pc = 0x22fbbcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 6), (uint8_t)GPR_U32(ctx, 2));
    // 0x22fbc0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x22fbc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22fbc4: 0xa2230004  sb          $v1, 0x4($s1)
    ctx->pc = 0x22fbc4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x22fbc8: 0xc088f08  jal         func_223C20
    ctx->pc = 0x22FBC8u;
    SET_GPR_U32(ctx, 31, 0x22FBD0u);
    ctx->pc = 0x22FBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22FBC8u;
    // 0x22fbcc: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223C20u, 0x22FBC8u, 0x22FBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FBD0u;
label_22fbd0:
    // 0x22fbd0: 0x1040004f  beqz        $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x22FBD0u;
    {
        const bool branch_taken_0x22fbd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fbd0) {
            ctx->pc = 0x22FD10u;
            goto label_22fd10;
        }
    }
    ctx->pc = 0x22FBD8u;
    // 0x22fbd8: 0x2ac10015  slti        $at, $s6, 0x15
    ctx->pc = 0x22fbd8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x22fbdc: 0x1420001e  bnez        $at, . + 4 + (0x1E << 2)
    ctx->pc = 0x22FBDCu;
    {
        const bool branch_taken_0x22fbdc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x22FBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FBDCu;
        // 0x22fbe0: 0xa0550002  sb          $s5, 0x2($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fbdc) {
            ctx->pc = 0x22FC58u;
            goto label_22fc58;
        }
    }
    ctx->pc = 0x22FBE4u;
    // 0x22fbe4: 0x2ac10021  slti        $at, $s6, 0x21
    ctx->pc = 0x22fbe4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x22fbe8: 0x1020001b  beqz        $at, . + 4 + (0x1B << 2)
    ctx->pc = 0x22FBE8u;
    {
        const bool branch_taken_0x22fbe8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fbe8) {
            ctx->pc = 0x22FC58u;
            goto label_22fc58;
        }
    }
    ctx->pc = 0x22FBF0u;
    // 0x22fbf0: 0x12000061  beqz        $s0, . + 4 + (0x61 << 2)
    ctx->pc = 0x22FBF0u;
    {
        const bool branch_taken_0x22fbf0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fbf0) {
            ctx->pc = 0x22FD78u;
            goto label_22fd78;
        }
    }
    ctx->pc = 0x22FBF8u;
    // 0x22fbf8: 0x2a010003  slti        $at, $s0, 0x3
    ctx->pc = 0x22fbf8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x22fbfc: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x22FBFCu;
    {
        const bool branch_taken_0x22fbfc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fbfc) {
            ctx->pc = 0x22FC20u;
            goto label_22fc20;
        }
    }
    ctx->pc = 0x22FC04u;
    // 0x22fc04: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x22fc04u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x22fc08: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x22fc08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x22fc0c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x22fc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x22fc10: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x22fc10u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x22fc14: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x22FC14u;
    {
        const bool branch_taken_0x22fc14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22FC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FC14u;
        // 0x22fc18: 0xa0430180  sb          $v1, 0x180($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 384), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fc14) {
            ctx->pc = 0x22FD08u;
            goto label_22fd08;
        }
    }
    ctx->pc = 0x22FC1Cu;
    // 0x22fc1c: 0x0  nop
    ctx->pc = 0x22fc1cu;
    // NOP
label_22fc20:
    // 0x22fc20: 0x25d1021  addu        $v0, $s2, $sp
    ctx->pc = 0x22fc20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 29)));
    // 0x22fc24: 0x90440180  lbu         $a0, 0x180($v0)
    ctx->pc = 0x22fc24u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 384)));
    // 0x22fc28: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x22fc28u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x22fc2c: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x22FC2Cu;
    {
        const bool branch_taken_0x22fc2c = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x22FC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FC2Cu;
        // 0x22fc30: 0x30820001  andi        $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fc2c) {
            ctx->pc = 0x22FC40u;
            goto label_22fc40;
        }
    }
    ctx->pc = 0x22FC34u;
    // 0x22fc34: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x22FC34u;
    {
        const bool branch_taken_0x22fc34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fc34) {
            ctx->pc = 0x22FC40u;
            goto label_22fc40;
        }
    }
    ctx->pc = 0x22FC3Cu;
    // 0x22fc3c: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x22fc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_22fc40:
    // 0x22fc40: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x22fc40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x22fc44: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x22fc44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x22fc48: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x22fc48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x22fc4c: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x22FC4Cu;
    {
        const bool branch_taken_0x22fc4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22FC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FC4Cu;
        // 0x22fc50: 0xa0430180  sb          $v1, 0x180($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 384), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fc4c) {
            ctx->pc = 0x22FD08u;
            goto label_22fd08;
        }
    }
    ctx->pc = 0x22FC54u;
    // 0x22fc54: 0x0  nop
    ctx->pc = 0x22fc54u;
    // NOP
label_22fc58:
    // 0x22fc58: 0x2ac10009  slti        $at, $s6, 0x9
    ctx->pc = 0x22fc58u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x22fc5c: 0x14200012  bnez        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x22FC5Cu;
    {
        const bool branch_taken_0x22fc5c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x22fc5c) {
            ctx->pc = 0x22FCA8u;
            goto label_22fca8;
        }
    }
    ctx->pc = 0x22FC64u;
    // 0x22fc64: 0x2a010003  slti        $at, $s0, 0x3
    ctx->pc = 0x22fc64u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x22fc68: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x22FC68u;
    {
        const bool branch_taken_0x22fc68 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fc68) {
            ctx->pc = 0x22FCA8u;
            goto label_22fca8;
        }
    }
    ctx->pc = 0x22FC70u;
    // 0x22fc70: 0x25d1021  addu        $v0, $s2, $sp
    ctx->pc = 0x22fc70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 29)));
    // 0x22fc74: 0x90440180  lbu         $a0, 0x180($v0)
    ctx->pc = 0x22fc74u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 384)));
    // 0x22fc78: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x22fc78u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x22fc7c: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x22FC7Cu;
    {
        const bool branch_taken_0x22fc7c = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x22FC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FC7Cu;
        // 0x22fc80: 0x30820001  andi        $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fc7c) {
            ctx->pc = 0x22FC90u;
            goto label_22fc90;
        }
    }
    ctx->pc = 0x22FC84u;
    // 0x22fc84: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x22FC84u;
    {
        const bool branch_taken_0x22fc84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fc84) {
            ctx->pc = 0x22FC90u;
            goto label_22fc90;
        }
    }
    ctx->pc = 0x22FC8Cu;
    // 0x22fc8c: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x22fc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_22fc90:
    // 0x22fc90: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x22fc90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x22fc94: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x22fc94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x22fc98: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x22fc98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x22fc9c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x22FC9Cu;
    {
        const bool branch_taken_0x22fc9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22FCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FC9Cu;
        // 0x22fca0: 0xa0430180  sb          $v1, 0x180($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 384), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fc9c) {
            ctx->pc = 0x22FD08u;
            goto label_22fd08;
        }
    }
    ctx->pc = 0x22FCA4u;
    // 0x22fca4: 0x0  nop
    ctx->pc = 0x22fca4u;
    // NOP
label_22fca8:
    // 0x22fca8: 0x6010004  bgez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x22FCA8u;
    {
        const bool branch_taken_0x22fca8 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x22FCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FCA8u;
        // 0x22fcac: 0x32020001  andi        $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fca8) {
            ctx->pc = 0x22FCBCu;
            goto label_22fcbc;
        }
    }
    ctx->pc = 0x22FCB0u;
    // 0x22fcb0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x22FCB0u;
    {
        const bool branch_taken_0x22fcb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fcb0) {
            ctx->pc = 0x22FCBCu;
            goto label_22fcbc;
        }
    }
    ctx->pc = 0x22FCB8u;
    // 0x22fcb8: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x22fcb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_22fcbc:
    // 0x22fcbc: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x22FCBCu;
    {
        const bool branch_taken_0x22fcbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fcbc) {
            ctx->pc = 0x22FCF0u;
            goto label_22fcf0;
        }
    }
    ctx->pc = 0x22FCC4u;
    // 0x22fcc4: 0x25d1021  addu        $v0, $s2, $sp
    ctx->pc = 0x22fcc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 29)));
    // 0x22fcc8: 0x90440180  lbu         $a0, 0x180($v0)
    ctx->pc = 0x22fcc8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 384)));
    // 0x22fccc: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x22fcccu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x22fcd0: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x22FCD0u;
    {
        const bool branch_taken_0x22fcd0 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x22FCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FCD0u;
        // 0x22fcd4: 0x30820001  andi        $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fcd0) {
            ctx->pc = 0x22FCE4u;
            goto label_22fce4;
        }
    }
    ctx->pc = 0x22FCD8u;
    // 0x22fcd8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x22FCD8u;
    {
        const bool branch_taken_0x22fcd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fcd8) {
            ctx->pc = 0x22FCE4u;
            goto label_22fce4;
        }
    }
    ctx->pc = 0x22FCE0u;
    // 0x22fce0: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x22fce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_22fce4:
    // 0x22fce4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x22FCE4u;
    {
        const bool branch_taken_0x22fce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22FCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FCE4u;
        // 0x22fce8: 0x621821  addu        $v1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fce4) {
            ctx->pc = 0x22FCF8u;
            goto label_22fcf8;
        }
    }
    ctx->pc = 0x22FCECu;
    // 0x22fcec: 0x0  nop
    ctx->pc = 0x22fcecu;
    // NOP
label_22fcf0:
    // 0x22fcf0: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x22fcf0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x22fcf4: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x22fcf4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
label_22fcf8:
    // 0x22fcf8: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x22fcf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x22fcfc: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x22fcfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x22fd00: 0xa0430180  sb          $v1, 0x180($v0)
    ctx->pc = 0x22fd00u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 384), (uint8_t)GPR_U32(ctx, 3));
    // 0x22fd04: 0x0  nop
    ctx->pc = 0x22fd04u;
    // NOP
label_22fd08:
    // 0x22fd08: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x22fd08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x22fd0c: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x22fd0cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_22fd10:
    // 0x22fd10: 0x8fa20150  lw          $v0, 0x150($sp)
    ctx->pc = 0x22fd10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x22fd14: 0x26a30001  addiu       $v1, $s5, 0x1
    ctx->pc = 0x22fd14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x22fd18: 0x307500ff  andi        $s5, $v1, 0xFF
    ctx->pc = 0x22fd18u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22fd1c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x22fd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x22fd20: 0xafa20150  sw          $v0, 0x150($sp)
    ctx->pc = 0x22fd20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 2));
    // 0x22fd24: 0x93a20130  lbu         $v0, 0x130($sp)
    ctx->pc = 0x22fd24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x22fd28: 0x8fa30150  lw          $v1, 0x150($sp)
    ctx->pc = 0x22fd28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x22fd2c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x22fd2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x22fd30: 0xa3a20130  sb          $v0, 0x130($sp)
    ctx->pc = 0x22fd30u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 304), (uint8_t)GPR_U32(ctx, 2));
    // 0x22fd34: 0x8fa20140  lw          $v0, 0x140($sp)
    ctx->pc = 0x22fd34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x22fd38: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x22fd38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x22fd3c: 0x1440fed8  bnez        $v0, . + 4 + (-0x128 << 2)
    ctx->pc = 0x22FD3Cu;
    {
        const bool branch_taken_0x22fd3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22fd3c) {
            ctx->pc = 0x22F8A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22f8a0;
        }
    }
    ctx->pc = 0x22FD44u;
    // 0x22fd44: 0x1000fec0  b           . + 4 + (-0x140 << 2)
    ctx->pc = 0x22FD44u;
    {
        const bool branch_taken_0x22fd44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fd44) {
            ctx->pc = 0x22F848u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22f848;
        }
    }
    ctx->pc = 0x22FD4Cu;
    // 0x22fd4c: 0x0  nop
    ctx->pc = 0x22fd4cu;
    // NOP
label_22fd50:
    // 0x22fd50: 0x32b200ff  andi        $s2, $s5, 0xFF
    ctx->pc = 0x22fd50u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x22fd54: 0x25d1821  addu        $v1, $s2, $sp
    ctx->pc = 0x22fd54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 29)));
    // 0x22fd58: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x22fd58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x22fd5c: 0x24730180  addiu       $s3, $v1, 0x180
    ctx->pc = 0x22fd5cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 384));
    // 0x22fd60: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x22fd60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x22fd64: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x22fd64u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x22fd68: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x22fd68u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x22fd6c: 0x1000ff90  b           . + 4 + (-0x70 << 2)
    ctx->pc = 0x22FD6Cu;
    {
        const bool branch_taken_0x22fd6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22FD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FD6Cu;
        // 0x22fd70: 0xa0430180  sb          $v1, 0x180($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 384), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fd6c) {
            ctx->pc = 0x22FBB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22fbb0;
        }
    }
    ctx->pc = 0x22FD74u;
    // 0x22fd74: 0x0  nop
    ctx->pc = 0x22fd74u;
    // NOP
label_22fd78:
    // 0x22fd78: 0x25d1021  addu        $v0, $s2, $sp
    ctx->pc = 0x22fd78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 29)));
    // 0x22fd7c: 0x90440180  lbu         $a0, 0x180($v0)
    ctx->pc = 0x22fd7cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 384)));
    // 0x22fd80: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x22fd80u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x22fd84: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x22FD84u;
    {
        const bool branch_taken_0x22fd84 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x22FD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FD84u;
        // 0x22fd88: 0x30820001  andi        $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fd84) {
            ctx->pc = 0x22FD98u;
            goto label_22fd98;
        }
    }
    ctx->pc = 0x22FD8Cu;
    // 0x22fd8c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x22FD8Cu;
    {
        const bool branch_taken_0x22fd8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fd8c) {
            ctx->pc = 0x22FD98u;
            goto label_22fd98;
        }
    }
    ctx->pc = 0x22FD94u;
    // 0x22fd94: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x22fd94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_22fd98:
    // 0x22fd98: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x22fd98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x22fd9c: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x22fd9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x22fda0: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x22fda0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x22fda4: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x22FDA4u;
    {
        const bool branch_taken_0x22fda4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22FDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FDA4u;
        // 0x22fda8: 0xa0430180  sb          $v1, 0x180($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 384), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fda4) {
            ctx->pc = 0x22FD08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22fd08;
        }
    }
    ctx->pc = 0x22FDACu;
    // 0x22fdac: 0x0  nop
    ctx->pc = 0x22fdacu;
    // NOP
label_22fdb0:
    // 0x22fdb0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x22fdb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22fdb4: 0xc088f08  jal         func_223C20
    ctx->pc = 0x22FDB4u;
    SET_GPR_U32(ctx, 31, 0x22FDBCu);
    ctx->pc = 0x22FDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22FDB4u;
    // 0x22fdb8: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223C20u, 0x22FDB4u, 0x22FDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FDBCu;
label_22fdbc:
    // 0x22fdbc: 0x50400037  beql        $v0, $zero, . + 4 + (0x37 << 2)
    ctx->pc = 0x22FDBCu;
    {
        const bool branch_taken_0x22fdbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fdbc) {
            ctx->pc = 0x22FDC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22FDBCu;
            // 0x22fdc0: 0x3c0102d  daddu       $v0, $fp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22FE9Cu;
            goto label_22fe9c;
        }
    }
    ctx->pc = 0x22FDC4u;
    // 0x22fdc4: 0x7ba30100  lq          $v1, 0x100($sp)
    ctx->pc = 0x22fdc4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x22fdc8: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x22fdc8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x22fdcc: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x22fdccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22fdd0: 0x64050002  daddiu      $a1, $zero, 0x2
    ctx->pc = 0x22fdd0u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
    // 0x22fdd4: 0x64060001  daddiu      $a2, $zero, 0x1
    ctx->pc = 0x22fdd4u;
    SET_GPR_S64(ctx, 6, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x22fdd8: 0x2464ffff  addiu       $a0, $v1, -0x1
    ctx->pc = 0x22fdd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x22fddc: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x22fddcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x22fde0: 0xa0400001  sb          $zero, 0x1($v0)
    ctx->pc = 0x22fde0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x22fde4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x22fde4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22fde8: 0xa0470002  sb          $a3, 0x2($v0)
    ctx->pc = 0x22fde8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 7));
    // 0x22fdec: 0xa0480003  sb          $t0, 0x3($v0)
    ctx->pc = 0x22fdecu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 8));
    // 0x22fdf0: 0xa0440004  sb          $a0, 0x4($v0)
    ctx->pc = 0x22fdf0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x22fdf4: 0xa0470005  sb          $a3, 0x5($v0)
    ctx->pc = 0x22fdf4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 7));
    // 0x22fdf8: 0x2404fffd  addiu       $a0, $zero, -0x3
    ctx->pc = 0x22fdf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x22fdfc: 0xa0470006  sb          $a3, 0x6($v0)
    ctx->pc = 0x22fdfcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 7));
    // 0x22fe00: 0x90470016  lbu         $a3, 0x16($v0)
    ctx->pc = 0x22fe00u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x22fe04: 0x93a3017f  lbu         $v1, 0x17F($sp)
    ctx->pc = 0x22fe04u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 383)));
    // 0x22fe08: 0xe42024  and         $a0, $a3, $a0
    ctx->pc = 0x22fe08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & GPR_U64(ctx, 4));
    // 0x22fe0c: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x22fe0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x22fe10: 0x60182d  daddu       $v1, $v1, $zero
    ctx->pc = 0x22fe10u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22fe14: 0x14680012  bne         $v1, $t0, . + 4 + (0x12 << 2)
    ctx->pc = 0x22FE14u;
    {
        const bool branch_taken_0x22fe14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 8));
        ctx->pc = 0x22FE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FE14u;
        // 0x22fe18: 0xa0440016  sb          $a0, 0x16($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 22), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fe14) {
            ctx->pc = 0x22FE60u;
            goto label_22fe60;
        }
    }
    ctx->pc = 0x22FE1Cu;
    // 0x22fe1c: 0x93a3017e  lbu         $v1, 0x17E($sp)
    ctx->pc = 0x22fe1cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 382)));
    // 0x22fe20: 0x60182d  daddu       $v1, $v1, $zero
    ctx->pc = 0x22fe20u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22fe24: 0x54600009  bnel        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x22FE24u;
    {
        const bool branch_taken_0x22fe24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x22fe24) {
            ctx->pc = 0x22FE28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22FE24u;
            // 0x22fe28: 0x90450016  lbu         $a1, 0x16($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 22)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22FE4Cu;
            goto label_22fe4c;
        }
    }
    ctx->pc = 0x22FE2Cu;
    // 0x22fe2c: 0x90450016  lbu         $a1, 0x16($v0)
    ctx->pc = 0x22fe2cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x22fe30: 0x30030001  andi        $v1, $zero, 0x1
    ctx->pc = 0x22fe30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)1);
    // 0x22fe34: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x22fe34u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x22fe38: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x22fe38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x22fe3c: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x22fe3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x22fe40: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x22fe40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x22fe44: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x22FE44u;
    {
        const bool branch_taken_0x22fe44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22FE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FE44u;
        // 0x22fe48: 0xa0430016  sb          $v1, 0x16($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 22), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fe44) {
            ctx->pc = 0x22FE60u;
            goto label_22fe60;
        }
    }
    ctx->pc = 0x22FE4Cu;
label_22fe4c:
    // 0x22fe4c: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x22fe4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x22fe50: 0x62080  sll         $a0, $a2, 2
    ctx->pc = 0x22fe50u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x22fe54: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x22fe54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x22fe58: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x22fe58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x22fe5c: 0xa0430016  sb          $v1, 0x16($v0)
    ctx->pc = 0x22fe5cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 22), (uint8_t)GPR_U32(ctx, 3));
label_22fe60:
    // 0x22fe60: 0x93a3017d  lbu         $v1, 0x17D($sp)
    ctx->pc = 0x22fe60u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 381)));
    // 0x22fe64: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x22fe64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22fe68: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22fe68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22fe6c: 0x14830008  bne         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x22FE6Cu;
    {
        const bool branch_taken_0x22fe6c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x22fe6c) {
            ctx->pc = 0x22FE90u;
            goto label_22fe90;
        }
    }
    ctx->pc = 0x22FE74u;
    // 0x22fe74: 0x90450016  lbu         $a1, 0x16($v0)
    ctx->pc = 0x22fe74u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x22fe78: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x22fe78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x22fe7c: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x22fe7cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x22fe80: 0x2403fff7  addiu       $v1, $zero, -0x9
    ctx->pc = 0x22fe80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x22fe84: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x22fe84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x22fe88: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x22fe88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x22fe8c: 0xa0430016  sb          $v1, 0x16($v0)
    ctx->pc = 0x22fe8cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 22), (uint8_t)GPR_U32(ctx, 3));
label_22fe90:
    // 0x22fe90: 0x26a20001  addiu       $v0, $s5, 0x1
    ctx->pc = 0x22fe90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x22fe94: 0x1000fe7c  b           . + 4 + (-0x184 << 2)
    ctx->pc = 0x22FE94u;
    {
        const bool branch_taken_0x22fe94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22FE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FE94u;
        // 0x22fe98: 0x305500ff  andi        $s5, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fe94) {
            ctx->pc = 0x22F888u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22f888;
        }
    }
    ctx->pc = 0x22FE9Cu;
label_22fe9c:
    // 0x22fe9c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x22fe9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x22fea0: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x22fea0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x22fea4: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x22fea4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x22fea8: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x22fea8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22feac: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x22feacu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22feb0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x22feb0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22feb4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x22feb4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22feb8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22feb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22febc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22febcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22fec0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22fec0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22fec4: 0x3e00008  jr          $ra
    ctx->pc = 0x22FEC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22FEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FEC4u;
        // 0x22fec8: 0x27bd01f0  addiu       $sp, $sp, 0x1F0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22FEC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22FECCu;
    // 0x22fecc: 0x0  nop
    ctx->pc = 0x22feccu;
    // NOP
    // 0x22fed0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x22fed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x22fed4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x22fed4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x22fed8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x22fed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x22fedc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x22fedcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x22fee0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22fee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22fee4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x22fee4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22fee8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22fee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22feec: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x22feecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22fef0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x22fef0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22fef4: 0xc08a010  jal         func_228040
    ctx->pc = 0x22FEF4u;
    SET_GPR_U32(ctx, 31, 0x22FEFCu);
    ctx->pc = 0x22FEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22FEF4u;
    // 0x22fef8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22FEF4u, 0x22FEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FEFCu;
label_22fefc:
    // 0x22fefc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22fefcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22ff00: 0x1043005a  beq         $v0, $v1, . + 4 + (0x5A << 2)
    ctx->pc = 0x22FF00u;
    {
        const bool branch_taken_0x22ff00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22ff00) {
            ctx->pc = 0x23006Cu;
            goto label_23006c;
        }
    }
    ctx->pc = 0x22FF08u;
    // 0x22ff08: 0xc088f80  jal         func_223E00
    ctx->pc = 0x22FF08u;
    SET_GPR_U32(ctx, 31, 0x22FF10u);
    ctx->pc = 0x223E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223E00u, 0x22FF08u, 0x22FF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FF10u;
label_22ff10:
    // 0x22ff10: 0xc08a010  jal         func_228040
    ctx->pc = 0x22FF10u;
    SET_GPR_U32(ctx, 31, 0x22FF18u);
    ctx->pc = 0x22FF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22FF10u;
    // 0x22ff14: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22FF10u, 0x22FF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FF18u;
label_22ff18:
    // 0x22ff18: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x22ff18u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22ff1c: 0x54480003  bnel        $v0, $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22FF1Cu;
    {
        const bool branch_taken_0x22ff1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 8));
        if (branch_taken_0x22ff1c) {
            ctx->pc = 0x22FF20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22FF1Cu;
            // 0x22ff20: 0x92140000  lbu         $s4, 0x0($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22FF2Cu;
            goto label_22ff2c;
        }
    }
    ctx->pc = 0x22FF24u;
    // 0x22ff24: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x22FF24u;
    {
        const bool branch_taken_0x22ff24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22FF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FF24u;
        // 0x22ff28: 0x641200ff  daddiu      $s2, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ff24) {
            ctx->pc = 0x22FF3Cu;
            goto label_22ff3c;
        }
    }
    ctx->pc = 0x22FF2Cu;
label_22ff2c:
    // 0x22ff2c: 0x2a820007  slti        $v0, $s4, 0x7
    ctx->pc = 0x22ff2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x22ff30: 0x54400034  bnel        $v0, $zero, . + 4 + (0x34 << 2)
    ctx->pc = 0x22FF30u;
    {
        const bool branch_taken_0x22ff30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22ff30) {
            ctx->pc = 0x22FF34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22FF30u;
            // 0x22ff34: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230004u;
            goto label_230004;
        }
    }
    ctx->pc = 0x22FF38u;
    // 0x22ff38: 0x641200ff  daddiu      $s2, $zero, 0xFF
    ctx->pc = 0x22ff38u;
    SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
label_22ff3c:
    // 0x22ff3c: 0xc08c1d8  jal         func_230760
    ctx->pc = 0x22FF3Cu;
    SET_GPR_U32(ctx, 31, 0x22FF44u);
    ctx->pc = 0x22FF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22FF3Cu;
    // 0x22ff40: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x230760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x230760u, 0x22FF3Cu, 0x22FF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FF44u;
label_22ff44:
    // 0x22ff44: 0xc08a010  jal         func_228040
    ctx->pc = 0x22FF44u;
    SET_GPR_U32(ctx, 31, 0x22FF4Cu);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22FF44u, 0x22FF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FF4Cu;
label_22ff4c:
    // 0x22ff4c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22ff4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22ff50: 0x10430028  beq         $v0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x22FF50u;
    {
        const bool branch_taken_0x22ff50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22ff50) {
            ctx->pc = 0x22FFF4u;
            goto label_22fff4;
        }
    }
    ctx->pc = 0x22FF58u;
    // 0x22ff58: 0xc08a010  jal         func_228040
    ctx->pc = 0x22FF58u;
    SET_GPR_U32(ctx, 31, 0x22FF60u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22FF58u, 0x22FF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FF60u;
label_22ff60:
    // 0x22ff60: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22ff60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22ff64: 0x10430023  beq         $v0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x22FF64u;
    {
        const bool branch_taken_0x22ff64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22ff64) {
            ctx->pc = 0x22FFF4u;
            goto label_22fff4;
        }
    }
    ctx->pc = 0x22FF6Cu;
    // 0x22ff6c: 0xc088f58  jal         func_223D60
    ctx->pc = 0x22FF6Cu;
    SET_GPR_U32(ctx, 31, 0x22FF74u);
    ctx->pc = 0x22FF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22FF6Cu;
    // 0x22ff70: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223D60u, 0x22FF6Cu, 0x22FF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FF74u;
label_22ff74:
    // 0x22ff74: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x22FF74u;
    {
        const bool branch_taken_0x22ff74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ff74) {
            ctx->pc = 0x22FFF4u;
            goto label_22fff4;
        }
    }
    ctx->pc = 0x22FF7Cu;
    // 0x22ff7c: 0xc08a010  jal         func_228040
    ctx->pc = 0x22FF7Cu;
    SET_GPR_U32(ctx, 31, 0x22FF84u);
    ctx->pc = 0x22FF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22FF7Cu;
    // 0x22ff80: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22FF7Cu, 0x22FF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FF84u;
label_22ff84:
    // 0x22ff84: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22ff84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22ff88: 0x1043001a  beq         $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x22FF88u;
    {
        const bool branch_taken_0x22ff88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22ff88) {
            ctx->pc = 0x22FFF4u;
            goto label_22fff4;
        }
    }
    ctx->pc = 0x22FF90u;
    // 0x22ff90: 0xc088f58  jal         func_223D60
    ctx->pc = 0x22FF90u;
    SET_GPR_U32(ctx, 31, 0x22FF98u);
    ctx->pc = 0x22FF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22FF90u;
    // 0x22ff94: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223D60u, 0x22FF90u, 0x22FF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FF98u;
label_22ff98:
    // 0x22ff98: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x22ff98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ff9c: 0x12200015  beqz        $s1, . + 4 + (0x15 << 2)
    ctx->pc = 0x22FF9Cu;
    {
        const bool branch_taken_0x22ff9c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ff9c) {
            ctx->pc = 0x22FFF4u;
            goto label_22fff4;
        }
    }
    ctx->pc = 0x22FFA4u;
    // 0x22ffa4: 0xc088f80  jal         func_223E00
    ctx->pc = 0x22FFA4u;
    SET_GPR_U32(ctx, 31, 0x22FFACu);
    ctx->pc = 0x22FFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22FFA4u;
    // 0x22ffa8: 0x92330000  lbu         $s3, 0x0($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223E00u, 0x22FFA4u, 0x22FFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FFACu;
label_22ffac:
    // 0x22ffac: 0xc08a010  jal         func_228040
    ctx->pc = 0x22FFACu;
    SET_GPR_U32(ctx, 31, 0x22FFB4u);
    ctx->pc = 0x22FFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22FFACu;
    // 0x22ffb0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22FFACu, 0x22FFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FFB4u;
label_22ffb4:
    // 0x22ffb4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22ffb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22ffb8: 0x5443001c  bnel        $v0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x22FFB8u;
    {
        const bool branch_taken_0x22ffb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22ffb8) {
            ctx->pc = 0x22FFBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22FFB8u;
            // 0x22ffbc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23002Cu;
            goto label_23002c;
        }
    }
    ctx->pc = 0x22FFC0u;
    // 0x22ffc0: 0x641000ff  daddiu      $s0, $zero, 0xFF
    ctx->pc = 0x22ffc0u;
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
label_22ffc4:
    // 0x22ffc4: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x22ffc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x22ffc8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x22ffc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x22ffcc: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x22FFCCu;
    {
        const bool branch_taken_0x22ffcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22ffcc) {
            ctx->pc = 0x22FFF4u;
            goto label_22fff4;
        }
    }
    ctx->pc = 0x22FFD4u;
    // 0x22ffd4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x22ffd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ffd8: 0xc088f08  jal         func_223C20
    ctx->pc = 0x22FFD8u;
    SET_GPR_U32(ctx, 31, 0x22FFE0u);
    ctx->pc = 0x22FFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22FFD8u;
    // 0x22ffdc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223C20u, 0x22FFD8u, 0x22FFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FFE0u;
label_22ffe0:
    // 0x22ffe0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x22FFE0u;
    {
        const bool branch_taken_0x22ffe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ffe0) {
            ctx->pc = 0x22FFF4u;
            goto label_22fff4;
        }
    }
    ctx->pc = 0x22FFE8u;
    // 0x22ffe8: 0xa2300003  sb          $s0, 0x3($s1)
    ctx->pc = 0x22ffe8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 16));
    // 0x22ffec: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x22ffecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x22fff0: 0xa2220002  sb          $v0, 0x2($s1)
    ctx->pc = 0x22fff0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 2));
label_22fff4:
    // 0x22fff4: 0xc08c150  jal         func_230540
    ctx->pc = 0x22FFF4u;
    SET_GPR_U32(ctx, 31, 0x22FFFCu);
    ctx->pc = 0x22FFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22FFF4u;
    // 0x22fff8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x230540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x230540u, 0x22FFF4u, 0x22FFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FFFCu;
label_22fffc:
    // 0x22fffc: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x22FFFCu;
    {
        const bool branch_taken_0x22fffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FFFCu;
        // 0x230000: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fffc) {
            ctx->pc = 0x230070u;
            goto label_230070;
        }
    }
    ctx->pc = 0x230004u;
label_230004:
    // 0x230004: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x230004u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230008: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x230008u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23000c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x23000cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230010: 0xc08bd98  jal         func_22F660
    ctx->pc = 0x230010u;
    SET_GPR_U32(ctx, 31, 0x230018u);
    ctx->pc = 0x230014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230010u;
    // 0x230014: 0x280482d  daddu       $t1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22F660u;
    goto label_22f660;
    ctx->pc = 0x230018u;
label_230018:
    // 0x230018: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x230018u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x23001c: 0x329200ff  andi        $s2, $s4, 0xFF
    ctx->pc = 0x23001cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x230020: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x230020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x230024: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
    ctx->pc = 0x230024u;
    {
        const bool branch_taken_0x230024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230024u;
        // 0x230028: 0xa2020000  sb          $v0, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230024) {
            ctx->pc = 0x22FF3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22ff3c;
        }
    }
    ctx->pc = 0x23002Cu;
label_23002c:
    // 0x23002c: 0xc088f58  jal         func_223D60
    ctx->pc = 0x23002Cu;
    SET_GPR_U32(ctx, 31, 0x230034u);
    ctx->pc = 0x223D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223D60u, 0x23002Cu, 0x230034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230034u;
label_230034:
    // 0x230034: 0x5200ffe3  beql        $s0, $zero, . + 4 + (-0x1D << 2)
    ctx->pc = 0x230034u;
    {
        const bool branch_taken_0x230034 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x230034) {
            ctx->pc = 0x230038u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230034u;
            // 0x230038: 0x641000ff  daddiu      $s0, $zero, 0xFF (Delay Slot)
            SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x22FFC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22ffc4;
        }
    }
    ctx->pc = 0x23003Cu;
    // 0x23003c: 0x5040ffe1  beql        $v0, $zero, . + 4 + (-0x1F << 2)
    ctx->pc = 0x23003Cu;
    {
        const bool branch_taken_0x23003c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23003c) {
            ctx->pc = 0x230040u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23003Cu;
            // 0x230040: 0x641000ff  daddiu      $s0, $zero, 0xFF (Delay Slot)
            SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x22FFC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22ffc4;
        }
    }
    ctx->pc = 0x230044u;
    // 0x230044: 0x90430006  lbu         $v1, 0x6($v0)
    ctx->pc = 0x230044u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x230048: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x230048u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x23004c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x23004cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x230050: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x230050u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x230054: 0x284100c2  slti        $at, $v0, 0xC2
    ctx->pc = 0x230054u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)194) ? 1 : 0);
    // 0x230058: 0x5020ffda  beql        $at, $zero, . + 4 + (-0x26 << 2)
    ctx->pc = 0x230058u;
    {
        const bool branch_taken_0x230058 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x230058) {
            ctx->pc = 0x23005Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230058u;
            // 0x23005c: 0x641000ff  daddiu      $s0, $zero, 0xFF (Delay Slot)
            SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x22FFC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22ffc4;
        }
    }
    ctx->pc = 0x230060u;
    // 0x230060: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x230060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x230064: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x230064u;
    {
        const bool branch_taken_0x230064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230064u;
        // 0x230068: 0x90500002  lbu         $s0, 0x2($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230064) {
            ctx->pc = 0x22FFC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22ffc4;
        }
    }
    ctx->pc = 0x23006Cu;
label_23006c:
    // 0x23006c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x23006cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_230070:
    // 0x230070: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x230070u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x230074: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x230074u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x230078: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x230078u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23007c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23007cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x230080: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x230080u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x230084: 0x3e00008  jr          $ra
    ctx->pc = 0x230084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x230088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230084u;
        // 0x230088: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230084u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23008Cu;
    // 0x23008c: 0x0  nop
    ctx->pc = 0x23008cu;
    // NOP
    // 0x230090: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x230090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x230094: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x230094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x230098: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x230098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x23009c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x23009cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2300a0: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x2300a0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2300a4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2300a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2300a8: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2300a8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2300ac: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2300acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2300b0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2300b0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2300b4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2300b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2300b8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2300b8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2300bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2300bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2300c0: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x2300c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2300c4: 0xc08a010  jal         func_228040
    ctx->pc = 0x2300C4u;
    SET_GPR_U32(ctx, 31, 0x2300CCu);
    ctx->pc = 0x2300C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2300C4u;
    // 0x2300c8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x2300C4u, 0x2300CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2300CCu;
label_2300cc:
    // 0x2300cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2300ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2300d0: 0x1043005b  beq         $v0, $v1, . + 4 + (0x5B << 2)
    ctx->pc = 0x2300D0u;
    {
        const bool branch_taken_0x2300d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2300d0) {
            ctx->pc = 0x230240u;
            goto label_230240;
        }
    }
    ctx->pc = 0x2300D8u;
    // 0x2300d8: 0xc088f80  jal         func_223E00
    ctx->pc = 0x2300D8u;
    SET_GPR_U32(ctx, 31, 0x2300E0u);
    ctx->pc = 0x223E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223E00u, 0x2300D8u, 0x2300E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2300E0u;
label_2300e0:
    // 0x2300e0: 0xc08a010  jal         func_228040
    ctx->pc = 0x2300E0u;
    SET_GPR_U32(ctx, 31, 0x2300E8u);
    ctx->pc = 0x2300E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2300E0u;
    // 0x2300e4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x2300E0u, 0x2300E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2300E8u;
label_2300e8:
    // 0x2300e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2300e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2300ec: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2300ECu;
    {
        const bool branch_taken_0x2300ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2300ec) {
            ctx->pc = 0x2300F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2300ECu;
            // 0x2300f0: 0x92300000  lbu         $s0, 0x0($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2300FCu;
            goto label_2300fc;
        }
    }
    ctx->pc = 0x2300F4u;
    // 0x2300f4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2300F4u;
    {
        const bool branch_taken_0x2300f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2300F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2300F4u;
        // 0x2300f8: 0x641200ff  daddiu      $s2, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2300f4) {
            ctx->pc = 0x23010Cu;
            goto label_23010c;
        }
    }
    ctx->pc = 0x2300FCu;
label_2300fc:
    // 0x2300fc: 0x2a020007  slti        $v0, $s0, 0x7
    ctx->pc = 0x2300fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x230100: 0x54400034  bnel        $v0, $zero, . + 4 + (0x34 << 2)
    ctx->pc = 0x230100u;
    {
        const bool branch_taken_0x230100 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x230100) {
            ctx->pc = 0x230104u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230100u;
            // 0x230104: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2301D4u;
            goto label_2301d4;
        }
    }
    ctx->pc = 0x230108u;
    // 0x230108: 0x641200ff  daddiu      $s2, $zero, 0xFF
    ctx->pc = 0x230108u;
    SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
label_23010c:
    // 0x23010c: 0xc08c1d8  jal         func_230760
    ctx->pc = 0x23010Cu;
    SET_GPR_U32(ctx, 31, 0x230114u);
    ctx->pc = 0x230110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23010Cu;
    // 0x230110: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x230760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x230760u, 0x23010Cu, 0x230114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230114u;
label_230114:
    // 0x230114: 0xc08a010  jal         func_228040
    ctx->pc = 0x230114u;
    SET_GPR_U32(ctx, 31, 0x23011Cu);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x230114u, 0x23011Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23011Cu;
label_23011c:
    // 0x23011c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23011cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230120: 0x10430028  beq         $v0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x230120u;
    {
        const bool branch_taken_0x230120 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x230120) {
            ctx->pc = 0x2301C4u;
            goto label_2301c4;
        }
    }
    ctx->pc = 0x230128u;
    // 0x230128: 0xc08a010  jal         func_228040
    ctx->pc = 0x230128u;
    SET_GPR_U32(ctx, 31, 0x230130u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x230128u, 0x230130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230130u;
label_230130:
    // 0x230130: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x230130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230134: 0x10430023  beq         $v0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x230134u;
    {
        const bool branch_taken_0x230134 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x230134) {
            ctx->pc = 0x2301C4u;
            goto label_2301c4;
        }
    }
    ctx->pc = 0x23013Cu;
    // 0x23013c: 0xc088f58  jal         func_223D60
    ctx->pc = 0x23013Cu;
    SET_GPR_U32(ctx, 31, 0x230144u);
    ctx->pc = 0x230140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23013Cu;
    // 0x230140: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223D60u, 0x23013Cu, 0x230144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230144u;
label_230144:
    // 0x230144: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x230144u;
    {
        const bool branch_taken_0x230144 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x230144) {
            ctx->pc = 0x2301C4u;
            goto label_2301c4;
        }
    }
    ctx->pc = 0x23014Cu;
    // 0x23014c: 0xc08a010  jal         func_228040
    ctx->pc = 0x23014Cu;
    SET_GPR_U32(ctx, 31, 0x230154u);
    ctx->pc = 0x230150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23014Cu;
    // 0x230150: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x23014Cu, 0x230154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230154u;
label_230154:
    // 0x230154: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x230154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230158: 0x1043001a  beq         $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x230158u;
    {
        const bool branch_taken_0x230158 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x230158) {
            ctx->pc = 0x2301C4u;
            goto label_2301c4;
        }
    }
    ctx->pc = 0x230160u;
    // 0x230160: 0xc088f58  jal         func_223D60
    ctx->pc = 0x230160u;
    SET_GPR_U32(ctx, 31, 0x230168u);
    ctx->pc = 0x230164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230160u;
    // 0x230164: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223D60u, 0x230160u, 0x230168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230168u;
label_230168:
    // 0x230168: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x230168u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23016c: 0x12200015  beqz        $s1, . + 4 + (0x15 << 2)
    ctx->pc = 0x23016Cu;
    {
        const bool branch_taken_0x23016c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x23016c) {
            ctx->pc = 0x2301C4u;
            goto label_2301c4;
        }
    }
    ctx->pc = 0x230174u;
    // 0x230174: 0xc088f80  jal         func_223E00
    ctx->pc = 0x230174u;
    SET_GPR_U32(ctx, 31, 0x23017Cu);
    ctx->pc = 0x230178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230174u;
    // 0x230178: 0x92330000  lbu         $s3, 0x0($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223E00u, 0x230174u, 0x23017Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23017Cu;
label_23017c:
    // 0x23017c: 0xc08a010  jal         func_228040
    ctx->pc = 0x23017Cu;
    SET_GPR_U32(ctx, 31, 0x230184u);
    ctx->pc = 0x230180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23017Cu;
    // 0x230180: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x23017Cu, 0x230184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230184u;
label_230184:
    // 0x230184: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x230184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230188: 0x5443001d  bnel        $v0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x230188u;
    {
        const bool branch_taken_0x230188 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x230188) {
            ctx->pc = 0x23018Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230188u;
            // 0x23018c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230200u;
            goto label_230200;
        }
    }
    ctx->pc = 0x230190u;
    // 0x230190: 0x641000ff  daddiu      $s0, $zero, 0xFF
    ctx->pc = 0x230190u;
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
label_230194:
    // 0x230194: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x230194u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x230198: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x230198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x23019c: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x23019Cu;
    {
        const bool branch_taken_0x23019c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23019c) {
            ctx->pc = 0x2301C4u;
            goto label_2301c4;
        }
    }
    ctx->pc = 0x2301A4u;
    // 0x2301a4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2301a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2301a8: 0xc088f08  jal         func_223C20
    ctx->pc = 0x2301A8u;
    SET_GPR_U32(ctx, 31, 0x2301B0u);
    ctx->pc = 0x2301ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2301A8u;
    // 0x2301ac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223C20u, 0x2301A8u, 0x2301B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2301B0u;
label_2301b0:
    // 0x2301b0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2301B0u;
    {
        const bool branch_taken_0x2301b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2301b0) {
            ctx->pc = 0x2301C4u;
            goto label_2301c4;
        }
    }
    ctx->pc = 0x2301B8u;
    // 0x2301b8: 0xa2300003  sb          $s0, 0x3($s1)
    ctx->pc = 0x2301b8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 16));
    // 0x2301bc: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x2301bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x2301c0: 0xa2220002  sb          $v0, 0x2($s1)
    ctx->pc = 0x2301c0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 2));
label_2301c4:
    // 0x2301c4: 0xc08c150  jal         func_230540
    ctx->pc = 0x2301C4u;
    SET_GPR_U32(ctx, 31, 0x2301CCu);
    ctx->pc = 0x2301C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2301C4u;
    // 0x2301c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x230540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x230540u, 0x2301C4u, 0x2301CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2301CCu;
label_2301cc:
    // 0x2301cc: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x2301CCu;
    {
        const bool branch_taken_0x2301cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2301D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2301CCu;
        // 0x2301d0: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2301cc) {
            ctx->pc = 0x230244u;
            goto label_230244;
        }
    }
    ctx->pc = 0x2301D4u;
label_2301d4:
    // 0x2301d4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2301d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2301d8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2301d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2301dc: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2301dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2301e0: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x2301e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2301e4: 0xc08bd98  jal         func_22F660
    ctx->pc = 0x2301E4u;
    SET_GPR_U32(ctx, 31, 0x2301ECu);
    ctx->pc = 0x2301E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2301E4u;
    // 0x2301e8: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22F660u;
    goto label_22f660;
    ctx->pc = 0x2301ECu;
label_2301ec:
    // 0x2301ec: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x2301ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2301f0: 0x321200ff  andi        $s2, $s0, 0xFF
    ctx->pc = 0x2301f0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2301f4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2301f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2301f8: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
    ctx->pc = 0x2301F8u;
    {
        const bool branch_taken_0x2301f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2301FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2301F8u;
        // 0x2301fc: 0xa2220000  sb          $v0, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2301f8) {
            ctx->pc = 0x23010Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23010c;
        }
    }
    ctx->pc = 0x230200u;
label_230200:
    // 0x230200: 0xc088f58  jal         func_223D60
    ctx->pc = 0x230200u;
    SET_GPR_U32(ctx, 31, 0x230208u);
    ctx->pc = 0x223D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223D60u, 0x230200u, 0x230208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230208u;
label_230208:
    // 0x230208: 0x5200ffe2  beql        $s0, $zero, . + 4 + (-0x1E << 2)
    ctx->pc = 0x230208u;
    {
        const bool branch_taken_0x230208 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x230208) {
            ctx->pc = 0x23020Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230208u;
            // 0x23020c: 0x641000ff  daddiu      $s0, $zero, 0xFF (Delay Slot)
            SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x230194u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_230194;
        }
    }
    ctx->pc = 0x230210u;
    // 0x230210: 0x5040ffe0  beql        $v0, $zero, . + 4 + (-0x20 << 2)
    ctx->pc = 0x230210u;
    {
        const bool branch_taken_0x230210 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x230210) {
            ctx->pc = 0x230214u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230210u;
            // 0x230214: 0x641000ff  daddiu      $s0, $zero, 0xFF (Delay Slot)
            SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x230194u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_230194;
        }
    }
    ctx->pc = 0x230218u;
    // 0x230218: 0x90430006  lbu         $v1, 0x6($v0)
    ctx->pc = 0x230218u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x23021c: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x23021cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x230220: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x230220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x230224: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x230224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x230228: 0x284100c2  slti        $at, $v0, 0xC2
    ctx->pc = 0x230228u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)194) ? 1 : 0);
    // 0x23022c: 0x5020ffd9  beql        $at, $zero, . + 4 + (-0x27 << 2)
    ctx->pc = 0x23022Cu;
    {
        const bool branch_taken_0x23022c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x23022c) {
            ctx->pc = 0x230230u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23022Cu;
            // 0x230230: 0x641000ff  daddiu      $s0, $zero, 0xFF (Delay Slot)
            SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x230194u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_230194;
        }
    }
    ctx->pc = 0x230234u;
    // 0x230234: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x230234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x230238: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x230238u;
    {
        const bool branch_taken_0x230238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23023Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230238u;
        // 0x23023c: 0x90500002  lbu         $s0, 0x2($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230238) {
            ctx->pc = 0x230194u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_230194;
        }
    }
    ctx->pc = 0x230240u;
label_230240:
    // 0x230240: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x230240u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_230244:
    // 0x230244: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x230244u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x230248: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x230248u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23024c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x23024cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x230250: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x230250u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x230254: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x230254u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x230258: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x230258u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23025c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23025cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x230260: 0x3e00008  jr          $ra
    ctx->pc = 0x230260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x230264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230260u;
        // 0x230264: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230260u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x230268u;
    // 0x230268: 0x0  nop
    ctx->pc = 0x230268u;
    // NOP
    // 0x23026c: 0x0  nop
    ctx->pc = 0x23026cu;
    // NOP
    // 0x230270: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x230270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x230274: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x230274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x230278: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x230278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23027c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x23027cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230280: 0xc088f80  jal         func_223E00
    ctx->pc = 0x230280u;
    SET_GPR_U32(ctx, 31, 0x230288u);
    ctx->pc = 0x230284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230280u;
    // 0x230284: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223E00u, 0x230280u, 0x230288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230288u;
label_230288:
    // 0x230288: 0xc08a010  jal         func_228040
    ctx->pc = 0x230288u;
    SET_GPR_U32(ctx, 31, 0x230290u);
    ctx->pc = 0x23028Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230288u;
    // 0x23028c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x230288u, 0x230290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230290u;
label_230290:
    // 0x230290: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x230290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230294: 0x10430014  beq         $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x230294u;
    {
        const bool branch_taken_0x230294 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x230294) {
            ctx->pc = 0x2302E8u;
            goto label_2302e8;
        }
    }
    ctx->pc = 0x23029Cu;
    // 0x23029c: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x23029cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2302a0: 0x4082a  slt         $at, $zero, $a0
    ctx->pc = 0x2302a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x2302a4: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x2302A4u;
    {
        const bool branch_taken_0x2302a4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2302A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2302A4u;
        // 0x2302a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2302a4) {
            ctx->pc = 0x2302D0u;
            goto label_2302d0;
        }
    }
    ctx->pc = 0x2302ACu;
label_2302ac:
    // 0x2302ac: 0x28a30060  slti        $v1, $a1, 0x60
    ctx->pc = 0x2302acu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)96) ? 1 : 0);
    // 0x2302b0: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2302B0u;
    {
        const bool branch_taken_0x2302b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2302b0) {
            ctx->pc = 0x2302D8u;
            goto label_2302d8;
        }
    }
    ctx->pc = 0x2302B8u;
label_2302b8:
    // 0x2302b8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x2302b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2302bc: 0xa4182a  slt         $v1, $a1, $a0
    ctx->pc = 0x2302bcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x2302c0: 0x0  nop
    ctx->pc = 0x2302c0u;
    // NOP
    // 0x2302c4: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2302C4u;
    {
        const bool branch_taken_0x2302c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2302c4) {
            ctx->pc = 0x2302ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2302ac;
        }
    }
    ctx->pc = 0x2302CCu;
    // 0x2302cc: 0x0  nop
    ctx->pc = 0x2302ccu;
    // NOP
label_2302d0:
    // 0x2302d0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2302D0u;
    {
        const bool branch_taken_0x2302d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2302d0) {
            ctx->pc = 0x2302E8u;
            goto label_2302e8;
        }
    }
    ctx->pc = 0x2302D8u;
label_2302d8:
    // 0x2302d8: 0x2051821  addu        $v1, $s0, $a1
    ctx->pc = 0x2302d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x2302dc: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x2302DCu;
    {
        const bool branch_taken_0x2302dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2302E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2302DCu;
        // 0x2302e0: 0xa06500c4  sb          $a1, 0xC4($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 196), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2302dc) {
            ctx->pc = 0x2302B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2302b8;
        }
    }
    ctx->pc = 0x2302E4u;
    // 0x2302e4: 0x0  nop
    ctx->pc = 0x2302e4u;
    // NOP
label_2302e8:
    // 0x2302e8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2302e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2302ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2302ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2302f0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2302f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2302f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2302F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2302F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2302F4u;
        // 0x2302f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2302F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2302FCu;
    // 0x2302fc: 0x0  nop
    ctx->pc = 0x2302fcu;
    // NOP
    // 0x230300: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x230300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x230304: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x230304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x230308: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x230308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x23030c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23030cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x230310: 0xc08a010  jal         func_228040
    ctx->pc = 0x230310u;
    SET_GPR_U32(ctx, 31, 0x230318u);
    ctx->pc = 0x230314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230310u;
    // 0x230314: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x230310u, 0x230318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230318u;
label_230318:
    // 0x230318: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x230318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23031c: 0x10430082  beq         $v0, $v1, . + 4 + (0x82 << 2)
    ctx->pc = 0x23031Cu;
    {
        const bool branch_taken_0x23031c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x23031c) {
            ctx->pc = 0x230528u;
            goto label_230528;
        }
    }
    ctx->pc = 0x230324u;
    // 0x230324: 0x8f8383b0  lw          $v1, -0x7C50($gp)
    ctx->pc = 0x230324u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
    // 0x230328: 0x9c630020  lwu         $v1, 0x20($v1)
    ctx->pc = 0x230328u;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x23032c: 0x30630008  andi        $v1, $v1, 0x8
    ctx->pc = 0x23032cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x230330: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x230330u;
    {
        const bool branch_taken_0x230330 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x230330) {
            ctx->pc = 0x230340u;
            goto label_230340;
        }
    }
    ctx->pc = 0x230338u;
    // 0x230338: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x230338u;
    {
        const bool branch_taken_0x230338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23033Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230338u;
        // 0x23033c: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230338) {
            ctx->pc = 0x23052Cu;
            goto label_23052c;
        }
    }
    ctx->pc = 0x230340u;
label_230340:
    // 0x230340: 0xc088f80  jal         func_223E00
    ctx->pc = 0x230340u;
    SET_GPR_U32(ctx, 31, 0x230348u);
    ctx->pc = 0x223E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223E00u, 0x230340u, 0x230348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230348u;
label_230348:
    // 0x230348: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x230348u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23034c: 0x12000076  beqz        $s0, . + 4 + (0x76 << 2)
    ctx->pc = 0x23034Cu;
    {
        const bool branch_taken_0x23034c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x23034c) {
            ctx->pc = 0x230528u;
            goto label_230528;
        }
    }
    ctx->pc = 0x230354u;
    // 0x230354: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x230354u;
    SET_GPR_U32(ctx, 31, 0x23035Cu);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x230354u, 0x23035Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23035Cu;
label_23035c:
    // 0x23035c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x23035cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x230360: 0x24030039  addiu       $v1, $zero, 0x39
    ctx->pc = 0x230360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x230364: 0x10830042  beq         $a0, $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x230364u;
    {
        const bool branch_taken_0x230364 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x230364) {
            ctx->pc = 0x230470u;
            goto label_230470;
        }
    }
    ctx->pc = 0x23036Cu;
    // 0x23036c: 0x2403002d  addiu       $v1, $zero, 0x2D
    ctx->pc = 0x23036cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x230370: 0x1083003f  beq         $a0, $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x230370u;
    {
        const bool branch_taken_0x230370 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x230370) {
            ctx->pc = 0x230470u;
            goto label_230470;
        }
    }
    ctx->pc = 0x230378u;
    // 0x230378: 0x24030037  addiu       $v1, $zero, 0x37
    ctx->pc = 0x230378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x23037c: 0x10830039  beq         $a0, $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x23037Cu;
    {
        const bool branch_taken_0x23037c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23037c) {
            ctx->pc = 0x230464u;
            goto label_230464;
        }
    }
    ctx->pc = 0x230384u;
    // 0x230384: 0x24030035  addiu       $v1, $zero, 0x35
    ctx->pc = 0x230384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x230388: 0x10830033  beq         $a0, $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x230388u;
    {
        const bool branch_taken_0x230388 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x230388) {
            ctx->pc = 0x230458u;
            goto label_230458;
        }
    }
    ctx->pc = 0x230390u;
    // 0x230390: 0x24030031  addiu       $v1, $zero, 0x31
    ctx->pc = 0x230390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x230394: 0x1083002d  beq         $a0, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x230394u;
    {
        const bool branch_taken_0x230394 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x230394) {
            ctx->pc = 0x23044Cu;
            goto label_23044c;
        }
    }
    ctx->pc = 0x23039Cu;
    // 0x23039c: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x23039cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x2303a0: 0x10830027  beq         $a0, $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x2303A0u;
    {
        const bool branch_taken_0x2303a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2303a0) {
            ctx->pc = 0x230440u;
            goto label_230440;
        }
    }
    ctx->pc = 0x2303A8u;
    // 0x2303a8: 0x2403002b  addiu       $v1, $zero, 0x2B
    ctx->pc = 0x2303a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x2303ac: 0x10830021  beq         $a0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x2303ACu;
    {
        const bool branch_taken_0x2303ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2303ac) {
            ctx->pc = 0x230434u;
            goto label_230434;
        }
    }
    ctx->pc = 0x2303B4u;
    // 0x2303b4: 0x2403002a  addiu       $v1, $zero, 0x2A
    ctx->pc = 0x2303b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x2303b8: 0x1083001b  beq         $a0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x2303B8u;
    {
        const bool branch_taken_0x2303b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2303b8) {
            ctx->pc = 0x230428u;
            goto label_230428;
        }
    }
    ctx->pc = 0x2303C0u;
    // 0x2303c0: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2303c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2303c4: 0x10830015  beq         $a0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x2303C4u;
    {
        const bool branch_taken_0x2303c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2303c4) {
            ctx->pc = 0x23041Cu;
            goto label_23041c;
        }
    }
    ctx->pc = 0x2303CCu;
    // 0x2303cc: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x2303ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2303d0: 0x10830012  beq         $a0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x2303D0u;
    {
        const bool branch_taken_0x2303d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2303d0) {
            ctx->pc = 0x23041Cu;
            goto label_23041c;
        }
    }
    ctx->pc = 0x2303D8u;
    // 0x2303d8: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x2303d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2303dc: 0x1083000f  beq         $a0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x2303DCu;
    {
        const bool branch_taken_0x2303dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2303dc) {
            ctx->pc = 0x23041Cu;
            goto label_23041c;
        }
    }
    ctx->pc = 0x2303E4u;
    // 0x2303e4: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x2303e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2303e8: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x2303E8u;
    {
        const bool branch_taken_0x2303e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2303e8) {
            ctx->pc = 0x23041Cu;
            goto label_23041c;
        }
    }
    ctx->pc = 0x2303F0u;
    // 0x2303f0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2303f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2303f4: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2303F4u;
    {
        const bool branch_taken_0x2303f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2303f4) {
            ctx->pc = 0x23041Cu;
            goto label_23041c;
        }
    }
    ctx->pc = 0x2303FCu;
    // 0x2303fc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2303fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x230400: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x230400u;
    {
        const bool branch_taken_0x230400 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x230400) {
            ctx->pc = 0x23041Cu;
            goto label_23041c;
        }
    }
    ctx->pc = 0x230408u;
    // 0x230408: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x230408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23040c: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23040Cu;
    {
        const bool branch_taken_0x23040c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23040c) {
            ctx->pc = 0x23041Cu;
            goto label_23041c;
        }
    }
    ctx->pc = 0x230414u;
    // 0x230414: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x230414u;
    {
        const bool branch_taken_0x230414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x230414) {
            ctx->pc = 0x2304A0u;
            goto label_2304a0;
        }
    }
    ctx->pc = 0x23041Cu;
label_23041c:
    // 0x23041c: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x23041cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x230420: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x230420u;
    {
        const bool branch_taken_0x230420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230420u;
        // 0x230424: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230420) {
            ctx->pc = 0x230478u;
            goto label_230478;
        }
    }
    ctx->pc = 0x230428u;
label_230428:
    // 0x230428: 0x64040001  daddiu      $a0, $zero, 0x1
    ctx->pc = 0x230428u;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x23042c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x23042Cu;
    {
        const bool branch_taken_0x23042c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23042Cu;
        // 0x230430: 0x64030002  daddiu      $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x23042c) {
            ctx->pc = 0x230478u;
            goto label_230478;
        }
    }
    ctx->pc = 0x230434u;
label_230434:
    // 0x230434: 0x64040002  daddiu      $a0, $zero, 0x2
    ctx->pc = 0x230434u;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
    // 0x230438: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x230438u;
    {
        const bool branch_taken_0x230438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23043Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230438u;
        // 0x23043c: 0x64030003  daddiu      $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x230438) {
            ctx->pc = 0x230478u;
            goto label_230478;
        }
    }
    ctx->pc = 0x230440u;
label_230440:
    // 0x230440: 0x64040001  daddiu      $a0, $zero, 0x1
    ctx->pc = 0x230440u;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x230444: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x230444u;
    {
        const bool branch_taken_0x230444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230444u;
        // 0x230448: 0x64030002  daddiu      $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x230444) {
            ctx->pc = 0x230478u;
            goto label_230478;
        }
    }
    ctx->pc = 0x23044Cu;
label_23044c:
    // 0x23044c: 0x64040002  daddiu      $a0, $zero, 0x2
    ctx->pc = 0x23044cu;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
    // 0x230450: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x230450u;
    {
        const bool branch_taken_0x230450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230450u;
        // 0x230454: 0x64030003  daddiu      $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x230450) {
            ctx->pc = 0x230478u;
            goto label_230478;
        }
    }
    ctx->pc = 0x230458u;
label_230458:
    // 0x230458: 0x64040001  daddiu      $a0, $zero, 0x1
    ctx->pc = 0x230458u;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x23045c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x23045Cu;
    {
        const bool branch_taken_0x23045c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23045Cu;
        // 0x230460: 0x64030002  daddiu      $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x23045c) {
            ctx->pc = 0x230478u;
            goto label_230478;
        }
    }
    ctx->pc = 0x230464u;
label_230464:
    // 0x230464: 0x64040001  daddiu      $a0, $zero, 0x1
    ctx->pc = 0x230464u;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x230468: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x230468u;
    {
        const bool branch_taken_0x230468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23046Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230468u;
        // 0x23046c: 0x64030002  daddiu      $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x230468) {
            ctx->pc = 0x230478u;
            goto label_230478;
        }
    }
    ctx->pc = 0x230470u;
label_230470:
    // 0x230470: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x230470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230474: 0x64030001  daddiu      $v1, $zero, 0x1
    ctx->pc = 0x230474u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_230478:
    // 0x230478: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x230478u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x23047c: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x23047cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x230480: 0x230182a  slt         $v1, $s1, $s0
    ctx->pc = 0x230480u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x230484: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x230484u;
    {
        const bool branch_taken_0x230484 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x230484) {
            ctx->pc = 0x2304A8u;
            goto label_2304a8;
        }
    }
    ctx->pc = 0x23048Cu;
    // 0x23048c: 0x8f8483b0  lw          $a0, -0x7C50($gp)
    ctx->pc = 0x23048cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
label_230490:
    // 0x230490: 0x8c830020  lw          $v1, 0x20($a0)
    ctx->pc = 0x230490u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x230494: 0x34630008  ori         $v1, $v1, 0x8
    ctx->pc = 0x230494u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
    // 0x230498: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x230498u;
    {
        const bool branch_taken_0x230498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23049Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230498u;
        // 0x23049c: 0xac830020  sw          $v1, 0x20($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230498) {
            ctx->pc = 0x230528u;
            goto label_230528;
        }
    }
    ctx->pc = 0x2304A0u;
label_2304a0:
    // 0x2304a0: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x2304A0u;
    {
        const bool branch_taken_0x2304a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2304a0) {
            ctx->pc = 0x230528u;
            goto label_230528;
        }
    }
    ctx->pc = 0x2304A8u;
label_2304a8:
    // 0x2304a8: 0xc08a010  jal         func_228040
    ctx->pc = 0x2304A8u;
    SET_GPR_U32(ctx, 31, 0x2304B0u);
    ctx->pc = 0x2304ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2304A8u;
    // 0x2304ac: 0x323200ff  andi        $s2, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x2304A8u, 0x2304B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2304B0u;
label_2304b0:
    // 0x2304b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2304b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2304b4: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2304B4u;
    {
        const bool branch_taken_0x2304b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2304b4) {
            ctx->pc = 0x2304C8u;
            goto label_2304c8;
        }
    }
    ctx->pc = 0x2304BCu;
    // 0x2304bc: 0xc088f58  jal         func_223D60
    ctx->pc = 0x2304BCu;
    SET_GPR_U32(ctx, 31, 0x2304C4u);
    ctx->pc = 0x2304C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2304BCu;
    // 0x2304c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223D60u, 0x2304BCu, 0x2304C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2304C4u;
label_2304c4:
    // 0x2304c4: 0x0  nop
    ctx->pc = 0x2304c4u;
    // NOP
label_2304c8:
    // 0x2304c8: 0xc08a010  jal         func_228040
    ctx->pc = 0x2304C8u;
    SET_GPR_U32(ctx, 31, 0x2304D0u);
    ctx->pc = 0x2304CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2304C8u;
    // 0x2304cc: 0x323200ff  andi        $s2, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x2304C8u, 0x2304D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2304D0u;
label_2304d0:
    // 0x2304d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2304d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2304d4: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x2304D4u;
    {
        const bool branch_taken_0x2304d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2304d4) {
            ctx->pc = 0x230508u;
            goto label_230508;
        }
    }
    ctx->pc = 0x2304DCu;
    // 0x2304dc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2304dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2304e0:
    // 0x2304e0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x2304e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2304e4: 0x3182a  slt         $v1, $zero, $v1
    ctx->pc = 0x2304e4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2304e8: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x2304E8u;
    {
        const bool branch_taken_0x2304e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2304e8) {
            ctx->pc = 0x230528u;
            goto label_230528;
        }
    }
    ctx->pc = 0x2304F0u;
    // 0x2304f0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2304f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2304f4: 0x230182a  slt         $v1, $s1, $s0
    ctx->pc = 0x2304f4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2304f8: 0x1460ffeb  bnez        $v1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x2304F8u;
    {
        const bool branch_taken_0x2304f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2304f8) {
            ctx->pc = 0x2304A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2304a8;
        }
    }
    ctx->pc = 0x230500u;
    // 0x230500: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x230500u;
    {
        const bool branch_taken_0x230500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230500u;
        // 0x230504: 0x8f8483b0  lw          $a0, -0x7C50($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230500) {
            ctx->pc = 0x230490u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_230490;
        }
    }
    ctx->pc = 0x230508u;
label_230508:
    // 0x230508: 0xc088f58  jal         func_223D60
    ctx->pc = 0x230508u;
    SET_GPR_U32(ctx, 31, 0x230510u);
    ctx->pc = 0x23050Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230508u;
    // 0x23050c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223D60u, 0x230508u, 0x230510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230510u;
label_230510:
    // 0x230510: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x230510u;
    {
        const bool branch_taken_0x230510 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x230510) {
            ctx->pc = 0x230520u;
            goto label_230520;
        }
    }
    ctx->pc = 0x230518u;
    // 0x230518: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x230518u;
    {
        const bool branch_taken_0x230518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23051Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230518u;
        // 0x23051c: 0x9043000a  lbu         $v1, 0xA($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230518) {
            ctx->pc = 0x2304E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2304e0;
        }
    }
    ctx->pc = 0x230520u;
label_230520:
    // 0x230520: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x230520u;
    {
        const bool branch_taken_0x230520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230520u;
        // 0x230524: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230520) {
            ctx->pc = 0x2304E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2304e0;
        }
    }
    ctx->pc = 0x230528u;
label_230528:
    // 0x230528: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x230528u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_23052c:
    // 0x23052c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x23052cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x230530: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x230530u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x230534: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x230534u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x230538: 0x3e00008  jr          $ra
    ctx->pc = 0x230538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23053Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230538u;
        // 0x23053c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230538u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x230540u;
}
