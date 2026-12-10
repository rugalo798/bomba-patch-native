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

// Function: sub_001588B8
// Address: 0x1588b8 - 0x158a48
void sub_001588B8_0x1588b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001588B8_0x1588b8");
#endif

    switch (ctx->pc) {
        case 0x1588b8u: goto label_1588b8;
        case 0x1588bcu: goto label_1588bc;
        case 0x1588c0u: goto label_1588c0;
        case 0x1588c4u: goto label_1588c4;
        case 0x1588c8u: goto label_1588c8;
        case 0x1588ccu: goto label_1588cc;
        case 0x1588d0u: goto label_1588d0;
        case 0x1588d4u: goto label_1588d4;
        case 0x1588d8u: goto label_1588d8;
        case 0x1588dcu: goto label_1588dc;
        case 0x1588e0u: goto label_1588e0;
        case 0x1588e4u: goto label_1588e4;
        case 0x1588e8u: goto label_1588e8;
        case 0x1588ecu: goto label_1588ec;
        case 0x1588f0u: goto label_1588f0;
        case 0x1588f4u: goto label_1588f4;
        case 0x1588f8u: goto label_1588f8;
        case 0x1588fcu: goto label_1588fc;
        case 0x158900u: goto label_158900;
        case 0x158904u: goto label_158904;
        case 0x158908u: goto label_158908;
        case 0x15890cu: goto label_15890c;
        case 0x158910u: goto label_158910;
        case 0x158914u: goto label_158914;
        case 0x158918u: goto label_158918;
        case 0x15891cu: goto label_15891c;
        case 0x158920u: goto label_158920;
        case 0x158924u: goto label_158924;
        case 0x158928u: goto label_158928;
        case 0x15892cu: goto label_15892c;
        case 0x158930u: goto label_158930;
        case 0x158934u: goto label_158934;
        case 0x158938u: goto label_158938;
        case 0x15893cu: goto label_15893c;
        case 0x158940u: goto label_158940;
        case 0x158944u: goto label_158944;
        case 0x158948u: goto label_158948;
        case 0x15894cu: goto label_15894c;
        case 0x158950u: goto label_158950;
        case 0x158954u: goto label_158954;
        case 0x158958u: goto label_158958;
        case 0x15895cu: goto label_15895c;
        case 0x158960u: goto label_158960;
        case 0x158964u: goto label_158964;
        case 0x158968u: goto label_158968;
        case 0x15896cu: goto label_15896c;
        case 0x158970u: goto label_158970;
        case 0x158974u: goto label_158974;
        case 0x158978u: goto label_158978;
        case 0x15897cu: goto label_15897c;
        case 0x158980u: goto label_158980;
        case 0x158984u: goto label_158984;
        case 0x158988u: goto label_158988;
        case 0x15898cu: goto label_15898c;
        case 0x158990u: goto label_158990;
        case 0x158994u: goto label_158994;
        case 0x158998u: goto label_158998;
        case 0x15899cu: goto label_15899c;
        case 0x1589a0u: goto label_1589a0;
        case 0x1589a4u: goto label_1589a4;
        case 0x1589a8u: goto label_1589a8;
        case 0x1589acu: goto label_1589ac;
        case 0x1589b0u: goto label_1589b0;
        case 0x1589b4u: goto label_1589b4;
        case 0x1589b8u: goto label_1589b8;
        case 0x1589bcu: goto label_1589bc;
        case 0x1589c0u: goto label_1589c0;
        case 0x1589c4u: goto label_1589c4;
        case 0x1589c8u: goto label_1589c8;
        case 0x1589ccu: goto label_1589cc;
        case 0x1589d0u: goto label_1589d0;
        case 0x1589d4u: goto label_1589d4;
        case 0x1589d8u: goto label_1589d8;
        case 0x1589dcu: goto label_1589dc;
        case 0x1589e0u: goto label_1589e0;
        case 0x1589e4u: goto label_1589e4;
        case 0x1589e8u: goto label_1589e8;
        case 0x1589ecu: goto label_1589ec;
        case 0x1589f0u: goto label_1589f0;
        case 0x1589f4u: goto label_1589f4;
        case 0x1589f8u: goto label_1589f8;
        case 0x1589fcu: goto label_1589fc;
        case 0x158a00u: goto label_158a00;
        case 0x158a04u: goto label_158a04;
        case 0x158a08u: goto label_158a08;
        case 0x158a0cu: goto label_158a0c;
        case 0x158a10u: goto label_158a10;
        case 0x158a14u: goto label_158a14;
        case 0x158a18u: goto label_158a18;
        case 0x158a1cu: goto label_158a1c;
        case 0x158a20u: goto label_158a20;
        case 0x158a24u: goto label_158a24;
        case 0x158a28u: goto label_158a28;
        case 0x158a2cu: goto label_158a2c;
        case 0x158a30u: goto label_158a30;
        case 0x158a34u: goto label_158a34;
        case 0x158a38u: goto label_158a38;
        case 0x158a3cu: goto label_158a3c;
        case 0x158a40u: goto label_158a40;
        case 0x158a44u: goto label_158a44;
        default: break;
    }

    ctx->pc = 0x1588b8u;

