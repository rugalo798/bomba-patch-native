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

// Function: sub_003088C0
// Address: 0x3088c0 - 0x308ac0
void sub_003088C0_0x3088c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003088C0_0x3088c0");
#endif

    switch (ctx->pc) {
        case 0x3088d8u: goto label_3088d8;
        case 0x308928u: goto label_308928;
        case 0x308930u: goto label_308930;
        case 0x308940u: goto label_308940;
        case 0x308948u: goto label_308948;
        case 0x308958u: goto label_308958;
        case 0x30897cu: goto label_30897c;
        case 0x308988u: goto label_308988;
        case 0x308990u: goto label_308990;
        case 0x3089c0u: goto label_3089c0;
        case 0x3089c8u: goto label_3089c8;
        case 0x3089e0u: goto label_3089e0;
        case 0x3089e8u: goto label_3089e8;
        case 0x3089f0u: goto label_3089f0;
        case 0x308a44u: goto label_308a44;
        case 0x308a4cu: goto label_308a4c;
        case 0x308a5cu: goto label_308a5c;
        case 0x308a64u: goto label_308a64;
        case 0x308a74u: goto label_308a74;
        case 0x308a7cu: goto label_308a7c;
        case 0x308a8cu: goto label_308a8c;
        case 0x308a94u: goto label_308a94;
        case 0x308aa4u: goto label_308aa4;
        default: break;
    }

    ctx->pc = 0x3088c0u;

    // 0x3088c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3088c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3088c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3088c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3088c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3088c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3088cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3088ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3088d0: 0xc089d78  jal         func_2275E0
    ctx->pc = 0x3088D0u;
    SET_GPR_U32(ctx, 31, 0x3088D8u);
    ctx->pc = 0x3088D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3088D0u;
    // 0x3088d4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2275E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2275E0u, 0x3088D0u, 0x3088D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3088D8u;
label_3088d8:
    // 0x3088d8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x3088d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3088dc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x3088dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x3088e0: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x3088E0u;
    {
        const bool branch_taken_0x3088e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3088e0) {
            ctx->pc = 0x308958u;
            goto label_308958;
        }
    }
    ctx->pc = 0x3088E8u;
    // 0x3088e8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3088e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3088ec: 0x50620023  beql        $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x3088ECu;
    {
        const bool branch_taken_0x3088ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3088ec) {
            ctx->pc = 0x3088F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3088ECu;
            // 0x3088f0: 0x2410000e  addiu       $s0, $zero, 0xE (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30897Cu;
            goto label_30897c;
        }
    }
    ctx->pc = 0x3088F4u;
    // 0x3088f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3088f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3088f8: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x3088F8u;
    {
        const bool branch_taken_0x3088f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3088f8) {
            ctx->pc = 0x308940u;
            goto label_308940;
        }
    }
    ctx->pc = 0x308900u;
    // 0x308900: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x308900u;
    {
        const bool branch_taken_0x308900 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x308900) {
            ctx->pc = 0x308928u;
            goto label_308928;
        }
    }
    ctx->pc = 0x308908u;
    // 0x308908: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x308908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x30890c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x30890Cu;
    {
        const bool branch_taken_0x30890c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30890c) {
            ctx->pc = 0x308928u;
            goto label_308928;
        }
    }
    ctx->pc = 0x308914u;
    // 0x308914: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x308914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x308918: 0x50620018  beql        $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x308918u;
    {
        const bool branch_taken_0x308918 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x308918) {
            ctx->pc = 0x30891Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x308918u;
            // 0x30891c: 0x24100007  addiu       $s0, $zero, 0x7 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30897Cu;
            goto label_30897c;
        }
    }
    ctx->pc = 0x308920u;
    // 0x308920: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x308920u;
    {
        const bool branch_taken_0x308920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x308924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308920u;
        // 0x308924: 0xae300000  sw          $s0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308920) {
            ctx->pc = 0x308980u;
            goto label_308980;
        }
    }
    ctx->pc = 0x308928u;
label_308928:
    // 0x308928: 0xc089c68  jal         func_2271A0
    ctx->pc = 0x308928u;
    SET_GPR_U32(ctx, 31, 0x308930u);
    ctx->pc = 0x2271A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271A0u, 0x308928u, 0x308930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308930u;
