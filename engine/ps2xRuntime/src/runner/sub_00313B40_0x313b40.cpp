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

// Function: sub_00313B40
// Address: 0x313b40 - 0x3140e0
void sub_00313B40_0x313b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00313B40_0x313b40");
#endif

    switch (ctx->pc) {
        case 0x313b84u: goto label_313b84;
        case 0x313b8cu: goto label_313b8c;
        case 0x313b94u: goto label_313b94;
        case 0x313b9cu: goto label_313b9c;
        case 0x313be8u: goto label_313be8;
        case 0x313bf0u: goto label_313bf0;
        case 0x313c00u: goto label_313c00;
        case 0x313c08u: goto label_313c08;
        case 0x313c54u: goto label_313c54;
        case 0x313c5cu: goto label_313c5c;
        case 0x313c6cu: goto label_313c6c;
        case 0x313c74u: goto label_313c74;
        case 0x313c84u: goto label_313c84;
        case 0x313d00u: goto label_313d00;
        case 0x313d08u: goto label_313d08;
        case 0x313d18u: goto label_313d18;
        case 0x313d54u: goto label_313d54;
        case 0x313d5cu: goto label_313d5c;
        case 0x313d6cu: goto label_313d6c;
        case 0x313da8u: goto label_313da8;
        case 0x313db0u: goto label_313db0;
        case 0x313dc0u: goto label_313dc0;
        case 0x313dccu: goto label_313dcc;
        case 0x313dd4u: goto label_313dd4;
        case 0x313de0u: goto label_313de0;
        case 0x313de8u: goto label_313de8;
        case 0x313df0u: goto label_313df0;
        case 0x313df8u: goto label_313df8;
        case 0x313e00u: goto label_313e00;
        case 0x313e08u: goto label_313e08;
        case 0x313e10u: goto label_313e10;
        case 0x313e18u: goto label_313e18;
        case 0x313e20u: goto label_313e20;
        case 0x313e28u: goto label_313e28;
        case 0x313e30u: goto label_313e30;
        case 0x313e38u: goto label_313e38;
        case 0x313e40u: goto label_313e40;
        case 0x313e48u: goto label_313e48;
        case 0x313e50u: goto label_313e50;
        case 0x313e58u: goto label_313e58;
        case 0x313e60u: goto label_313e60;
        case 0x313e68u: goto label_313e68;
        case 0x313e74u: goto label_313e74;
        case 0x313e7cu: goto label_313e7c;
        case 0x313e84u: goto label_313e84;
        case 0x313e8cu: goto label_313e8c;
        case 0x313e94u: goto label_313e94;
        case 0x313e9cu: goto label_313e9c;
        case 0x313ea4u: goto label_313ea4;
        case 0x313eacu: goto label_313eac;
        case 0x313eb4u: goto label_313eb4;
        case 0x313ec0u: goto label_313ec0;
        case 0x313ec8u: goto label_313ec8;
        case 0x313ed0u: goto label_313ed0;
        case 0x313ed8u: goto label_313ed8;
        case 0x313ee0u: goto label_313ee0;
        case 0x313ee8u: goto label_313ee8;
        case 0x313ef4u: goto label_313ef4;
        case 0x313efcu: goto label_313efc;
        case 0x313f04u: goto label_313f04;
        case 0x313f0cu: goto label_313f0c;
        case 0x313f18u: goto label_313f18;
        case 0x313f34u: goto label_313f34;
        case 0x313f3cu: goto label_313f3c;
        case 0x313f44u: goto label_313f44;
        case 0x313f4cu: goto label_313f4c;
        case 0x313f54u: goto label_313f54;
        case 0x313f64u: goto label_313f64;
        case 0x313f78u: goto label_313f78;
        case 0x313f9cu: goto label_313f9c;
        case 0x313fc0u: goto label_313fc0;
        case 0x313fecu: goto label_313fec;
        case 0x314014u: goto label_314014;
        case 0x314048u: goto label_314048;
        case 0x314054u: goto label_314054;
        case 0x3140a4u: goto label_3140a4;
        case 0x3140acu: goto label_3140ac;
        case 0x3140bcu: goto label_3140bc;
        default: break;
    }

    ctx->pc = 0x313b40u;

    // 0x313b40: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x313b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x313b44: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x313b44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x313b48: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x313b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x313b4c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x313b4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x313b50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x313b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x313b54: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x313b54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x313b58: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x313b58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x313b5c: 0x2e210020  sltiu       $at, $s1, 0x20
    ctx->pc = 0x313b5cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x313b60: 0x10200139  beqz        $at, . + 4 + (0x139 << 2)
    ctx->pc = 0x313B60u;
    {
        const bool branch_taken_0x313b60 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x313B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313B60u;
        // 0x313b64: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313b60) {
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x313B68u;
    // 0x313b68: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x313b68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x313b6c: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x313b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x313b70: 0x24632b80  addiu       $v1, $v1, 0x2B80
    ctx->pc = 0x313b70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11136));
    // 0x313b74: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x313b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x313b78: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x313b78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x313b7c: 0x400008  jr          $v0
    ctx->pc = 0x313B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x313B84u: goto label_313b84;
            case 0x313B8Cu: goto label_313b8c;
            case 0x313B94u: goto label_313b94;
            case 0x313C00u: goto label_313c00;
            case 0x313C6Cu: goto label_313c6c;
            case 0x313D6Cu: goto label_313d6c;
            case 0x313DC0u: goto label_313dc0;
            case 0x313DD4u: goto label_313dd4;
            case 0x313DE8u: goto label_313de8;
            case 0x313DF8u: goto label_313df8;
            case 0x313E08u: goto label_313e08;
            case 0x313E20u: goto label_313e20;
            case 0x313E38u: goto label_313e38;
            case 0x313E50u: goto label_313e50;
            case 0x313E68u: goto label_313e68;
            case 0x313E84u: goto label_313e84;
            case 0x313E9Cu: goto label_313e9c;
            case 0x313EB4u: goto label_313eb4;
            case 0x313ED0u: goto label_313ed0;
            case 0x313EE8u: goto label_313ee8;
            case 0x313F04u: goto label_313f04;
            case 0x313F34u: goto label_313f34;
            case 0x313F44u: goto label_313f44;
            case 0x313F54u: goto label_313f54;
            case 0x313F64u: goto label_313f64;
            case 0x313F78u: goto label_313f78;
            case 0x313F9Cu: goto label_313f9c;
            case 0x313FC0u: goto label_313fc0;
            case 0x313FECu: goto label_313fec;
            case 0x314014u: goto label_314014;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x313B7Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x313B84u;