label_1588b8:
    // 0x1588b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1588b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1588bc:
    // 0x1588bc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1588bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1588c0:
    // 0x1588c0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1588c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1588c4:
    // 0x1588c4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1588c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_1588c8:
    // 0x1588c8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1588c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1588cc:
    // 0x1588cc: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1588ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_1588d0:
    // 0x1588d0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1588d0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1588d4:
    // 0x1588d4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1588d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1588d8:
    // 0x1588d8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1588d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1588dc:
    // 0x1588dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1588dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1588e0:
    // 0x1588e0: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x1588e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1588e4:
    // 0x1588e4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1588e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1588e8:
    // 0x1588e8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1588e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1588ec:
    // 0x1588ec: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1588ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_1588f0:
    // 0x1588f0: 0xc055b26  jal         func_156C98
label_1588f4:
    if (ctx->pc == 0x1588F4u) {
        ctx->pc = 0x1588F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1588F0u;
        // 0x1588f4: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1588F8u;
        goto label_1588f8;
    }
    ctx->pc = 0x1588F0u;
    SET_GPR_U32(ctx, 31, 0x1588F8u);
    ctx->pc = 0x1588F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1588F0u;
    // 0x1588f4: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156C98u, 0x1588F0u, 0x1588F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1588F8u;
label_1588f8:
    // 0x1588f8: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
label_1588fc:
    if (ctx->pc == 0x1588FCu) {
        ctx->pc = 0x1588FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1588F8u;
        // 0x1588fc: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x158900u;
        goto label_158900;
    }
    ctx->pc = 0x1588F8u;
    {
        const bool branch_taken_0x1588f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1588FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1588F8u;
        // 0x1588fc: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1588f8) {
            ctx->pc = 0x158908u;
            goto label_158908;
        }
    }
    ctx->pc = 0x158900u;
label_158900:
    // 0x158900: 0x10000009  b           . + 4 + (0x9 << 2)
label_158904:
    if (ctx->pc == 0x158904u) {
        ctx->pc = 0x158904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158900u;
        // 0x158904: 0x2484a220  addiu       $a0, $a0, -0x5DE0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943264));
        ctx->in_delay_slot = false;
        ctx->pc = 0x158908u;
        goto label_158908;
    }
    ctx->pc = 0x158900u;
    {
        const bool branch_taken_0x158900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x158904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158900u;
        // 0x158904: 0x2484a220  addiu       $a0, $a0, -0x5DE0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158900) {
            ctx->pc = 0x158928u;
            goto label_158928;
        }
    }
    ctx->pc = 0x158908u;
label_158908:
    // 0x158908: 0x6810003  bgez        $s4, . + 4 + (0x3 << 2)
label_15890c:
    if (ctx->pc == 0x15890Cu) {
        ctx->pc = 0x15890Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158908u;
        // 0x15890c: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x158910u;
        goto label_158910;
    }
    ctx->pc = 0x158908u;
    {
        const bool branch_taken_0x158908 = (GPR_S64(ctx, 20) >= 0);
        ctx->pc = 0x15890Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158908u;
        // 0x15890c: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158908) {
            ctx->pc = 0x158918u;
            goto label_158918;
        }
    }
    ctx->pc = 0x158910u;
label_158910:
    // 0x158910: 0x10000005  b           . + 4 + (0x5 << 2)
label_158914:
    if (ctx->pc == 0x158914u) {
        ctx->pc = 0x158914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158910u;
        // 0x158914: 0x2484a248  addiu       $a0, $a0, -0x5DB8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943304));
        ctx->in_delay_slot = false;
        ctx->pc = 0x158918u;
        goto label_158918;
    }
    ctx->pc = 0x158910u;
    {
        const bool branch_taken_0x158910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x158914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158910u;
        // 0x158914: 0x2484a248  addiu       $a0, $a0, -0x5DB8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158910) {
            ctx->pc = 0x158928u;
            goto label_158928;
        }
    }
    ctx->pc = 0x158918u;