label_308930:
    // 0x308930: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x308930u;
    {
        const bool branch_taken_0x308930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x308930) {
            ctx->pc = 0x308988u;
            goto label_308988;
        }
    }
    ctx->pc = 0x308938u;
    // 0x308938: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x308938u;
    {
        const bool branch_taken_0x308938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30893Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308938u;
        // 0x30893c: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308938) {
            ctx->pc = 0x30897Cu;
            goto label_30897c;
        }
    }
    ctx->pc = 0x308940u;
label_308940:
    // 0x308940: 0xc0a1d68  jal         func_2875A0
    ctx->pc = 0x308940u;
    SET_GPR_U32(ctx, 31, 0x308948u);
    ctx->pc = 0x2875A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2875A0u, 0x308940u, 0x308948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308948u;
label_308948:
    // 0x308948: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x308948u;
    {
        const bool branch_taken_0x308948 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x308948) {
            ctx->pc = 0x3089E8u;
            goto label_3089e8;
        }
    }
    ctx->pc = 0x308950u;
    // 0x308950: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x308950u;
    {
        const bool branch_taken_0x308950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x308954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308950u;
        // 0x308954: 0x2410000c  addiu       $s0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308950) {
            ctx->pc = 0x30897Cu;
            goto label_30897c;
        }
    }
    ctx->pc = 0x308958u;
label_308958:
    // 0x308958: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x308958u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x30895c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x30895cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x308960: 0x90441609  lbu         $a0, 0x1609($v0)
    ctx->pc = 0x308960u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571609u));
    // 0x308964: 0x50830005  beql        $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x308964u;
    {
        const bool branch_taken_0x308964 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x308964) {
            ctx->pc = 0x308968u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x308964u;
            // 0x308968: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30897Cu;
            goto label_30897c;
        }
    }
    ctx->pc = 0x30896Cu;
    // 0x30896c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x30896cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x308970: 0x14820040  bne         $a0, $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x308970u;
    {
        const bool branch_taken_0x308970 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x308970) {
            ctx->pc = 0x308A74u;
            goto label_308a74;
        }
    }
    ctx->pc = 0x308978u;
    // 0x308978: 0x24100012  addiu       $s0, $zero, 0x12
    ctx->pc = 0x308978u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_30897c:
    // 0x30897c: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x30897cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
label_308980:
    // 0x308980: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x308980u;
    {
        const bool branch_taken_0x308980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x308984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308980u;
        // 0x308984: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308980) {
            ctx->pc = 0x308AA4u;
            goto label_308aa4;
        }
    }
    ctx->pc = 0x308988u;
label_308988:
    // 0x308988: 0xc089e08  jal         func_227820
    ctx->pc = 0x308988u;
    SET_GPR_U32(ctx, 31, 0x308990u);
    ctx->pc = 0x227820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227820u, 0x308988u, 0x308990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308990u;
label_308990:
    // 0x308990: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x308990u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x308994: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x308994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x308998: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x308998u;
    {
        const bool branch_taken_0x308998 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x308998) {
            ctx->pc = 0x3089C0u;
            goto label_3089c0;
        }
    }
    ctx->pc = 0x3089A0u;
    // 0x3089a0: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x3089a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x3089a4: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3089A4u;
    {
        const bool branch_taken_0x3089a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3089a4) {
            ctx->pc = 0x3089C0u;
            goto label_3089c0;
        }
    }
    ctx->pc = 0x3089ACu;
    // 0x3089ac: 0x2402002e  addiu       $v0, $zero, 0x2E
    ctx->pc = 0x3089acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x3089b0: 0x5062fff2  beql        $v1, $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x3089B0u;
    {
        const bool branch_taken_0x3089b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3089b0) {
            ctx->pc = 0x3089B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3089B0u;
            // 0x3089b4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30897Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30897c;
        }
    }
    ctx->pc = 0x3089B8u;
    // 0x3089b8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x3089B8u;
    {
        const bool branch_taken_0x3089b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3089BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3089B8u;
        // 0x3089bc: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3089b8) {
            ctx->pc = 0x3089E0u;
            goto label_3089e0;
        }
    }
    ctx->pc = 0x3089C0u;
