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

// Function: sub_002B55E0
// Address: 0x2b55e0 - 0x2b5800
void sub_002B55E0_0x2b55e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B55E0_0x2b55e0");
#endif

    switch (ctx->pc) {
        case 0x2b560cu: goto label_2b560c;
        case 0x2b5650u: goto label_2b5650;
        case 0x2b56e4u: goto label_2b56e4;
        case 0x2b5700u: goto label_2b5700;
        case 0x2b5720u: goto label_2b5720;
        case 0x2b573cu: goto label_2b573c;
        case 0x2b575cu: goto label_2b575c;
        case 0x2b57acu: goto label_2b57ac;
        default: break;
    }

    ctx->pc = 0x2b55e0u;

    // 0x2b55e0: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x2b55e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2b55e4: 0x2c410006  sltiu       $at, $v0, 0x6
    ctx->pc = 0x2b55e4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x2b55e8: 0x10200083  beqz        $at, . + 4 + (0x83 << 2)
    ctx->pc = 0x2B55E8u;
    {
        const bool branch_taken_0x2b55e8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b55e8) {
            ctx->pc = 0x2B57F8u;
            goto label_2b57f8;
        }
    }
    ctx->pc = 0x2B55F0u;
    // 0x2b55f0: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2b55f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2b55f4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2b55f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2b55f8: 0x2463b2f0  addiu       $v1, $v1, -0x4D10
    ctx->pc = 0x2b55f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947568));
    // 0x2b55fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2b55fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b5600: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2b5600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2b5604: 0x400008  jr          $v0
    ctx->pc = 0x2B5604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2B560Cu: goto label_2b560c;
            case 0x2B5650u: goto label_2b5650;
            case 0x2B56E4u: goto label_2b56e4;
            case 0x2B5720u: goto label_2b5720;
            case 0x2B575Cu: goto label_2b575c;
            case 0x2B57ACu: goto label_2b57ac;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B5604u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2B560Cu;
label_2b560c:
    // 0x2b560c: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x2b560cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x2b5610: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x2b5610u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x2b5614: 0x90850010  lbu         $a1, 0x10($a0)
    ctx->pc = 0x2b5614u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x2b5618: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2b5618u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2b561c: 0x3063007f  andi        $v1, $v1, 0x7F
    ctx->pc = 0x2b561cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x2b5620: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2b5620u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2b5624: 0x30a4007f  andi        $a0, $a1, 0x7F
    ctx->pc = 0x2b5624u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)127);
    // 0x2b5628: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2b5628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b562c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2b562cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2b5630: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2b5630u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2b5634: 0x0  nop
    ctx->pc = 0x2b5634u;
    // NOP
    // 0x2b5638: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2b5638u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2b563c: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x2b563cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x2b5640: 0x0  nop
    ctx->pc = 0x2b5640u;
    // NOP
    // 0x2b5644: 0x0  nop
    ctx->pc = 0x2b5644u;
    // NOP
    // 0x2b5648: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x2B5648u;
    {
        const bool branch_taken_0x2b5648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b5648) {
            ctx->pc = 0x2B57F8u;
            goto label_2b57f8;
        }
    }
    ctx->pc = 0x2B5650u;