label_158918:
    // 0x158918: 0x56600007  bnel        $s3, $zero, . + 4 + (0x7 << 2)
label_15891c:
    if (ctx->pc == 0x15891Cu) {
        ctx->pc = 0x15891Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158918u;
        // 0x15891c: 0x82040001  lb          $a0, 0x1($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x158920u;
        goto label_158920;
    }
    ctx->pc = 0x158918u;
    {
        const bool branch_taken_0x158918 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x158918) {
            ctx->pc = 0x15891Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x158918u;
            // 0x15891c: 0x82040001  lb          $a0, 0x1($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x158938u;
            goto label_158938;
        }
    }
    ctx->pc = 0x158920u;
label_158920:
    // 0x158920: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x158920u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_158924:
    // 0x158924: 0x2484a278  addiu       $a0, $a0, -0x5D88
    ctx->pc = 0x158924u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943352));
label_158928:
    // 0x158928: 0xc055a16  jal         func_156858
label_15892c:
    if (ctx->pc == 0x15892Cu) {
        ctx->pc = 0x158930u;
        goto label_158930;
    }
    ctx->pc = 0x158928u;
    SET_GPR_U32(ctx, 31, 0x158930u);
    ctx->pc = 0x156858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156858u, 0x158928u, 0x158930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158930u;
label_158930:
    // 0x158930: 0x1000003c  b           . + 4 + (0x3C << 2)
label_158934:
    if (ctx->pc == 0x158934u) {
        ctx->pc = 0x158934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158930u;
        // 0x158934: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = 0x158938u;
        goto label_158938;
    }
    ctx->pc = 0x158930u;
    {
        const bool branch_taken_0x158930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x158934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158930u;
        // 0x158934: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158930) {
            ctx->pc = 0x158A24u;
            goto label_158a24;
        }
    }
    ctx->pc = 0x158938u;
label_158938:
    // 0x158938: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x158938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_15893c:
    // 0x15893c: 0x10830039  beq         $a0, $v1, . + 4 + (0x39 << 2)
label_158940:
    if (ctx->pc == 0x158940u) {
        ctx->pc = 0x158940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15893Cu;
        // 0x158940: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x158944u;
        goto label_158944;
    }
    ctx->pc = 0x15893Cu;
    {
        const bool branch_taken_0x15893c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x158940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15893Cu;
        // 0x158940: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15893c) {
            ctx->pc = 0x158A24u;
            goto label_158a24;
        }
    }
    ctx->pc = 0x158944u;
label_158944:
    // 0x158944: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x158944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_158948:
    // 0x158948: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_15894c:
    if (ctx->pc == 0x15894Cu) {
        ctx->pc = 0x15894Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158948u;
        // 0x15894c: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x158950u;
        goto label_158950;
    }
    ctx->pc = 0x158948u;
    {
        const bool branch_taken_0x158948 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15894Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158948u;
        // 0x15894c: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158948) {
            ctx->pc = 0x158960u;
            goto label_158960;
        }
    }
    ctx->pc = 0x158950u;
label_158950:
    // 0x158950: 0xc055a16  jal         func_156858
label_158954:
    if (ctx->pc == 0x158954u) {
        ctx->pc = 0x158954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158950u;
        // 0x158954: 0x2484a2a0  addiu       $a0, $a0, -0x5D60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943392));
        ctx->in_delay_slot = false;
        ctx->pc = 0x158958u;
        goto label_158958;
    }
    ctx->pc = 0x158950u;
    SET_GPR_U32(ctx, 31, 0x158958u);
    ctx->pc = 0x158954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158950u;
    // 0x158954: 0x2484a2a0  addiu       $a0, $a0, -0x5D60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156858u, 0x158950u, 0x158958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158958u;
label_158958:
    // 0x158958: 0x10000032  b           . + 4 + (0x32 << 2)
label_15895c:
    if (ctx->pc == 0x15895Cu) {
        ctx->pc = 0x15895Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158958u;
        // 0x15895c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x158960u;
        goto label_158960;
    }
    ctx->pc = 0x158958u;
    {
        const bool branch_taken_0x158958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15895Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158958u;
        // 0x15895c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158958) {
            ctx->pc = 0x158A24u;
            goto label_158a24;
        }
    }
    ctx->pc = 0x158960u;
label_158960:
    // 0x158960: 0x1492c0  sll         $s2, $s4, 11
    ctx->pc = 0x158960u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 20), 11));