label_3089c0:
    // 0x3089c0: 0xc0875d4  jal         func_21D750
    ctx->pc = 0x3089C0u;
    SET_GPR_U32(ctx, 31, 0x3089C8u);
    ctx->pc = 0x21D750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D750u, 0x3089C0u, 0x3089C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3089C8u;
label_3089c8:
    // 0x3089c8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x3089c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3089cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3089ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3089d0: 0x5462ffea  bnel        $v1, $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x3089D0u;
    {
        const bool branch_taken_0x3089d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3089d0) {
            ctx->pc = 0x3089D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3089D0u;
            // 0x3089d4: 0x2410000e  addiu       $s0, $zero, 0xE (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30897Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30897c;
        }
    }
    ctx->pc = 0x3089D8u;
    // 0x3089d8: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x3089D8u;
    {
        const bool branch_taken_0x3089d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3089DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3089D8u;
        // 0x3089dc: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3089d8) {
            ctx->pc = 0x30897Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30897c;
        }
    }
    ctx->pc = 0x3089E0u;
label_3089e0:
    // 0x3089e0: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x3089E0u;
    {
        const bool branch_taken_0x3089e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3089e0) {
            ctx->pc = 0x30897Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30897c;
        }
    }
    ctx->pc = 0x3089E8u;
label_3089e8:
    // 0x3089e8: 0xc089e08  jal         func_227820
    ctx->pc = 0x3089E8u;
    SET_GPR_U32(ctx, 31, 0x3089F0u);
    ctx->pc = 0x227820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227820u, 0x3089E8u, 0x3089F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3089F0u;
label_3089f0:
    // 0x3089f0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x3089f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3089f4: 0x24020037  addiu       $v0, $zero, 0x37
    ctx->pc = 0x3089f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x3089f8: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x3089F8u;
    {
        const bool branch_taken_0x3089f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3089f8) {
            ctx->pc = 0x308A44u;
            goto label_308a44;
        }
    }
    ctx->pc = 0x308A00u;
    // 0x308a00: 0x24020035  addiu       $v0, $zero, 0x35
    ctx->pc = 0x308a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x308a04: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x308A04u;
    {
        const bool branch_taken_0x308a04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x308a04) {
            ctx->pc = 0x308A44u;
            goto label_308a44;
        }
    }
    ctx->pc = 0x308A0Cu;
    // 0x308a0c: 0x24020031  addiu       $v0, $zero, 0x31
    ctx->pc = 0x308a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x308a10: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x308A10u;
    {
        const bool branch_taken_0x308a10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x308a10) {
            ctx->pc = 0x308A44u;
            goto label_308a44;
        }
    }
    ctx->pc = 0x308A18u;
    // 0x308a18: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x308a18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x308a1c: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x308A1Cu;
    {
        const bool branch_taken_0x308a1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x308a1c) {
            ctx->pc = 0x308A44u;
            goto label_308a44;
        }
    }
    ctx->pc = 0x308A24u;
    // 0x308a24: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x308a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x308a28: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x308A28u;
    {
        const bool branch_taken_0x308a28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x308a28) {
            ctx->pc = 0x308A44u;
            goto label_308a44;
        }
    }
    ctx->pc = 0x308A30u;
    // 0x308a30: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x308a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x308a34: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x308A34u;
    {
        const bool branch_taken_0x308a34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x308a34) {
            ctx->pc = 0x308A44u;
            goto label_308a44;
        }
    }
    ctx->pc = 0x308A3Cu;
    // 0x308a3c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x308A3Cu;
    {
        const bool branch_taken_0x308a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x308a3c) {
            ctx->pc = 0x308A5Cu;
            goto label_308a5c;
        }
    }
    ctx->pc = 0x308A44u;
label_308a44:
    // 0x308a44: 0xc0a1d4c  jal         func_287530
    ctx->pc = 0x308A44u;
    SET_GPR_U32(ctx, 31, 0x308A4Cu);
    ctx->pc = 0x287530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287530u, 0x308A44u, 0x308A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308A4Cu;