label_2b5650:
    // 0x2b5650: 0x3c024190  lui         $v0, 0x4190
    ctx->pc = 0x2b5650u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16784 << 16));
    // 0x2b5654: 0x90890018  lbu         $t1, 0x18($a0)
    ctx->pc = 0x2b5654u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2b5658: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2b5658u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2b565c: 0x9088000a  lbu         $t0, 0xA($a0)
    ctx->pc = 0x2b565cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x2b5660: 0x9086000e  lbu         $a2, 0xE($a0)
    ctx->pc = 0x2b5660u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x2b5664: 0x90830013  lbu         $v1, 0x13($a0)
    ctx->pc = 0x2b5664u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19)));
    // 0x2b5668: 0x90820014  lbu         $v0, 0x14($a0)
    ctx->pc = 0x2b5668u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x2b566c: 0x9087000c  lbu         $a3, 0xC($a0)
    ctx->pc = 0x2b566cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x2b5670: 0x90850010  lbu         $a1, 0x10($a0)
    ctx->pc = 0x2b5670u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x2b5674: 0x3129007f  andi        $t1, $t1, 0x7F
    ctx->pc = 0x2b5674u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)127);
    // 0x2b5678: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x2b5678u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x2b567c: 0x30c6007f  andi        $a2, $a2, 0x7F
    ctx->pc = 0x2b567cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)127);
    // 0x2b5680: 0x3063007f  andi        $v1, $v1, 0x7F
    ctx->pc = 0x2b5680u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x2b5684: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x2b5684u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x2b5688: 0x92040  sll         $a0, $t1, 1
    ctx->pc = 0x2b5688u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x2b568c: 0x894821  addu        $t1, $a0, $t1
    ctx->pc = 0x2b568cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x2b5690: 0x30e4007f  andi        $a0, $a3, 0x7F
    ctx->pc = 0x2b5690u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x2b5694: 0x94840  sll         $t1, $t1, 1
    ctx->pc = 0x2b5694u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x2b5698: 0x43840  sll         $a3, $a0, 1
    ctx->pc = 0x2b5698u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2b569c: 0x30a4007f  andi        $a0, $a1, 0x7F
    ctx->pc = 0x2b569cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)127);
    // 0x2b56a0: 0x62840  sll         $a1, $a2, 1
    ctx->pc = 0x2b56a0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x2b56a4: 0x83080  sll         $a2, $t0, 2
    ctx->pc = 0x2b56a4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x2b56a8: 0xc83021  addu        $a2, $a2, $t0
    ctx->pc = 0x2b56a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x2b56ac: 0x1263021  addu        $a2, $t1, $a2
    ctx->pc = 0x2b56acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
    // 0x2b56b0: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x2b56b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x2b56b4: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x2b56b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2b56b8: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2b56b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2b56bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2b56bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2b56c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2b56c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b56c4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2b56c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2b56c8: 0x0  nop
    ctx->pc = 0x2b56c8u;
    // NOP
    // 0x2b56cc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2b56ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2b56d0: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x2b56d0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x2b56d4: 0x0  nop
    ctx->pc = 0x2b56d4u;
    // NOP
    // 0x2b56d8: 0x0  nop
    ctx->pc = 0x2b56d8u;
    // NOP
    // 0x2b56dc: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x2B56DCu;
    {
        const bool branch_taken_0x2b56dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b56dc) {
            ctx->pc = 0x2B57F8u;
            goto label_2b57f8;
        }
    }
    ctx->pc = 0x2B56E4u;
label_2b56e4:
    // 0x2b56e4: 0x90820005  lbu         $v0, 0x5($a0)
    ctx->pc = 0x2b56e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x2b56e8: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x2b56e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x2b56ec: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2B56ECu;
    {
        const bool branch_taken_0x2b56ec = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x2b56ec) {
            ctx->pc = 0x2B56F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B56ECu;
            // 0x2b56f0: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B5700u;
            goto label_2b5700;
        }
    }
    ctx->pc = 0x2B56F4u;
    // 0x2b56f4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2b56f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2b56f8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2B56F8u;
    {
        const bool branch_taken_0x2b56f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B56FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B56F8u;
        // 0x2b56fc: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b56f8) {
            ctx->pc = 0x2B5718u;
            goto label_2b5718;
        }
    }
    ctx->pc = 0x2B5700u;
label_2b5700:
    // 0x2b5700: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2b5700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2b5704: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2b5704u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2b5708: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2b5708u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2b570c: 0x0  nop
    ctx->pc = 0x2b570cu;
    // NOP
    // 0x2b5710: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2b5710u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2b5714: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x2b5714u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_2b5718:
    // 0x2b5718: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x2B5718u;
    {
        const bool branch_taken_0x2b5718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b5718) {
            ctx->pc = 0x2B57F8u;
            goto label_2b57f8;
        }
    }
    ctx->pc = 0x2B5720u;