label_313b84:
    // 0x313b84: 0x10000130  b           . + 4 + (0x130 << 2)
    ctx->pc = 0x313B84u;
    {
        const bool branch_taken_0x313b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313B84u;
        // 0x313b88: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313b84) {
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x313B8Cu;
label_313b8c:
    // 0x313b8c: 0x1000012e  b           . + 4 + (0x12E << 2)
    ctx->pc = 0x313B8Cu;
    {
        const bool branch_taken_0x313b8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313B8Cu;
        // 0x313b90: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313b8c) {
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x313B94u;
label_313b94:
    // 0x313b94: 0xc0bd730  jal         func_2F5CC0
    ctx->pc = 0x313B94u;
    SET_GPR_U32(ctx, 31, 0x313B9Cu);
    ctx->pc = 0x2F5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5CC0u, 0x313B94u, 0x313B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313B9Cu;
label_313b9c:
    // 0x313b9c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x313b9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x313ba0: 0x50450129  beql        $v0, $a1, . + 4 + (0x129 << 2)
    ctx->pc = 0x313BA0u;
    {
        const bool branch_taken_0x313ba0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x313ba0) {
            ctx->pc = 0x313BA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313BA0u;
            // 0x313ba4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x313BA8u;
    // 0x313ba8: 0x50400127  beql        $v0, $zero, . + 4 + (0x127 << 2)
    ctx->pc = 0x313BA8u;
    {
        const bool branch_taken_0x313ba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x313ba8) {
            ctx->pc = 0x313BACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313BA8u;
            // 0x313bac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x313BB0u;
    // 0x313bb0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x313bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x313bb4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x313bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x313bb8: 0x9044192c  lbu         $a0, 0x192C($v0)
    ctx->pc = 0x313bb8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x57192Cu));
    // 0x313bbc: 0x50830122  beql        $a0, $v1, . + 4 + (0x122 << 2)
    ctx->pc = 0x313BBCu;
    {
        const bool branch_taken_0x313bbc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x313bbc) {
            ctx->pc = 0x313BC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313BBCu;
            // 0x313bc0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x313BC4u;
    // 0x313bc4: 0x50850120  beql        $a0, $a1, . + 4 + (0x120 << 2)
    ctx->pc = 0x313BC4u;
    {
        const bool branch_taken_0x313bc4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x313bc4) {
            ctx->pc = 0x313BC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313BC4u;
            // 0x313bc8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x313BCCu;
    // 0x313bcc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x313bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x313bd0: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x313BD0u;
    {
        const bool branch_taken_0x313bd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x313bd0) {
            ctx->pc = 0x313BE8u;
            goto label_313be8;
        }
    }
    ctx->pc = 0x313BD8u;
    // 0x313bd8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x313BD8u;
    {
        const bool branch_taken_0x313bd8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x313bd8) {
            ctx->pc = 0x313BE8u;
            goto label_313be8;
        }
    }
    ctx->pc = 0x313BE0u;
    // 0x313be0: 0x1000011a  b           . + 4 + (0x11A << 2)
    ctx->pc = 0x313BE0u;
    {
        const bool branch_taken_0x313be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313BE0u;
        // 0x313be4: 0xae500000  sw          $s0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313be0) {
            ctx->pc = 0x31404Cu;
            goto label_31404c;
        }
    }
    ctx->pc = 0x313BE8u;
label_313be8:
    // 0x313be8: 0xc0c4994  jal         func_312650
    ctx->pc = 0x313BE8u;
    SET_GPR_U32(ctx, 31, 0x313BF0u);
    ctx->pc = 0x313BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313BE8u;
    // 0x313bec: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312650u, 0x313BE8u, 0x313BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313BF0u;
label_313bf0:
    // 0x313bf0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x313bf0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x313bf4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x313bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x313bf8: 0x10000113  b           . + 4 + (0x113 << 2)
    ctx->pc = 0x313BF8u;
    {
        const bool branch_taken_0x313bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313BF8u;
        // 0x313bfc: 0x62800a  movz        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313bf8) {
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x313C00u;
label_313c00:
    // 0x313c00: 0xc0bd730  jal         func_2F5CC0
    ctx->pc = 0x313C00u;
    SET_GPR_U32(ctx, 31, 0x313C08u);
    ctx->pc = 0x2F5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5CC0u, 0x313C00u, 0x313C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313C08u;
label_313c08:
    // 0x313c08: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x313c08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x313c0c: 0x5045010e  beql        $v0, $a1, . + 4 + (0x10E << 2)
    ctx->pc = 0x313C0Cu;
    {
        const bool branch_taken_0x313c0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x313c0c) {
            ctx->pc = 0x313C10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313C0Cu;
            // 0x313c10: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x313C14u;
    // 0x313c14: 0x5040010c  beql        $v0, $zero, . + 4 + (0x10C << 2)
    ctx->pc = 0x313C14u;
    {
        const bool branch_taken_0x313c14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x313c14) {
            ctx->pc = 0x313C18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313C14u;
            // 0x313c18: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x313C1Cu;
    // 0x313c1c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x313c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x313c20: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x313c20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x313c24: 0x9044192c  lbu         $a0, 0x192C($v0)
    ctx->pc = 0x313c24u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x57192Cu));
    // 0x313c28: 0x50830107  beql        $a0, $v1, . + 4 + (0x107 << 2)
    ctx->pc = 0x313C28u;
    {
        const bool branch_taken_0x313c28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x313c28) {
            ctx->pc = 0x313C2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313C28u;
            // 0x313c2c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x313C30u;
    // 0x313c30: 0x50850105  beql        $a0, $a1, . + 4 + (0x105 << 2)
    ctx->pc = 0x313C30u;
    {
        const bool branch_taken_0x313c30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x313c30) {
            ctx->pc = 0x313C34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313C30u;
            // 0x313c34: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x313C38u;
    // 0x313c38: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x313c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x313c3c: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x313C3Cu;
    {
        const bool branch_taken_0x313c3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x313c3c) {
            ctx->pc = 0x313C54u;
            goto label_313c54;
        }
    }
    ctx->pc = 0x313C44u;
    // 0x313c44: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x313C44u;
    {
        const bool branch_taken_0x313c44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x313c44) {
            ctx->pc = 0x313C54u;
            goto label_313c54;
        }
    }
    ctx->pc = 0x313C4Cu;
    // 0x313c4c: 0x100000fe  b           . + 4 + (0xFE << 2)
    ctx->pc = 0x313C4Cu;
    {
        const bool branch_taken_0x313c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x313c4c) {
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x313C54u;
label_313c54:
    // 0x313c54: 0xc0c4994  jal         func_312650
    ctx->pc = 0x313C54u;
    SET_GPR_U32(ctx, 31, 0x313C5Cu);
    ctx->pc = 0x313C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313C54u;
    // 0x313c58: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312650u, 0x313C54u, 0x313C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313C5Cu;
label_313c5c:
    // 0x313c5c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x313c5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x313c60: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x313c60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x313c64: 0x100000f8  b           . + 4 + (0xF8 << 2)
    ctx->pc = 0x313C64u;
    {
        const bool branch_taken_0x313c64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313C64u;
        // 0x313c68: 0x62800a  movz        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313c64) {
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x313C6Cu;
label_313c6c:
    // 0x313c6c: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x313C6Cu;
    SET_GPR_U32(ctx, 31, 0x313C74u);
    ctx->pc = 0x313C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313C6Cu;
    // 0x313c70: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x313C6Cu, 0x313C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313C74u;
label_313c74:
    // 0x313c74: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x313c74u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x313c78: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x313c78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x313c7c: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x313C7Cu;
    SET_GPR_U32(ctx, 31, 0x313C84u);
    ctx->pc = 0x313C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313C7Cu;
    // 0x313c80: 0x139c3f  dsra32      $s3, $s3, 16 (Delay Slot)
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x313C7Cu, 0x313C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313C84u;
label_313c84:
    // 0x313c84: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x313c84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x313c88: 0x13143c  dsll32      $v0, $s3, 16
    ctx->pc = 0x313c88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
    // 0x313c8c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x313c8cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x313c90: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x313c90u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x313c94: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x313c94u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x313c98: 0x542000ee  bnel        $at, $zero, . + 4 + (0xEE << 2)
    ctx->pc = 0x313C98u;
    {
        const bool branch_taken_0x313c98 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x313c98) {
            ctx->pc = 0x313C9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313C98u;
            // 0x313c9c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314054u;
            goto label_314054;
        }
    }
    ctx->pc = 0x313CA0u;
    // 0x313ca0: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x313ca0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x313ca4: 0x1020001c  beqz        $at, . + 4 + (0x1C << 2)
    ctx->pc = 0x313CA4u;
    {
        const bool branch_taken_0x313ca4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x313ca4) {
            ctx->pc = 0x313D18u;
            goto label_313d18;
        }
    }
    ctx->pc = 0x313CACu;
    // 0x313cac: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x313cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x313cb0: 0x522200e5  beql        $s1, $v0, . + 4 + (0xE5 << 2)
    ctx->pc = 0x313CB0u;
    {
        const bool branch_taken_0x313cb0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x313cb0) {
            ctx->pc = 0x313CB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313CB0u;
            // 0x313cb4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x313CB8u;
    // 0x313cb8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x313cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x313cbc: 0x522200e2  beql        $s1, $v0, . + 4 + (0xE2 << 2)
    ctx->pc = 0x313CBCu;
    {
        const bool branch_taken_0x313cbc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x313cbc) {
            ctx->pc = 0x313CC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313CBCu;
            // 0x313cc0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x313CC4u;
    // 0x313cc4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x313cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x313cc8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x313cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x313ccc: 0x9044192c  lbu         $a0, 0x192C($v0)
    ctx->pc = 0x313cccu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x57192Cu));
    // 0x313cd0: 0x508300dd  beql        $a0, $v1, . + 4 + (0xDD << 2)
    ctx->pc = 0x313CD0u;
    {
        const bool branch_taken_0x313cd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x313cd0) {
            ctx->pc = 0x313CD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313CD0u;
            // 0x313cd4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x313CD8u;
    // 0x313cd8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x313cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x313cdc: 0x508200da  beql        $a0, $v0, . + 4 + (0xDA << 2)
    ctx->pc = 0x313CDCu;
    {
        const bool branch_taken_0x313cdc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x313cdc) {
            ctx->pc = 0x313CE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313CDCu;
            // 0x313ce0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x313CE4u;
    // 0x313ce4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x313ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x313ce8: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x313CE8u;
    {
        const bool branch_taken_0x313ce8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x313ce8) {
            ctx->pc = 0x313D00u;
            goto label_313d00;
        }
    }
    ctx->pc = 0x313CF0u;
    // 0x313cf0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x313CF0u;
    {
        const bool branch_taken_0x313cf0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x313cf0) {
            ctx->pc = 0x313D00u;
            goto label_313d00;
        }
    }
    ctx->pc = 0x313CF8u;
    // 0x313cf8: 0x100000d3  b           . + 4 + (0xD3 << 2)
    ctx->pc = 0x313CF8u;
    {
        const bool branch_taken_0x313cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x313cf8) {
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x313D00u;
label_313d00:
    // 0x313d00: 0xc0c4994  jal         func_312650
    ctx->pc = 0x313D00u;
    SET_GPR_U32(ctx, 31, 0x313D08u);
    ctx->pc = 0x313D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313D00u;
    // 0x313d04: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312650u, 0x313D00u, 0x313D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313D08u;
label_313d08:
    // 0x313d08: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x313d08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x313d0c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x313d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x313d10: 0x100000cd  b           . + 4 + (0xCD << 2)
    ctx->pc = 0x313D10u;
    {
        const bool branch_taken_0x313d10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313D10u;
        // 0x313d14: 0x62800a  movz        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313d10) {
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x313D18u;
label_313d18:
    // 0x313d18: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x313d18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x313d1c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x313d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x313d20: 0x9044192c  lbu         $a0, 0x192C($v0)
    ctx->pc = 0x313d20u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x57192Cu));
    // 0x313d24: 0x508300c8  beql        $a0, $v1, . + 4 + (0xC8 << 2)
    ctx->pc = 0x313D24u;
    {
        const bool branch_taken_0x313d24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x313d24) {
            ctx->pc = 0x313D28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313D24u;
            // 0x313d28: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x313D2Cu;
    // 0x313d2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x313d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x313d30: 0x508200c5  beql        $a0, $v0, . + 4 + (0xC5 << 2)
    ctx->pc = 0x313D30u;
    {
        const bool branch_taken_0x313d30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x313d30) {
            ctx->pc = 0x313D34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313D30u;
            // 0x313d34: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x313D38u;
    // 0x313d38: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x313d38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x313d3c: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x313D3Cu;
    {
        const bool branch_taken_0x313d3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x313d3c) {
            ctx->pc = 0x313D54u;
            goto label_313d54;
        }
    }
    ctx->pc = 0x313D44u;
    // 0x313d44: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x313D44u;
    {
        const bool branch_taken_0x313d44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x313d44) {
            ctx->pc = 0x313D54u;
            goto label_313d54;
        }
    }
    ctx->pc = 0x313D4Cu;
    // 0x313d4c: 0x100000be  b           . + 4 + (0xBE << 2)
    ctx->pc = 0x313D4Cu;
    {
        const bool branch_taken_0x313d4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x313d4c) {
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x313D54u;
label_313d54:
    // 0x313d54: 0xc0c4994  jal         func_312650
    ctx->pc = 0x313D54u;
    SET_GPR_U32(ctx, 31, 0x313D5Cu);
    ctx->pc = 0x313D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313D54u;
    // 0x313d58: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312650u, 0x313D54u, 0x313D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313D5Cu;
label_313d5c:
    // 0x313d5c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x313d5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x313d60: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x313d60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x313d64: 0x100000b8  b           . + 4 + (0xB8 << 2)
    ctx->pc = 0x313D64u;
    {
        const bool branch_taken_0x313d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313D64u;
        // 0x313d68: 0x62800a  movz        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313d64) {
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x313D6Cu;
label_313d6c:
    // 0x313d6c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x313d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x313d70: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x313d70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x313d74: 0x9044192c  lbu         $a0, 0x192C($v0)
    ctx->pc = 0x313d74u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x57192Cu));
    // 0x313d78: 0x508300b3  beql        $a0, $v1, . + 4 + (0xB3 << 2)
    ctx->pc = 0x313D78u;
    {
        const bool branch_taken_0x313d78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x313d78) {
            ctx->pc = 0x313D7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313D78u;
            // 0x313d7c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x313D80u;
    // 0x313d80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x313d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x313d84: 0x508200b0  beql        $a0, $v0, . + 4 + (0xB0 << 2)
    ctx->pc = 0x313D84u;
    {
        const bool branch_taken_0x313d84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x313d84) {
            ctx->pc = 0x313D88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313D84u;
            // 0x313d88: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x313D8Cu;
    // 0x313d8c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x313d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x313d90: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x313D90u;
    {
        const bool branch_taken_0x313d90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x313d90) {
            ctx->pc = 0x313DA8u;
            goto label_313da8;
        }
    }
    ctx->pc = 0x313D98u;
    // 0x313d98: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x313D98u;
    {
        const bool branch_taken_0x313d98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x313d98) {
            ctx->pc = 0x313DA8u;
            goto label_313da8;
        }
    }
    ctx->pc = 0x313DA0u;
    // 0x313da0: 0x100000a9  b           . + 4 + (0xA9 << 2)
    ctx->pc = 0x313DA0u;
    {
        const bool branch_taken_0x313da0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x313da0) {
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x313DA8u;
label_313da8:
    // 0x313da8: 0xc0c4994  jal         func_312650
    ctx->pc = 0x313DA8u;
    SET_GPR_U32(ctx, 31, 0x313DB0u);
    ctx->pc = 0x313DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313DA8u;
    // 0x313dac: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312650u, 0x313DA8u, 0x313DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313DB0u;
label_313db0:
    // 0x313db0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x313db0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x313db4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x313db4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x313db8: 0x100000a3  b           . + 4 + (0xA3 << 2)
    ctx->pc = 0x313DB8u;
    {
        const bool branch_taken_0x313db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313DB8u;
        // 0x313dbc: 0x62800a  movz        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313db8) {
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x313DC0u;
label_313dc0:
    // 0x313dc0: 0x9384a168  lbu         $a0, -0x5E98($gp)
    ctx->pc = 0x313dc0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943080)));
    // 0x313dc4: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x313DC4u;
    SET_GPR_U32(ctx, 31, 0x313DCCu);
    ctx->pc = 0x313DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313DC4u;
    // 0x313dc8: 0xa3a4005f  sb          $a0, 0x5F($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 95), (uint8_t)GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x313DC4u, 0x313DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313DCCu;
label_313dcc:
    // 0x313dcc: 0x1000009e  b           . + 4 + (0x9E << 2)
    ctx->pc = 0x313DCCu;
    {
        const bool branch_taken_0x313dcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313DCCu;
        // 0x313dd0: 0x38500001  xori        $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x313dcc) {
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x313DD4u;
label_313dd4:
    // 0x313dd4: 0x9384a168  lbu         $a0, -0x5E98($gp)
    ctx->pc = 0x313dd4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943080)));
    // 0x313dd8: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x313DD8u;
    SET_GPR_U32(ctx, 31, 0x313DE0u);
    ctx->pc = 0x313DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313DD8u;
    // 0x313ddc: 0xa3a4005f  sb          $a0, 0x5F($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 95), (uint8_t)GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x313DD8u, 0x313DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313DE0u;