label_158964:
    // 0x158964: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x158964u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_158968:
    // 0x158968: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x158968u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_15896c:
    // 0x15896c: 0xc05c8e8  jal         func_1723A0
label_158970:
    if (ctx->pc == 0x158970u) {
        ctx->pc = 0x158970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15896Cu;
        // 0x158970: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x158974u;
        goto label_158974;
    }
    ctx->pc = 0x15896Cu;
    SET_GPR_U32(ctx, 31, 0x158974u);
    ctx->pc = 0x158970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15896Cu;
    // 0x158970: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1723A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1723A0u, 0x15896Cu, 0x158974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158974u;
label_158974:
    // 0x158974: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x158974u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_158978:
    // 0x158978: 0x1220002a  beqz        $s1, . + 4 + (0x2A << 2)
label_15897c:
    if (ctx->pc == 0x15897Cu) {
        ctx->pc = 0x15897Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158978u;
        // 0x15897c: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x158980u;
        goto label_158980;
    }
    ctx->pc = 0x158978u;
    {
        const bool branch_taken_0x158978 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x15897Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158978u;
        // 0x15897c: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158978) {
            ctx->pc = 0x158A24u;
            goto label_158a24;
        }
    }
    ctx->pc = 0x158980u;
label_158980:
    // 0x158980: 0xc05549a  jal         func_155268
label_158984:
    if (ctx->pc == 0x158984u) {
        ctx->pc = 0x158988u;
        goto label_158988;
    }
    ctx->pc = 0x158980u;
    SET_GPR_U32(ctx, 31, 0x158988u);
    ctx->pc = 0x155268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155268u, 0x158980u, 0x158988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158988u;
label_158988:
    // 0x158988: 0xae130024  sw          $s3, 0x24($s0)
    ctx->pc = 0x158988u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 19));
label_15898c:
    // 0x15898c: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x15898cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_158990:
    // 0x158990: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x158990u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
label_158994:
    // 0x158994: 0xae120028  sw          $s2, 0x28($s0)
    ctx->pc = 0x158994u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 18));
label_158998:
    // 0x158998: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x158998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15899c:
    // 0x15899c: 0x8c82b110  lw          $v0, -0x4EF0($a0)
    ctx->pc = 0x15899cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294947088)));
label_1589a0:
    // 0x1589a0: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_1589a4:
    if (ctx->pc == 0x1589A4u) {
        ctx->pc = 0x1589A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1589A0u;
        // 0x1589a4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1589A8u;
        goto label_1589a8;
    }
    ctx->pc = 0x1589A0u;
    {
        const bool branch_taken_0x1589a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1589A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1589A0u;
        // 0x1589a4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1589a0) {
            ctx->pc = 0x1589B0u;
            goto label_1589b0;
        }
    }
    ctx->pc = 0x1589A8u;
label_1589a8:
    // 0x1589a8: 0xc055aac  jal         func_156AB0
label_1589ac:
    if (ctx->pc == 0x1589ACu) {
        ctx->pc = 0x1589ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1589A8u;
        // 0x1589ac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1589B0u;
        goto label_1589b0;
    }
    ctx->pc = 0x1589A8u;
    SET_GPR_U32(ctx, 31, 0x1589B0u);
    ctx->pc = 0x1589ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1589A8u;
    // 0x1589ac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156AB0u, 0x1589A8u, 0x1589B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1589B0u;
label_1589b0:
    // 0x1589b0: 0xc0554a0  jal         func_155280
label_1589b4:
    if (ctx->pc == 0x1589B4u) {
        ctx->pc = 0x1589B8u;
        goto label_1589b8;
    }
    ctx->pc = 0x1589B0u;
    SET_GPR_U32(ctx, 31, 0x1589B8u);
    ctx->pc = 0x155280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155280u, 0x1589B0u, 0x1589B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1589B8u;
label_1589b8:
    // 0x1589b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1589b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1589bc:
    // 0x1589bc: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x1589bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_1589c0:
    // 0x1589c0: 0xc056182  jal         func_158608
label_1589c4:
    if (ctx->pc == 0x1589C4u) {
        ctx->pc = 0x1589C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1589C0u;
        // 0x1589c4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1589C8u;
        goto label_1589c8;
    }
    ctx->pc = 0x1589C0u;
    SET_GPR_U32(ctx, 31, 0x1589C8u);
    ctx->pc = 0x1589C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1589C0u;
    // 0x1589c4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x158608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158608u, 0x1589C0u, 0x1589C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1589C8u;
label_1589c8:
    // 0x1589c8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1589c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1589cc:
    // 0x1589cc: 0x5e20000e  bgtzl       $s1, . + 4 + (0xE << 2)
