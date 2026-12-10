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

// Function: sub_001B58C0
// Address: 0x1b58c0 - 0x1b5a40
void sub_001B58C0_0x1b58c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B58C0_0x1b58c0");
#endif

    switch (ctx->pc) {
        case 0x1b58c0u: goto label_1b58c0;
        case 0x1b58c4u: goto label_1b58c4;
        case 0x1b58c8u: goto label_1b58c8;
        case 0x1b58ccu: goto label_1b58cc;
        case 0x1b58d0u: goto label_1b58d0;
        case 0x1b58d4u: goto label_1b58d4;
        case 0x1b58d8u: goto label_1b58d8;
        case 0x1b58dcu: goto label_1b58dc;
        case 0x1b58e0u: goto label_1b58e0;
        case 0x1b58e4u: goto label_1b58e4;
        case 0x1b58e8u: goto label_1b58e8;
        case 0x1b58ecu: goto label_1b58ec;
        case 0x1b58f0u: goto label_1b58f0;
        case 0x1b58f4u: goto label_1b58f4;
        case 0x1b58f8u: goto label_1b58f8;
        case 0x1b58fcu: goto label_1b58fc;
        case 0x1b5900u: goto label_1b5900;
        case 0x1b5904u: goto label_1b5904;
        case 0x1b5908u: goto label_1b5908;
        case 0x1b590cu: goto label_1b590c;
        case 0x1b5910u: goto label_1b5910;
        case 0x1b5914u: goto label_1b5914;
        case 0x1b5918u: goto label_1b5918;
        case 0x1b591cu: goto label_1b591c;
        case 0x1b5920u: goto label_1b5920;
        case 0x1b5924u: goto label_1b5924;
        case 0x1b5928u: goto label_1b5928;
        case 0x1b592cu: goto label_1b592c;
        case 0x1b5930u: goto label_1b5930;
        case 0x1b5934u: goto label_1b5934;
        case 0x1b5938u: goto label_1b5938;
        case 0x1b593cu: goto label_1b593c;
        case 0x1b5940u: goto label_1b5940;
        case 0x1b5944u: goto label_1b5944;
        case 0x1b5948u: goto label_1b5948;
        case 0x1b594cu: goto label_1b594c;
        case 0x1b5950u: goto label_1b5950;
        case 0x1b5954u: goto label_1b5954;
        case 0x1b5958u: goto label_1b5958;
        case 0x1b595cu: goto label_1b595c;
        case 0x1b5960u: goto label_1b5960;
        case 0x1b5964u: goto label_1b5964;
        case 0x1b5968u: goto label_1b5968;
        case 0x1b596cu: goto label_1b596c;
        case 0x1b5970u: goto label_1b5970;
        case 0x1b5974u: goto label_1b5974;
        case 0x1b5978u: goto label_1b5978;
        case 0x1b597cu: goto label_1b597c;
        case 0x1b5980u: goto label_1b5980;
        case 0x1b5984u: goto label_1b5984;
        case 0x1b5988u: goto label_1b5988;
        case 0x1b598cu: goto label_1b598c;
        case 0x1b5990u: goto label_1b5990;
        case 0x1b5994u: goto label_1b5994;
        case 0x1b5998u: goto label_1b5998;
        case 0x1b599cu: goto label_1b599c;
        case 0x1b59a0u: goto label_1b59a0;
        case 0x1b59a4u: goto label_1b59a4;
        case 0x1b59a8u: goto label_1b59a8;
        case 0x1b59acu: goto label_1b59ac;
        case 0x1b59b0u: goto label_1b59b0;
        case 0x1b59b4u: goto label_1b59b4;
        case 0x1b59b8u: goto label_1b59b8;
        case 0x1b59bcu: goto label_1b59bc;
        case 0x1b59c0u: goto label_1b59c0;
        case 0x1b59c4u: goto label_1b59c4;
        case 0x1b59c8u: goto label_1b59c8;
        case 0x1b59ccu: goto label_1b59cc;
        case 0x1b59d0u: goto label_1b59d0;
        case 0x1b59d4u: goto label_1b59d4;
        case 0x1b59d8u: goto label_1b59d8;
        case 0x1b59dcu: goto label_1b59dc;
        case 0x1b59e0u: goto label_1b59e0;
        case 0x1b59e4u: goto label_1b59e4;
        case 0x1b59e8u: goto label_1b59e8;
        case 0x1b59ecu: goto label_1b59ec;
        case 0x1b59f0u: goto label_1b59f0;
        case 0x1b59f4u: goto label_1b59f4;
        case 0x1b59f8u: goto label_1b59f8;
        case 0x1b59fcu: goto label_1b59fc;
        case 0x1b5a00u: goto label_1b5a00;
        case 0x1b5a04u: goto label_1b5a04;
        case 0x1b5a08u: goto label_1b5a08;
        case 0x1b5a0cu: goto label_1b5a0c;
        case 0x1b5a10u: goto label_1b5a10;
        case 0x1b5a14u: goto label_1b5a14;
        case 0x1b5a18u: goto label_1b5a18;
        case 0x1b5a1cu: goto label_1b5a1c;
        case 0x1b5a20u: goto label_1b5a20;
        case 0x1b5a24u: goto label_1b5a24;
        case 0x1b5a28u: goto label_1b5a28;
        case 0x1b5a2cu: goto label_1b5a2c;
        case 0x1b5a30u: goto label_1b5a30;
        case 0x1b5a34u: goto label_1b5a34;
        case 0x1b5a38u: goto label_1b5a38;
        case 0x1b5a3cu: goto label_1b5a3c;
        default: break;
    }

    ctx->pc = 0x1b58c0u;