label_313de0:
    // 0x313de0: 0x10000099  b           . + 4 + (0x99 << 2)
    ctx->pc = 0x313DE0u;
    {
        const bool branch_taken_0x313de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313DE0u;
        // 0x313de4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313de0) {
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x313DE8u;
label_313de8:
    // 0x313de8: 0xc0c6424  jal         func_319090
    ctx->pc = 0x313DE8u;
    SET_GPR_U32(ctx, 31, 0x313DF0u);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x313DE8u, 0x313DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313DF0u;
label_313df0:
    // 0x313df0: 0x10000095  b           . + 4 + (0x95 << 2)
    ctx->pc = 0x313DF0u;
    {
        const bool branch_taken_0x313df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313DF0u;
        // 0x313df4: 0x8c50100c  lw          $s0, 0x100C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4108)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313df0) {
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x313DF8u;
label_313df8:
    // 0x313df8: 0xc0c6424  jal         func_319090
    ctx->pc = 0x313DF8u;
    SET_GPR_U32(ctx, 31, 0x313E00u);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x313DF8u, 0x313E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313E00u;
label_313e00:
    // 0x313e00: 0x10000091  b           . + 4 + (0x91 << 2)
    ctx->pc = 0x313E00u;
    {
        const bool branch_taken_0x313e00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313E00u;
        // 0x313e04: 0x8c501008  lw          $s0, 0x1008($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313e00) {
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x313E08u;
label_313e08:
    // 0x313e08: 0xc0bd4b8  jal         func_2F52E0
    ctx->pc = 0x313E08u;
    SET_GPR_U32(ctx, 31, 0x313E10u);
    ctx->pc = 0x2F52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F52E0u, 0x313E08u, 0x313E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313E10u;
label_313e10:
    // 0x313e10: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x313E10u;
    SET_GPR_U32(ctx, 31, 0x313E18u);
    ctx->pc = 0x313E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313E10u;
    // 0x313e14: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x313E10u, 0x313E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313E18u;
label_313e18:
    // 0x313e18: 0x1000008b  b           . + 4 + (0x8B << 2)
    ctx->pc = 0x313E18u;
    {
        const bool branch_taken_0x313e18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313E18u;
        // 0x313e1c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313e18) {
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x313E20u;
label_313e20:
    // 0x313e20: 0xc0bd4d8  jal         func_2F5360
    ctx->pc = 0x313E20u;
    SET_GPR_U32(ctx, 31, 0x313E28u);
    ctx->pc = 0x2F5360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5360u, 0x313E20u, 0x313E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313E28u;
label_313e28:
    // 0x313e28: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x313E28u;
    SET_GPR_U32(ctx, 31, 0x313E30u);
    ctx->pc = 0x313E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313E28u;
    // 0x313e2c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x313E28u, 0x313E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313E30u;
label_313e30:
    // 0x313e30: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x313E30u;
    {
        const bool branch_taken_0x313e30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313E30u;
        // 0x313e34: 0x38500001  xori        $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x313e30) {
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x313E38u;
label_313e38:
    // 0x313e38: 0xc0bcbc8  jal         func_2F2F20
    ctx->pc = 0x313E38u;
    SET_GPR_U32(ctx, 31, 0x313E40u);
    ctx->pc = 0x313E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313E38u;
    // 0x313e3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2F20u, 0x313E38u, 0x313E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313E40u;
label_313e40:
    // 0x313e40: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x313E40u;
    SET_GPR_U32(ctx, 31, 0x313E48u);
    ctx->pc = 0x313E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313E40u;
    // 0x313e44: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x313E40u, 0x313E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313E48u;
label_313e48:
    // 0x313e48: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x313E48u;
    {
        const bool branch_taken_0x313e48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313E48u;
        // 0x313e4c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313e48) {
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x313E50u;
label_313e50:
    // 0x313e50: 0xc0bcbc8  jal         func_2F2F20
    ctx->pc = 0x313E50u;
    SET_GPR_U32(ctx, 31, 0x313E58u);
    ctx->pc = 0x313E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313E50u;
    // 0x313e54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2F20u, 0x313E50u, 0x313E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313E58u;
label_313e58:
    // 0x313e58: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x313E58u;
    SET_GPR_U32(ctx, 31, 0x313E60u);
    ctx->pc = 0x313E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313E58u;
    // 0x313e5c: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x313E58u, 0x313E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313E60u;
label_313e60:
    // 0x313e60: 0x10000079  b           . + 4 + (0x79 << 2)
    ctx->pc = 0x313E60u;
    {
        const bool branch_taken_0x313e60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313E60u;
        // 0x313e64: 0x38500001  xori        $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x313e60) {
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x313E68u;
label_313e68:
    // 0x313e68: 0x27a4005f  addiu       $a0, $sp, 0x5F
    ctx->pc = 0x313e68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 95));
    // 0x313e6c: 0xc0bd500  jal         func_2F5400
    ctx->pc = 0x313E6Cu;
    SET_GPR_U32(ctx, 31, 0x313E74u);
    ctx->pc = 0x313E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313E6Cu;
    // 0x313e70: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5400u, 0x313E6Cu, 0x313E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313E74u;
label_313e74:
    // 0x313e74: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x313E74u;
    SET_GPR_U32(ctx, 31, 0x313E7Cu);
    ctx->pc = 0x313E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313E74u;
    // 0x313e78: 0x93a4005f  lbu         $a0, 0x5F($sp) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x313E74u, 0x313E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313E7Cu;
label_313e7c:
    // 0x313e7c: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x313E7Cu;
    {
        const bool branch_taken_0x313e7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313E7Cu;
        // 0x313e80: 0x38500001  xori        $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x313e7c) {
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x313E84u;
label_313e84:
    // 0x313e84: 0xc0bd4d8  jal         func_2F5360
    ctx->pc = 0x313E84u;
    SET_GPR_U32(ctx, 31, 0x313E8Cu);
    ctx->pc = 0x2F5360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5360u, 0x313E84u, 0x313E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313E8Cu;
label_313e8c:
    // 0x313e8c: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x313E8Cu;
    SET_GPR_U32(ctx, 31, 0x313E94u);
    ctx->pc = 0x313E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313E8Cu;
    // 0x313e90: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x313E8Cu, 0x313E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313E94u;
label_313e94:
    // 0x313e94: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x313E94u;
    {
        const bool branch_taken_0x313e94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313E94u;
        // 0x313e98: 0x38500001  xori        $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x313e94) {
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x313E9Cu;
label_313e9c:
    // 0x313e9c: 0xc0bd4d8  jal         func_2F5360
    ctx->pc = 0x313E9Cu;
    SET_GPR_U32(ctx, 31, 0x313EA4u);
    ctx->pc = 0x2F5360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5360u, 0x313E9Cu, 0x313EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313EA4u;
label_313ea4:
    // 0x313ea4: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x313EA4u;
    SET_GPR_U32(ctx, 31, 0x313EACu);
    ctx->pc = 0x313EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313EA4u;
    // 0x313ea8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x313EA4u, 0x313EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313EACu;
label_313eac:
    // 0x313eac: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x313EACu;
    {
        const bool branch_taken_0x313eac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313EACu;
        // 0x313eb0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313eac) {
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x313EB4u;
label_313eb4:
    // 0x313eb4: 0x27a4005f  addiu       $a0, $sp, 0x5F
    ctx->pc = 0x313eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 95));
    // 0x313eb8: 0xc0bd500  jal         func_2F5400
    ctx->pc = 0x313EB8u;
    SET_GPR_U32(ctx, 31, 0x313EC0u);
    ctx->pc = 0x313EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313EB8u;
    // 0x313ebc: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5400u, 0x313EB8u, 0x313EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313EC0u;
label_313ec0:
    // 0x313ec0: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x313EC0u;
    SET_GPR_U32(ctx, 31, 0x313EC8u);
    ctx->pc = 0x313EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313EC0u;
    // 0x313ec4: 0x93a4005f  lbu         $a0, 0x5F($sp) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x313EC0u, 0x313EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313EC8u;
label_313ec8:
    // 0x313ec8: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x313EC8u;
    {
        const bool branch_taken_0x313ec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313EC8u;
        // 0x313ecc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313ec8) {
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x313ED0u;
label_313ed0:
    // 0x313ed0: 0xc0c6424  jal         func_319090
    ctx->pc = 0x313ED0u;
    SET_GPR_U32(ctx, 31, 0x313ED8u);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x313ED0u, 0x313ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313ED8u;
label_313ed8:
    // 0x313ed8: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x313ED8u;
    SET_GPR_U32(ctx, 31, 0x313EE0u);
    ctx->pc = 0x313EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313ED8u;
    // 0x313edc: 0x90441030  lbu         $a0, 0x1030($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x313ED8u, 0x313EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313EE0u;
label_313ee0:
    // 0x313ee0: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x313EE0u;
    {
        const bool branch_taken_0x313ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313EE0u;
        // 0x313ee4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313ee0) {
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x313EE8u;
label_313ee8:
    // 0x313ee8: 0x27a4005f  addiu       $a0, $sp, 0x5F
    ctx->pc = 0x313ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 95));
    // 0x313eec: 0xc0bd500  jal         func_2F5400
    ctx->pc = 0x313EECu;
    SET_GPR_U32(ctx, 31, 0x313EF4u);
    ctx->pc = 0x313EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313EECu;
    // 0x313ef0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5400u, 0x313EECu, 0x313EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313EF4u;
label_313ef4:
    // 0x313ef4: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x313EF4u;
    SET_GPR_U32(ctx, 31, 0x313EFCu);
    ctx->pc = 0x313EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313EF4u;
    // 0x313ef8: 0x93a4005f  lbu         $a0, 0x5F($sp) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x313EF4u, 0x313EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313EFCu;
label_313efc:
    // 0x313efc: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x313EFCu;
    {
        const bool branch_taken_0x313efc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313EFCu;
        // 0x313f00: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313efc) {
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x313F04u;
label_313f04:
    // 0x313f04: 0xc0bd5ac  jal         func_2F56B0
    ctx->pc = 0x313F04u;
    SET_GPR_U32(ctx, 31, 0x313F0Cu);
    ctx->pc = 0x313F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313F04u;
    // 0x313f08: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F56B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F56B0u, 0x313F04u, 0x313F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313F0Cu;
label_313f0c:
    // 0x313f0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x313f0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x313f10: 0xc0bd5ac  jal         func_2F56B0
    ctx->pc = 0x313F10u;
    SET_GPR_U32(ctx, 31, 0x313F18u);
    ctx->pc = 0x313F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313F10u;
    // 0x313f14: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F56B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F56B0u, 0x313F10u, 0x313F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313F18u;
label_313f18:
    // 0x313f18: 0x50082a  slt         $at, $v0, $s0
    ctx->pc = 0x313f18u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x313f1c: 0x5420004a  bnel        $at, $zero, . + 4 + (0x4A << 2)
    ctx->pc = 0x313F1Cu;
    {
        const bool branch_taken_0x313f1c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x313f1c) {
            ctx->pc = 0x313F20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313F1Cu;
            // 0x313f20: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x313F24u;
    // 0x313f24: 0x56020048  bnel        $s0, $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x313F24u;
    {
        const bool branch_taken_0x313f24 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x313f24) {
            ctx->pc = 0x313F28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313F24u;
            // 0x313f28: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x313F2Cu;
    // 0x313f2c: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x313F2Cu;
    {
        const bool branch_taken_0x313f2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313F2Cu;
        // 0x313f30: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313f2c) {
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x313F34u;
label_313f34:
    // 0x313f34: 0xc0bd6cc  jal         func_2F5B30
    ctx->pc = 0x313F34u;
    SET_GPR_U32(ctx, 31, 0x313F3Cu);
    ctx->pc = 0x2F5B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5B30u, 0x313F34u, 0x313F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313F3Cu;
label_313f3c:
    // 0x313f3c: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x313F3Cu;
    {
        const bool branch_taken_0x313f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313F3Cu;
        // 0x313f40: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313f3c) {
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x313F44u;
label_313f44:
    // 0x313f44: 0xc0bd6cc  jal         func_2F5B30
    ctx->pc = 0x313F44u;
    SET_GPR_U32(ctx, 31, 0x313F4Cu);
    ctx->pc = 0x2F5B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5B30u, 0x313F44u, 0x313F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313F4Cu;
label_313f4c:
    // 0x313f4c: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x313F4Cu;
    {
        const bool branch_taken_0x313f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313F4Cu;
        // 0x313f50: 0x38500001  xori        $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x313f4c) {
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x313F54u;
label_313f54:
    // 0x313f54: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x313f54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x313f58: 0x9042e77d  lbu         $v0, -0x1883($v0)
    ctx->pc = 0x313f58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0xC7E77Du));
    // 0x313f5c: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x313F5Cu;
    {
        const bool branch_taken_0x313f5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313F5Cu;
        // 0x313f60: 0x30500001  andi        $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x313f5c) {
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x313F64u;
label_313f64:
    // 0x313f64: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x313f64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x313f68: 0x9042e77d  lbu         $v0, -0x1883($v0)
    ctx->pc = 0x313f68u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0xC7E77Du));
    // 0x313f6c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x313f6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x313f70: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x313F70u;
    {
        const bool branch_taken_0x313f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313F70u;
        // 0x313f74: 0x38500001  xori        $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x313f70) {
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x313F78u;
label_313f78:
    // 0x313f78: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x313f78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x313f7c: 0x8c425cf0  lw          $v0, 0x5CF0($v0)
    ctx->pc = 0x313f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0xC75CF0u));
    // 0x313f80: 0x8443000e  lh          $v1, 0xE($v0)
    ctx->pc = 0x313f80u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x313f84: 0x84420302  lh          $v0, 0x302($v0)
    ctx->pc = 0x313f84u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 770)));
    // 0x313f88: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x313f88u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x313f8c: 0x5020002e  beql        $at, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x313F8Cu;
    {
        const bool branch_taken_0x313f8c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x313f8c) {
            ctx->pc = 0x313F90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313F8Cu;
            // 0x313f90: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x313F94u;
    // 0x313f94: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x313F94u;
    {
        const bool branch_taken_0x313f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313F94u;
        // 0x313f98: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313f94) {
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x313F9Cu;
label_313f9c:
    // 0x313f9c: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x313f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x313fa0: 0x8c425cf0  lw          $v0, 0x5CF0($v0)
    ctx->pc = 0x313fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0xC75CF0u));
    // 0x313fa4: 0x8443000e  lh          $v1, 0xE($v0)
    ctx->pc = 0x313fa4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x313fa8: 0x84420302  lh          $v0, 0x302($v0)
    ctx->pc = 0x313fa8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 770)));
    // 0x313fac: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x313facu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x313fb0: 0x50200025  beql        $at, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x313FB0u;
    {
        const bool branch_taken_0x313fb0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x313fb0) {
            ctx->pc = 0x313FB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313FB0u;
            // 0x313fb4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x313FB8u;
    // 0x313fb8: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x313FB8u;
    {
        const bool branch_taken_0x313fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313FB8u;
        // 0x313fbc: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313fb8) {
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x313FC0u;
label_313fc0:
    // 0x313fc0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x313fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x313fc4: 0x904217cd  lbu         $v0, 0x17CD($v0)
    ctx->pc = 0x313fc4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5717CDu));
    // 0x313fc8: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x313FC8u;
    {
        const bool branch_taken_0x313fc8 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x313FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313FC8u;
        // 0x313fcc: 0x30430001  andi        $v1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x313fc8) {
            ctx->pc = 0x313FDCu;
            goto label_313fdc;
        }
    }
    ctx->pc = 0x313FD0u;
    // 0x313fd0: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x313FD0u;
    {
        const bool branch_taken_0x313fd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x313fd0) {
            ctx->pc = 0x313FDCu;
            goto label_313fdc;
        }
    }
    ctx->pc = 0x313FD8u;
    // 0x313fd8: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x313fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_313fdc:
    // 0x313fdc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x313fdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x313fe0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x313fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x313fe4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x313FE4u;
    {
        const bool branch_taken_0x313fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313FE4u;
        // 0x313fe8: 0x43800a  movz        $s0, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313fe4) {
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x313FECu;
label_313fec:
    // 0x313fec: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x313fecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x313ff0: 0x904317cd  lbu         $v1, 0x17CD($v0)
    ctx->pc = 0x313ff0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5717CDu));
    // 0x313ff4: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x313FF4u;
    {
        const bool branch_taken_0x313ff4 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x313FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313FF4u;
        // 0x313ff8: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x313ff4) {
            ctx->pc = 0x314008u;
            goto label_314008;
        }
    }
    ctx->pc = 0x313FFCu;
    // 0x313ffc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x313FFCu;
    {
        const bool branch_taken_0x313ffc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x313ffc) {
            ctx->pc = 0x314008u;
            goto label_314008;
        }
    }
    ctx->pc = 0x314004u;
    // 0x314004: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x314004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_314008:
    // 0x314008: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x314008u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31400c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x31400Cu;
    {
        const bool branch_taken_0x31400c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31400Cu;
        // 0x314010: 0x2800a  movz        $s0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31400c) {
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x314014u;
label_314014:
    // 0x314014: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x314014u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x314018: 0x8c425cf0  lw          $v0, 0x5CF0($v0)
    ctx->pc = 0x314018u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0xC75CF0u));
    // 0x31401c: 0x8045001c  lb          $a1, 0x1C($v0)
    ctx->pc = 0x31401cu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x314020: 0x8044001d  lb          $a0, 0x1D($v0)
    ctx->pc = 0x314020u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 29)));
    // 0x314024: 0x80430310  lb          $v1, 0x310($v0)
    ctx->pc = 0x314024u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 784)));
    // 0x314028: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x314028u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x31402c: 0x80420311  lb          $v0, 0x311($v0)
    ctx->pc = 0x31402cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 785)));
    // 0x314030: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x314030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x314034: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x314034u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x314038: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x314038u;
    {
        const bool branch_taken_0x314038 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x314038) {
            ctx->pc = 0x31403Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314038u;
            // 0x31403c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x314040u;
    // 0x314040: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x314040u;
    {
        const bool branch_taken_0x314040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314040u;
        // 0x314044: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314040) {
            ctx->pc = 0x314048u;
            goto label_314048;
        }
    }
    ctx->pc = 0x314048u;