label_2b5720:
    // 0x2b5720: 0x90820003  lbu         $v0, 0x3($a0)
    ctx->pc = 0x2b5720u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x2b5724: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x2b5724u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x2b5728: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2B5728u;
    {
        const bool branch_taken_0x2b5728 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x2b5728) {
            ctx->pc = 0x2B572Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B5728u;
            // 0x2b572c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B573Cu;
            goto label_2b573c;
        }
    }
    ctx->pc = 0x2B5730u;
    // 0x2b5730: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2b5730u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2b5734: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2B5734u;
    {
        const bool branch_taken_0x2b5734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B5738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5734u;
        // 0x2b5738: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5734) {
            ctx->pc = 0x2B5754u;
            goto label_2b5754;
        }
    }
    ctx->pc = 0x2B573Cu;
label_2b573c:
    // 0x2b573c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2b573cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2b5740: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2b5740u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2b5744: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2b5744u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2b5748: 0x0  nop
    ctx->pc = 0x2b5748u;
    // NOP
    // 0x2b574c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2b574cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2b5750: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x2b5750u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_2b5754:
    // 0x2b5754: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x2B5754u;
    {
        const bool branch_taken_0x2b5754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b5754) {
            ctx->pc = 0x2B57F8u;
            goto label_2b57f8;
        }
    }
    ctx->pc = 0x2B575Cu;
label_2b575c:
    // 0x2b575c: 0x3c0240e0  lui         $v0, 0x40E0
    ctx->pc = 0x2b575cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16608 << 16));
    // 0x2b5760: 0x90830011  lbu         $v1, 0x11($a0)
    ctx->pc = 0x2b5760u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
    // 0x2b5764: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2b5764u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2b5768: 0x90850004  lbu         $a1, 0x4($a0)
    ctx->pc = 0x2b5768u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2b576c: 0x90820016  lbu         $v0, 0x16($a0)
    ctx->pc = 0x2b576cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x2b5770: 0x3063007f  andi        $v1, $v1, 0x7F
    ctx->pc = 0x2b5770u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x2b5774: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x2b5774u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2b5778: 0x30a4007f  andi        $a0, $a1, 0x7F
    ctx->pc = 0x2b5778u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)127);
    // 0x2b577c: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x2b577cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x2b5780: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2b5780u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2b5784: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2b5784u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2b5788: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2b5788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b578c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2b578cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2b5790: 0x0  nop
    ctx->pc = 0x2b5790u;
    // NOP
    // 0x2b5794: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2b5794u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2b5798: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x2b5798u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x2b579c: 0x0  nop
    ctx->pc = 0x2b579cu;
    // NOP
    // 0x2b57a0: 0x0  nop
    ctx->pc = 0x2b57a0u;
    // NOP
    // 0x2b57a4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2B57A4u;
    {
        const bool branch_taken_0x2b57a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b57a4) {
            ctx->pc = 0x2B57F8u;
            goto label_2b57f8;
        }
    }
    ctx->pc = 0x2B57ACu;
label_2b57ac:
    // 0x2b57ac: 0x3c0240c0  lui         $v0, 0x40C0
    ctx->pc = 0x2b57acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16576 << 16));
    // 0x2b57b0: 0x90860006  lbu         $a2, 0x6($a0)
    ctx->pc = 0x2b57b0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x2b57b4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2b57b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2b57b8: 0x90830008  lbu         $v1, 0x8($a0)
    ctx->pc = 0x2b57b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2b57bc: 0x90850007  lbu         $a1, 0x7($a0)
    ctx->pc = 0x2b57bcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x2b57c0: 0x9082000b  lbu         $v0, 0xB($a0)
    ctx->pc = 0x2b57c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 11)));
    // 0x2b57c4: 0x30c6007f  andi        $a2, $a2, 0x7F
    ctx->pc = 0x2b57c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)127);
    // 0x2b57c8: 0x3063007f  andi        $v1, $v1, 0x7F
    ctx->pc = 0x2b57c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x2b57cc: 0x30a4007f  andi        $a0, $a1, 0x7F
    ctx->pc = 0x2b57ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)127);
    // 0x2b57d0: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x2b57d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x2b57d4: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x2b57d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2b57d8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2b57d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2b57dc: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x2b57dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x2b57e0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2b57e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2b57e4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2b57e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b57e8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2b57e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2b57ec: 0x0  nop
    ctx->pc = 0x2b57ecu;
    // NOP
    // 0x2b57f0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2b57f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2b57f4: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x2b57f4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
label_2b57f8:
    // 0x2b57f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2B57F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B57F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B5800u;
}