label_1b58c0:
    // 0x1b58c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b58c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1b58c4:
    // 0x1b58c4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b58c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
label_1b58c8:
    // 0x1b58c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b58c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1b58cc:
    // 0x1b58cc: 0x8c444220  lw          $a0, 0x4220($v0)
    ctx->pc = 0x1b58ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16928)));
label_1b58d0:
    // 0x1b58d0: 0x50800031  beql        $a0, $zero, . + 4 + (0x31 << 2)
label_1b58d4:
    if (ctx->pc == 0x1B58D4u) {
        ctx->pc = 0x1B58D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B58D0u;
        // 0x1b58d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B58D8u;
        goto label_1b58d8;
    }
    ctx->pc = 0x1B58D0u;
    {
        const bool branch_taken_0x1b58d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b58d0) {
            ctx->pc = 0x1B58D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B58D0u;
            // 0x1b58d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B5998u;
            goto label_1b5998;
        }
    }
    ctx->pc = 0x1B58D8u;
label_1b58d8:
    // 0x1b58d8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b58d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
label_1b58dc:
    // 0x1b58dc: 0x90424229  lbu         $v0, 0x4229($v0)
    ctx->pc = 0x1b58dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 16937)));
label_1b58e0:
    // 0x1b58e0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_1b58e4:
    if (ctx->pc == 0x1B58E4u) {
        ctx->pc = 0x1B58E8u;
        goto label_1b58e8;
    }
    ctx->pc = 0x1B58E0u;
    {
        const bool branch_taken_0x1b58e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b58e0) {
            ctx->pc = 0x1B58F0u;
            goto label_1b58f0;
        }
    }
    ctx->pc = 0x1B58E8u;
label_1b58e8:
    // 0x1b58e8: 0x1000002b  b           . + 4 + (0x2B << 2)
label_1b58ec:
    if (ctx->pc == 0x1B58ECu) {
        ctx->pc = 0x1B58ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B58E8u;
        // 0x1b58ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B58F0u;
        goto label_1b58f0;
    }
    ctx->pc = 0x1B58E8u;
    {
        const bool branch_taken_0x1b58e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B58ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B58E8u;
        // 0x1b58ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b58e8) {
            ctx->pc = 0x1B5998u;
            goto label_1b5998;
        }
    }
    ctx->pc = 0x1B58F0u;
label_1b58f0:
    // 0x1b58f0: 0xc0b7d94  jal         func_2DF650
label_1b58f4:
    if (ctx->pc == 0x1B58F4u) {
        ctx->pc = 0x1B58F8u;
        goto label_1b58f8;
    }
    ctx->pc = 0x1B58F0u;
    SET_GPR_U32(ctx, 31, 0x1B58F8u);
    ctx->pc = 0x2DF650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DF650u, 0x1B58F0u, 0x1B58F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B58F8u;
label_1b58f8:
    // 0x1b58f8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b58f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
label_1b58fc:
    // 0x1b58fc: 0xc0b7fa8  jal         func_2DFEA0
label_1b5900:
    if (ctx->pc == 0x1B5900u) {
        ctx->pc = 0x1B5900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B58FCu;
        // 0x1b5900: 0x8c444220  lw          $a0, 0x4220($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16928)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B5904u;
        goto label_1b5904;
    }
    ctx->pc = 0x1B58FCu;
    SET_GPR_U32(ctx, 31, 0x1B5904u);
    ctx->pc = 0x1B5900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B58FCu;
    // 0x1b5900: 0x8c444220  lw          $a0, 0x4220($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16928)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DFEA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DFEA0u, 0x1B58FCu, 0x1B5904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5904u;
