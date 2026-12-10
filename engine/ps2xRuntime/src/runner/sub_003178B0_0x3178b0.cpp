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

// Function: sub_003178B0
// Address: 0x3178b0 - 0x317a30
void sub_003178B0_0x3178b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003178B0_0x3178b0");
#endif

    switch (ctx->pc) {
        case 0x3178f4u: goto label_3178f4;
        case 0x317930u: goto label_317930;
        case 0x317938u: goto label_317938;
        case 0x317940u: goto label_317940;
        case 0x317950u: goto label_317950;
        case 0x31795cu: goto label_31795c;
        case 0x317964u: goto label_317964;
        case 0x317970u: goto label_317970;
        case 0x317978u: goto label_317978;
        case 0x317990u: goto label_317990;
        case 0x3179b4u: goto label_3179b4;
        case 0x3179ccu: goto label_3179cc;
        case 0x317a0cu: goto label_317a0c;
        default: break;
    }

    ctx->pc = 0x3178b0u;

    // 0x3178b0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3178b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3178b4: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x3178b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x3178b8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x3178b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x3178bc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3178bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3178c0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3178c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3178c4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3178c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3178c8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3178c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3178cc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3178ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3178d0: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x3178d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x3178d4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3178d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3178d8: 0x38880  sll         $s1, $v1, 2
    ctx->pc = 0x3178d8u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x3178dc: 0x2331821  addu        $v1, $s1, $s3
    ctx->pc = 0x3178dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x3178e0: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x3178e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x3178e4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3178E4u;
    {
        const bool branch_taken_0x3178e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3178E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3178E4u;
        // 0x3178e8: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3178e4) {
            ctx->pc = 0x3178F4u;
            goto label_3178f4;
        }
    }
    ctx->pc = 0x3178ECu;
    // 0x3178ec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3178ECu;
    {
        const bool branch_taken_0x3178ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3178F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3178ECu;
        // 0x3178f0: 0xa2720034  sb          $s2, 0x34($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 52), (uint8_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3178ec) {
            ctx->pc = 0x3178FCu;
            goto label_3178fc;
        }
    }
    ctx->pc = 0x3178F4u;
label_3178f4:
    // 0x3178f4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x3178f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x3178f8: 0xa2620034  sb          $v0, 0x34($s3)
    ctx->pc = 0x3178f8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 52), (uint8_t)GPR_U32(ctx, 2));
label_3178fc:
    // 0x3178fc: 0x2331821  addu        $v1, $s1, $s3
    ctx->pc = 0x3178fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x317900: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x317900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x317904: 0x8c630010  lw          $v1, 0x10($v1)
    ctx->pc = 0x317904u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x317908: 0x5062000b  beql        $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x317908u;
    {
        const bool branch_taken_0x317908 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x317908) {
            ctx->pc = 0x31790Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x317908u;
            // 0x31790c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x317938u;
            goto label_317938;
        }
    }
    ctx->pc = 0x317910u;
    // 0x317910: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x317910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x317914: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x317914u;
    {
        const bool branch_taken_0x317914 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x317914) {
            ctx->pc = 0x317930u;
            goto label_317930;
        }
    }
    ctx->pc = 0x31791Cu;
    // 0x31791c: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x31791cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x317920: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x317920u;
    {
        const bool branch_taken_0x317920 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x317920) {
            ctx->pc = 0x317930u;
            goto label_317930;
        }
    }
    ctx->pc = 0x317928u;
    // 0x317928: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x317928u;
    {
        const bool branch_taken_0x317928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31792Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317928u;
        // 0x31792c: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317928) {
            ctx->pc = 0x317964u;
            goto label_317964;
        }
    }
    ctx->pc = 0x317930u;
label_317930:
    // 0x317930: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x317930u;
    {
        const bool branch_taken_0x317930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317930u;
        // 0x317934: 0xa2720035  sb          $s2, 0x35($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 53), (uint8_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317930) {
            ctx->pc = 0x317968u;
            goto label_317968;
        }
    }
    ctx->pc = 0x317938u;
label_317938:
    // 0x317938: 0xc0c26f0  jal         func_309BC0
    ctx->pc = 0x317938u;
    SET_GPR_U32(ctx, 31, 0x317940u);
    ctx->pc = 0x309BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC0u, 0x317938u, 0x317940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317940u;
label_317940:
    // 0x317940: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x317940u;
    {
        const bool branch_taken_0x317940 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x317940) {
            ctx->pc = 0x317970u;
            goto label_317970;
        }
    }
    ctx->pc = 0x317948u;
    // 0x317948: 0xc0c2700  jal         func_309C00
    ctx->pc = 0x317948u;
    SET_GPR_U32(ctx, 31, 0x317950u);
    ctx->pc = 0x31794Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317948u;
    // 0x31794c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309C00u, 0x317948u, 0x317950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317950u;
label_317950:
    // 0x317950: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x317950u;
    {
        const bool branch_taken_0x317950 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x317950) {
            ctx->pc = 0x317970u;
            goto label_317970;
        }
    }
    ctx->pc = 0x317958u;
    // 0x317958: 0x640600ff  daddiu      $a2, $zero, 0xFF
    ctx->pc = 0x317958u;
    SET_GPR_S64(ctx, 6, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
label_31795c:
    // 0x31795c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x31795Cu;
    {
        const bool branch_taken_0x31795c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31795Cu;
        // 0x317960: 0xa2660035  sb          $a2, 0x35($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 53), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31795c) {
            ctx->pc = 0x317968u;
            goto label_317968;
        }
    }
    ctx->pc = 0x317964u;