label_1589d0:
    if (ctx->pc == 0x1589D0u) {
        ctx->pc = 0x1589D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1589CCu;
        // 0x1589d0: 0xa2000002  sb          $zero, 0x2($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1589D4u;
        goto label_1589d4;
    }
    ctx->pc = 0x1589CCu;
    {
        const bool branch_taken_0x1589cc = (GPR_S64(ctx, 17) > 0);
        if (branch_taken_0x1589cc) {
            ctx->pc = 0x1589D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1589CCu;
            // 0x1589d0: 0xa2000002  sb          $zero, 0x2($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x158A08u;
            goto label_158a08;
        }
    }
    ctx->pc = 0x1589D4u;
label_1589d4:
    // 0x1589d4: 0xc05549a  jal         func_155268
label_1589d8:
    if (ctx->pc == 0x1589D8u) {
        ctx->pc = 0x1589DCu;
        goto label_1589dc;
    }
    ctx->pc = 0x1589D4u;
    SET_GPR_U32(ctx, 31, 0x1589DCu);
    ctx->pc = 0x155268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155268u, 0x1589D4u, 0x1589DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1589DCu;
label_1589dc:
    // 0x1589dc: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x1589dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_1589e0:
    // 0x1589e0: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
label_1589e4:
    if (ctx->pc == 0x1589E4u) {
        ctx->pc = 0x1589E8u;
        goto label_1589e8;
    }
    ctx->pc = 0x1589E0u;
    {
        const bool branch_taken_0x1589e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1589e0) {
            ctx->pc = 0x1589FCu;
            goto label_1589fc;
        }
    }
    ctx->pc = 0x1589E8u;
label_1589e8:
    // 0x1589e8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1589e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1589ec:
    // 0x1589ec: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x1589ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_1589f0:
    // 0x1589f0: 0x40f809  jalr        $v0
label_1589f4:
    if (ctx->pc == 0x1589F4u) {
        ctx->pc = 0x1589F8u;
        goto label_1589f8;
    }
    ctx->pc = 0x1589F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1589F8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1589F0u, 0x1589F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1589F8u;
label_1589f8:
    // 0x1589f8: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x1589f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_1589fc:
    // 0x1589fc: 0xc0554a0  jal         func_155280
label_158a00:
    if (ctx->pc == 0x158A00u) {
        ctx->pc = 0x158A04u;
        goto label_158a04;
    }
    ctx->pc = 0x1589FCu;
    SET_GPR_U32(ctx, 31, 0x158A04u);
    ctx->pc = 0x155280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155280u, 0x1589FCu, 0x158A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158A04u;
label_158a04:
    // 0x158a04: 0xa2000002  sb          $zero, 0x2($s0)
    ctx->pc = 0x158a04u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 0));
label_158a08:
    // 0x158a08: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x158a08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_158a0c:
    // 0x158a0c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x158a0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_158a10:
    // 0x158a10: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x158a10u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_158a14:
    // 0x158a14: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x158a14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_158a18:
    // 0x158a18: 0xc055b26  jal         func_156C98
label_158a1c:
    if (ctx->pc == 0x158A1Cu) {
        ctx->pc = 0x158A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158A18u;
        // 0x158a1c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x158A20u;
        goto label_158a20;
    }
    ctx->pc = 0x158A18u;
    SET_GPR_U32(ctx, 31, 0x158A20u);
    ctx->pc = 0x158A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158A18u;
    // 0x158a1c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156C98u, 0x158A18u, 0x158A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158A20u;
label_158a20:
    // 0x158a20: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x158a20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_158a24:
    // 0x158a24: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x158a24u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_158a28:
    // 0x158a28: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x158a28u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_158a2c:
    // 0x158a2c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x158a2cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_158a30:
    // 0x158a30: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x158a30u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_158a34:
    // 0x158a34: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x158a34u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_158a38:
    // 0x158a38: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x158a38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_158a3c:
    // 0x158a3c: 0x3e00008  jr          $ra
label_158a40:
    if (ctx->pc == 0x158A40u) {
        ctx->pc = 0x158A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158A3Cu;
        // 0x158a40: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x158A44u;
        goto label_158a44;
    }
    ctx->pc = 0x158A3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x158A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158A3Cu;
        // 0x158a40: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x158A3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x158A44u;
label_158a44:
    // 0x158a44: 0x0  nop
    ctx->pc = 0x158a44u;
    // NOP
    ctx->pc = 0x158a48u;
}