label_1b5904:
    // 0x1b5904: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1b5904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1b5908:
    // 0x1b5908: 0x1043000e  beq         $v0, $v1, . + 4 + (0xE << 2)
label_1b590c:
    if (ctx->pc == 0x1B590Cu) {
        ctx->pc = 0x1B5910u;
        goto label_1b5910;
    }
    ctx->pc = 0x1B5908u;
    {
        const bool branch_taken_0x1b5908 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b5908) {
            ctx->pc = 0x1B5944u;
            goto label_1b5944;
        }
    }
    ctx->pc = 0x1B5910u;
label_1b5910:
    // 0x1b5910: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1b5910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1b5914:
    // 0x1b5914: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
label_1b5918:
    if (ctx->pc == 0x1B5918u) {
        ctx->pc = 0x1B591Cu;
        goto label_1b591c;
    }
    ctx->pc = 0x1B5914u;
    {
        const bool branch_taken_0x1b5914 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b5914) {
            ctx->pc = 0x1B593Cu;
            goto label_1b593c;
        }
    }
    ctx->pc = 0x1B591Cu;
label_1b591c:
    // 0x1b591c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b591cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
label_1b5920:
    // 0x1b5920: 0x9042422a  lbu         $v0, 0x422A($v0)
    ctx->pc = 0x1b5920u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 16938)));
label_1b5924:
    // 0x1b5924: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
label_1b5928:
    if (ctx->pc == 0x1B5928u) {
        ctx->pc = 0x1B592Cu;
        goto label_1b592c;
    }
    ctx->pc = 0x1B5924u;
    {
        const bool branch_taken_0x1b5924 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b5924) {
            ctx->pc = 0x1B5988u;
            goto label_1b5988;
        }
    }
    ctx->pc = 0x1B592Cu;
label_1b592c:
    // 0x1b592c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b592cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
label_1b5930:
    // 0x1b5930: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b5930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b5934:
    // 0x1b5934: 0x10000018  b           . + 4 + (0x18 << 2)
label_1b5938:
    if (ctx->pc == 0x1B5938u) {
        ctx->pc = 0x1B5938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5934u;
        // 0x1b5938: 0xa060422a  sb          $zero, 0x422A($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 16938), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B593Cu;
        goto label_1b593c;
    }
    ctx->pc = 0x1B5934u;
    {
        const bool branch_taken_0x1b5934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5934u;
        // 0x1b5938: 0xa060422a  sb          $zero, 0x422A($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 16938), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5934) {
            ctx->pc = 0x1B5998u;
            goto label_1b5998;
        }
    }
    ctx->pc = 0x1B593Cu;
label_1b593c:
    // 0x1b593c: 0x10000016  b           . + 4 + (0x16 << 2)
label_1b5940:
    if (ctx->pc == 0x1B5940u) {
        ctx->pc = 0x1B5940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B593Cu;
        // 0x1b5940: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B5944u;
        goto label_1b5944;
    }
    ctx->pc = 0x1B593Cu;
    {
        const bool branch_taken_0x1b593c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B593Cu;
        // 0x1b5940: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b593c) {
            ctx->pc = 0x1B5998u;
            goto label_1b5998;
        }
    }
    ctx->pc = 0x1B5944u;
label_1b5944:
    // 0x1b5944: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b5944u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
label_1b5948:
    // 0x1b5948: 0x9042422a  lbu         $v0, 0x422A($v0)
    ctx->pc = 0x1b5948u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 16938)));
label_1b594c:
    // 0x1b594c: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
label_1b5950:
    if (ctx->pc == 0x1B5950u) {
        ctx->pc = 0x1B5954u;
        goto label_1b5954;
    }
    ctx->pc = 0x1B594Cu;
    {
        const bool branch_taken_0x1b594c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b594c) {
            ctx->pc = 0x1B593Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b593c;
        }
    }
    ctx->pc = 0x1B5954u;
label_1b5954:
    // 0x1b5954: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b5954u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
label_1b5958:
    // 0x1b5958: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1b5958u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
label_1b595c:
    // 0x1b595c: 0x8c424244  lw          $v0, 0x4244($v0)
    ctx->pc = 0x1b595cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16964)));
label_1b5960:
    // 0x1b5960: 0x2463ac00  addiu       $v1, $v1, -0x5400
    ctx->pc = 0x1b5960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945792));
label_1b5964:
    // 0x1b5964: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1b5964u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1b5968:
    // 0x1b5968: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1b5968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1b596c:
    // 0x1b596c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1b596cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1b5970:
    // 0x1b5970: 0x40f809  jalr        $v0