label_317964:
    // 0x317964: 0xa2620035  sb          $v0, 0x35($s3)
    ctx->pc = 0x317964u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 53), (uint8_t)GPR_U32(ctx, 2));
label_317968:
    // 0x317968: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x317968u;
    {
        const bool branch_taken_0x317968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31796Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317968u;
        // 0x31796c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317968) {
            ctx->pc = 0x317A0Cu;
            goto label_317a0c;
        }
    }
    ctx->pc = 0x317970u;
label_317970:
    // 0x317970: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x317970u;
    SET_GPR_U32(ctx, 31, 0x317978u);
    ctx->pc = 0x317974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317970u;
    // 0x317974: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x317970u, 0x317978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317978u;
label_317978:
    // 0x317978: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x317978u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x31797c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x31797cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x317980: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x317980u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x317984: 0x27b00054  addiu       $s0, $sp, 0x54
    ctx->pc = 0x317984u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x317988: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x317988u;
    SET_GPR_U32(ctx, 31, 0x317990u);
    ctx->pc = 0x31798Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317988u;
    // 0x31798c: 0xafa20050  sw          $v0, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x317988u, 0x317990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317990u;
label_317990:
    // 0x317990: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x317990u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x317994: 0x23d1821  addu        $v1, $s1, $sp
    ctx->pc = 0x317994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 29)));
    // 0x317998: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x317998u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x31799c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x31799cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3179a0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3179a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3179a4: 0x8c620050  lw          $v0, 0x50($v1)
    ctx->pc = 0x3179a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x3179a8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3179a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3179ac: 0xc0bc928  jal         func_2F24A0
    ctx->pc = 0x3179ACu;
    SET_GPR_U32(ctx, 31, 0x3179B4u);
    ctx->pc = 0x3179B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3179ACu;
    // 0x3179b0: 0xac620050  sw          $v0, 0x50($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 80), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F24A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F24A0u, 0x3179ACu, 0x3179B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3179B4u;
label_3179b4:
    // 0x3179b4: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x3179b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x3179b8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3179b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3179bc: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x3179bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3179c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3179c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3179c4: 0xc0bc928  jal         func_2F24A0
    ctx->pc = 0x3179C4u;
    SET_GPR_U32(ctx, 31, 0x3179CCu);
    ctx->pc = 0x3179C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3179C4u;
    // 0x3179c8: 0xafa20058  sw          $v0, 0x58($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F24A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F24A0u, 0x3179C4u, 0x3179CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3179CCu;
label_3179cc:
    // 0x3179cc: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x3179ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3179d0: 0x324600ff  andi        $a2, $s2, 0xFF
    ctx->pc = 0x3179d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x3179d4: 0x38c30001  xori        $v1, $a2, 0x1
    ctx->pc = 0x3179d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)1);
    // 0x3179d8: 0x23d2021  addu        $a0, $s1, $sp
    ctx->pc = 0x3179d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 29)));
    // 0x3179dc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3179dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x3179e0: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x3179e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x3179e4: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x3179e4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x3179e8: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x3179e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x3179ec: 0xafa2005c  sw          $v0, 0x5C($sp)
    ctx->pc = 0x3179ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 2));
    // 0x3179f0: 0x8c840058  lw          $a0, 0x58($a0)
    ctx->pc = 0x3179f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x3179f4: 0x8c620058  lw          $v0, 0x58($v1)
    ctx->pc = 0x3179f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 88)));
    // 0x3179f8: 0x44082a  slt         $at, $v0, $a0
    ctx->pc = 0x3179f8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x3179fc: 0x5020ffd7  beql        $at, $zero, . + 4 + (-0x29 << 2)
    ctx->pc = 0x3179FCu;
    {
        const bool branch_taken_0x3179fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x3179fc) {
            ctx->pc = 0x317A00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3179FCu;
            // 0x317a00: 0x640600ff  daddiu      $a2, $zero, 0xFF (Delay Slot)
            SET_GPR_S64(ctx, 6, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x31795Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31795c;
        }
    }
    ctx->pc = 0x317A04u;
    // 0x317a04: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x317A04u;
    {
        const bool branch_taken_0x317a04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x317a04) {
            ctx->pc = 0x31795Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31795c;
        }
    }
    ctx->pc = 0x317A0Cu;
label_317a0c:
    // 0x317a0c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x317a0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x317a10: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x317a10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x317a14: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x317a14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x317a18: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x317a18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x317a1c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x317a1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x317a20: 0x3e00008  jr          $ra
    ctx->pc = 0x317A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x317A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317A20u;
        // 0x317a24: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x317A20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x317A28u;
    // 0x317a28: 0x0  nop
    ctx->pc = 0x317a28u;
    // NOP
    // 0x317a2c: 0x0  nop
    ctx->pc = 0x317a2cu;
    // NOP
    ctx->pc = 0x317a30u;
}