label_314048:
    // 0x314048: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x314048u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
label_31404c:
    // 0x31404c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x31404Cu;
    {
        const bool branch_taken_0x31404c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31404Cu;
        // 0x314050: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31404c) {
            ctx->pc = 0x3140BCu;
            goto label_3140bc;
        }
    }
    ctx->pc = 0x314054u;
label_314054:
    // 0x314054: 0x5222fffc  beql        $s1, $v0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x314054u;
    {
        const bool branch_taken_0x314054 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x314054) {
            ctx->pc = 0x314058u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314054u;
            // 0x314058: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314048u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_314048;
        }
    }
    ctx->pc = 0x31405Cu;
    // 0x31405c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x31405cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x314060: 0x5222fff9  beql        $s1, $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x314060u;
    {
        const bool branch_taken_0x314060 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x314060) {
            ctx->pc = 0x314064u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314060u;
            // 0x314064: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314048u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_314048;
        }
    }
    ctx->pc = 0x314068u;
    // 0x314068: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x314068u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x31406c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x31406cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x314070: 0x9044192c  lbu         $a0, 0x192C($v0)
    ctx->pc = 0x314070u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x57192Cu));
    // 0x314074: 0x5083fff4  beql        $a0, $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x314074u;
    {
        const bool branch_taken_0x314074 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x314074) {
            ctx->pc = 0x314078u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314074u;
            // 0x314078: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314048u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_314048;
        }
    }
    ctx->pc = 0x31407Cu;
    // 0x31407c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31407cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x314080: 0x5082fff1  beql        $a0, $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x314080u;
    {
        const bool branch_taken_0x314080 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x314080) {
            ctx->pc = 0x314084u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314080u;
            // 0x314084: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314048u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_314048;
        }
    }
    ctx->pc = 0x314088u;
    // 0x314088: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x314088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x31408c: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x31408Cu;
    {
        const bool branch_taken_0x31408c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x31408c) {
            ctx->pc = 0x3140A4u;
            goto label_3140a4;
        }
    }
    ctx->pc = 0x314094u;
    // 0x314094: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x314094u;
    {
        const bool branch_taken_0x314094 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x314094) {
            ctx->pc = 0x3140A4u;
            goto label_3140a4;
        }
    }
    ctx->pc = 0x31409Cu;
    // 0x31409c: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x31409Cu;
    {
        const bool branch_taken_0x31409c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x31409c) {
            ctx->pc = 0x314048u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_314048;
        }
    }
    ctx->pc = 0x3140A4u;