label_1b5974:
    if (ctx->pc == 0x1B5974u) {
        ctx->pc = 0x1B5978u;
        goto label_1b5978;
    }
    ctx->pc = 0x1B5970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B5978u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5970u, 0x1B5978u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B5978u;
label_1b5978:
    // 0x1b5978: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b5978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b597c:
    // 0x1b597c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b597cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
label_1b5980:
    // 0x1b5980: 0x1000ffee  b           . + 4 + (-0x12 << 2)
label_1b5984:
    if (ctx->pc == 0x1B5984u) {
        ctx->pc = 0x1B5984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5980u;
        // 0x1b5984: 0xa043422a  sb          $v1, 0x422A($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 16938), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B5988u;
        goto label_1b5988;
    }
    ctx->pc = 0x1B5980u;
    {
        const bool branch_taken_0x1b5980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5980u;
        // 0x1b5984: 0xa043422a  sb          $v1, 0x422A($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 16938), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5980) {
            ctx->pc = 0x1B593Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b593c;
        }
    }
    ctx->pc = 0x1B5988u;
label_1b5988:
    // 0x1b5988: 0xc06cc38  jal         func_1B30E0
label_1b598c:
    if (ctx->pc == 0x1B598Cu) {
        ctx->pc = 0x1B5990u;
        goto label_1b5990;
    }
    ctx->pc = 0x1B5988u;
    SET_GPR_U32(ctx, 31, 0x1B5990u);
    ctx->pc = 0x1B30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B30E0u, 0x1B5988u, 0x1B5990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5990u;
label_1b5990:
    // 0x1b5990: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
label_1b5994:
    if (ctx->pc == 0x1B5994u) {
        ctx->pc = 0x1B5998u;
        goto label_1b5998;
    }
    ctx->pc = 0x1B5990u;
    {
        const bool branch_taken_0x1b5990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5990) {
            ctx->pc = 0x1B592Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b592c;
        }
    }
    ctx->pc = 0x1B5998u;
label_1b5998:
    // 0x1b5998: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b5998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b599c:
    // 0x1b599c: 0x3e00008  jr          $ra
label_1b59a0:
    if (ctx->pc == 0x1B59A0u) {
        ctx->pc = 0x1B59A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B599Cu;
        // 0x1b59a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B59A4u;
        goto label_1b59a4;
    }
    ctx->pc = 0x1B599Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B59A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B599Cu;
        // 0x1b59a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B599Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B59A4u;
label_1b59a4:
    // 0x1b59a4: 0x0  nop
    ctx->pc = 0x1b59a4u;
    // NOP
label_1b59a8:
    // 0x1b59a8: 0x0  nop
    ctx->pc = 0x1b59a8u;
    // NOP
label_1b59ac:
    // 0x1b59ac: 0x0  nop
    ctx->pc = 0x1b59acu;
    // NOP
label_1b59b0:
    // 0x1b59b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b59b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1b59b4:
    // 0x1b59b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b59b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1b59b8:
    // 0x1b59b8: 0xc06cc60  jal         func_1B3180
label_1b59bc:
    if (ctx->pc == 0x1B59BCu) {
        ctx->pc = 0x1B59C0u;
        goto label_1b59c0;
    }
    ctx->pc = 0x1B59B8u;
    SET_GPR_U32(ctx, 31, 0x1B59C0u);
    ctx->pc = 0x1B3180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3180u, 0x1B59B8u, 0x1B59C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B59C0u;
label_1b59c0:
    // 0x1b59c0: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1b59c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
label_1b59c4:
    // 0x1b59c4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1b59c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b59c8:
    // 0x1b59c8: 0xc06cdb4  jal         func_1B36D0
label_1b59cc:
    if (ctx->pc == 0x1B59CCu) {
        ctx->pc = 0x1B59CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B59C8u;
        // 0x1b59cc: 0x2484abf8  addiu       $a0, $a0, -0x5408 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945784));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B59D0u;
        goto label_1b59d0;
    }
    ctx->pc = 0x1B59C8u;
    SET_GPR_U32(ctx, 31, 0x1B59D0u);
    ctx->pc = 0x1B59CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B59C8u;
    // 0x1b59cc: 0x2484abf8  addiu       $a0, $a0, -0x5408 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B36D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B36D0u, 0x1B59C8u, 0x1B59D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B59D0u;
label_1b59d0:
    // 0x1b59d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b59d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b59d4:
    // 0x1b59d4: 0x3e00008  jr          $ra