label_308a4c:
    // 0x308a4c: 0x5040ffcb  beql        $v0, $zero, . + 4 + (-0x35 << 2)
    ctx->pc = 0x308A4Cu;
    {
        const bool branch_taken_0x308a4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x308a4c) {
            ctx->pc = 0x308A50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x308A4Cu;
            // 0x308a50: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30897Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30897c;
        }
    }
    ctx->pc = 0x308A54u;
    // 0x308a54: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
    ctx->pc = 0x308A54u;
    {
        const bool branch_taken_0x308a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x308A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308A54u;
        // 0x308a58: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308a54) {
            ctx->pc = 0x30897Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30897c;
        }
    }
    ctx->pc = 0x308A5Cu;
label_308a5c:
    // 0x308a5c: 0xc0a1d4c  jal         func_287530
    ctx->pc = 0x308A5Cu;
    SET_GPR_U32(ctx, 31, 0x308A64u);
    ctx->pc = 0x287530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287530u, 0x308A5Cu, 0x308A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308A64u;
label_308a64:
    // 0x308a64: 0x5040ffc5  beql        $v0, $zero, . + 4 + (-0x3B << 2)
    ctx->pc = 0x308A64u;
    {
        const bool branch_taken_0x308a64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x308a64) {
            ctx->pc = 0x308A68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x308A64u;
            // 0x308a68: 0x2410000a  addiu       $s0, $zero, 0xA (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30897Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30897c;
        }
    }
    ctx->pc = 0x308A6Cu;
    // 0x308a6c: 0x1000ffc3  b           . + 4 + (-0x3D << 2)
    ctx->pc = 0x308A6Cu;
    {
        const bool branch_taken_0x308a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x308A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308A6Cu;
        // 0x308a70: 0x2410000b  addiu       $s0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308a6c) {
            ctx->pc = 0x30897Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30897c;
        }
    }
    ctx->pc = 0x308A74u;
label_308a74:
    // 0x308a74: 0xc0d20dc  jal         func_348370
    ctx->pc = 0x308A74u;
    SET_GPR_U32(ctx, 31, 0x308A7Cu);
    ctx->pc = 0x348370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x348370u, 0x308A74u, 0x308A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308A7Cu;
label_308a7c:
    // 0x308a7c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x308A7Cu;
    {
        const bool branch_taken_0x308a7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x308a7c) {
            ctx->pc = 0x308A8Cu;
            goto label_308a8c;
        }
    }
    ctx->pc = 0x308A84u;
    // 0x308a84: 0x1000ffbd  b           . + 4 + (-0x43 << 2)
    ctx->pc = 0x308A84u;
    {
        const bool branch_taken_0x308a84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x308A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308A84u;
        // 0x308a88: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308a84) {
            ctx->pc = 0x30897Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30897c;
        }
    }
    ctx->pc = 0x308A8Cu;
label_308a8c:
    // 0x308a8c: 0xc0a1d4c  jal         func_287530
    ctx->pc = 0x308A8Cu;
    SET_GPR_U32(ctx, 31, 0x308A94u);
    ctx->pc = 0x287530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287530u, 0x308A8Cu, 0x308A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308A94u;
label_308a94:
    // 0x308a94: 0x5040ffb9  beql        $v0, $zero, . + 4 + (-0x47 << 2)
    ctx->pc = 0x308A94u;
    {
        const bool branch_taken_0x308a94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x308a94) {
            ctx->pc = 0x308A98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x308A94u;
            // 0x308a98: 0x24100010  addiu       $s0, $zero, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30897Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30897c;
        }
    }
    ctx->pc = 0x308A9Cu;
    // 0x308a9c: 0x1000ffb7  b           . + 4 + (-0x49 << 2)
    ctx->pc = 0x308A9Cu;
    {
        const bool branch_taken_0x308a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x308AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308A9Cu;
        // 0x308aa0: 0x24100011  addiu       $s0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308a9c) {
            ctx->pc = 0x30897Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30897c;
        }
    }
    ctx->pc = 0x308AA4u;
label_308aa4:
    // 0x308aa4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x308aa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x308aa8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x308aa8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x308aac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x308aacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x308ab0: 0x3e00008  jr          $ra
    ctx->pc = 0x308AB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x308AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308AB0u;
        // 0x308ab4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x308AB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x308AB8u;
    // 0x308ab8: 0x0  nop
    ctx->pc = 0x308ab8u;
    // NOP
    // 0x308abc: 0x0  nop
    ctx->pc = 0x308abcu;
    // NOP
    ctx->pc = 0x308ac0u;
}