label_3140a4:
    // 0x3140a4: 0xc0c4994  jal         func_312650
    ctx->pc = 0x3140A4u;
    SET_GPR_U32(ctx, 31, 0x3140ACu);
    ctx->pc = 0x3140A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3140A4u;
    // 0x3140a8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312650u, 0x3140A4u, 0x3140ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3140ACu;
label_3140ac:
    // 0x3140ac: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3140acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3140b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3140b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3140b4: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x3140B4u;
    {
        const bool branch_taken_0x3140b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3140B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3140B4u;
        // 0x3140b8: 0x62800a  movz        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3140b4) {
            ctx->pc = 0x314048u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_314048;
        }
    }
    ctx->pc = 0x3140BCu;
label_3140bc:
    // 0x3140bc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x3140bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3140c0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3140c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3140c4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3140c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3140c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3140c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3140cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3140ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3140d0: 0x3e00008  jr          $ra
    ctx->pc = 0x3140D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3140D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3140D0u;
        // 0x3140d4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3140D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3140D8u;
    // 0x3140d8: 0x0  nop
    ctx->pc = 0x3140d8u;
    // NOP
    // 0x3140dc: 0x0  nop
    ctx->pc = 0x3140dcu;
    // NOP
    ctx->pc = 0x3140e0u;
}