label_1b59d8:
    if (ctx->pc == 0x1B59D8u) {
        ctx->pc = 0x1B59D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B59D4u;
        // 0x1b59d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B59DCu;
        goto label_1b59dc;
    }
    ctx->pc = 0x1B59D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B59D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B59D4u;
        // 0x1b59d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B59D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B59DCu;
label_1b59dc:
    // 0x1b59dc: 0x0  nop
    ctx->pc = 0x1b59dcu;
    // NOP
label_1b59e0:
    // 0x1b59e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b59e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1b59e4:
    // 0x1b59e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b59e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1b59e8:
    // 0x1b59e8: 0xc06cc60  jal         func_1B3180
label_1b59ec:
    if (ctx->pc == 0x1B59ECu) {
        ctx->pc = 0x1B59F0u;
        goto label_1b59f0;
    }
    ctx->pc = 0x1B59E8u;
    SET_GPR_U32(ctx, 31, 0x1B59F0u);
    ctx->pc = 0x1B3180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3180u, 0x1B59E8u, 0x1B59F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B59F0u;
label_1b59f0:
    // 0x1b59f0: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1b59f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
label_1b59f4:
    // 0x1b59f4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1b59f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b59f8:
    // 0x1b59f8: 0xc06cdb4  jal         func_1B36D0
label_1b59fc:
    if (ctx->pc == 0x1B59FCu) {
        ctx->pc = 0x1B59FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B59F8u;
        // 0x1b59fc: 0x2484abf0  addiu       $a0, $a0, -0x5410 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945776));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B5A00u;
        goto label_1b5a00;
    }
    ctx->pc = 0x1B59F8u;
    SET_GPR_U32(ctx, 31, 0x1B5A00u);
    ctx->pc = 0x1B59FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B59F8u;
    // 0x1b59fc: 0x2484abf0  addiu       $a0, $a0, -0x5410 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B36D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B36D0u, 0x1B59F8u, 0x1B5A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5A00u;
label_1b5a00:
    // 0x1b5a00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b5a00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b5a04:
    // 0x1b5a04: 0x3e00008  jr          $ra
label_1b5a08:
    if (ctx->pc == 0x1B5A08u) {
        ctx->pc = 0x1B5A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5A04u;
        // 0x1b5a08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B5A0Cu;
        goto label_1b5a0c;
    }
    ctx->pc = 0x1B5A04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5A04u;
        // 0x1b5a08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5A04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5A0Cu;
label_1b5a0c:
    // 0x1b5a0c: 0x0  nop
    ctx->pc = 0x1b5a0cu;
    // NOP
label_1b5a10:
    // 0x1b5a10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b5a10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1b5a14:
    // 0x1b5a14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b5a14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1b5a18:
    // 0x1b5a18: 0xc06cc60  jal         func_1B3180
label_1b5a1c:
    if (ctx->pc == 0x1B5A1Cu) {
        ctx->pc = 0x1B5A20u;
        goto label_1b5a20;
    }
    ctx->pc = 0x1B5A18u;
    SET_GPR_U32(ctx, 31, 0x1B5A20u);
    ctx->pc = 0x1B3180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3180u, 0x1B5A18u, 0x1B5A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5A20u;
label_1b5a20:
    // 0x1b5a20: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1b5a20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
label_1b5a24:
    // 0x1b5a24: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1b5a24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b5a28:
    // 0x1b5a28: 0xc06cdb4  jal         func_1B36D0
label_1b5a2c:
    if (ctx->pc == 0x1B5A2Cu) {
        ctx->pc = 0x1B5A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5A28u;
        // 0x1b5a2c: 0x2484abe8  addiu       $a0, $a0, -0x5418 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945768));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B5A30u;
        goto label_1b5a30;
    }
    ctx->pc = 0x1B5A28u;
    SET_GPR_U32(ctx, 31, 0x1B5A30u);
    ctx->pc = 0x1B5A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5A28u;
    // 0x1b5a2c: 0x2484abe8  addiu       $a0, $a0, -0x5418 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B36D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B36D0u, 0x1B5A28u, 0x1B5A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5A30u;
label_1b5a30:
    // 0x1b5a30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b5a30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b5a34:
    // 0x1b5a34: 0x3e00008  jr          $ra
label_1b5a38:
    if (ctx->pc == 0x1B5A38u) {
        ctx->pc = 0x1B5A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5A34u;
        // 0x1b5a38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B5A3Cu;
        goto label_1b5a3c;
    }
    ctx->pc = 0x1B5A34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5A34u;
        // 0x1b5a38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5A34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5A3Cu;
label_1b5a3c:
    // 0x1b5a3c: 0x0  nop
    ctx->pc = 0x1b5a3cu;
    // NOP
    ctx->pc = 0x1b5a40u;
}
