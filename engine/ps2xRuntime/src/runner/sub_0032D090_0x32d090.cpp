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

// Function: sub_0032D090
// Address: 0x32d090 - 0x32d220
void sub_0032D090_0x32d090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032D090_0x32d090");
#endif

    switch (ctx->pc) {
        case 0x32d090u: goto label_32d090;
        case 0x32d094u: goto label_32d094;
        case 0x32d098u: goto label_32d098;
        case 0x32d09cu: goto label_32d09c;
        case 0x32d0a0u: goto label_32d0a0;
        case 0x32d0a4u: goto label_32d0a4;
        case 0x32d0a8u: goto label_32d0a8;
        case 0x32d0acu: goto label_32d0ac;
        case 0x32d0b0u: goto label_32d0b0;
        case 0x32d0b4u: goto label_32d0b4;
        case 0x32d0b8u: goto label_32d0b8;
        case 0x32d0bcu: goto label_32d0bc;
        case 0x32d0c0u: goto label_32d0c0;
        case 0x32d0c4u: goto label_32d0c4;
        case 0x32d0c8u: goto label_32d0c8;
        case 0x32d0ccu: goto label_32d0cc;
        case 0x32d0d0u: goto label_32d0d0;
        case 0x32d0d4u: goto label_32d0d4;
        case 0x32d0d8u: goto label_32d0d8;
        case 0x32d0dcu: goto label_32d0dc;
        case 0x32d0e0u: goto label_32d0e0;
        case 0x32d0e4u: goto label_32d0e4;
        case 0x32d0e8u: goto label_32d0e8;
        case 0x32d0ecu: goto label_32d0ec;
        case 0x32d0f0u: goto label_32d0f0;
        case 0x32d0f4u: goto label_32d0f4;
        case 0x32d0f8u: goto label_32d0f8;
        case 0x32d0fcu: goto label_32d0fc;
        case 0x32d100u: goto label_32d100;
        case 0x32d104u: goto label_32d104;
        case 0x32d108u: goto label_32d108;
        case 0x32d10cu: goto label_32d10c;
        case 0x32d110u: goto label_32d110;
        case 0x32d114u: goto label_32d114;
        case 0x32d118u: goto label_32d118;
        case 0x32d11cu: goto label_32d11c;
        case 0x32d120u: goto label_32d120;
        case 0x32d124u: goto label_32d124;
        case 0x32d128u: goto label_32d128;
        case 0x32d12cu: goto label_32d12c;
        case 0x32d130u: goto label_32d130;
        case 0x32d134u: goto label_32d134;
        case 0x32d138u: goto label_32d138;
        case 0x32d13cu: goto label_32d13c;
        case 0x32d140u: goto label_32d140;
        case 0x32d144u: goto label_32d144;
        case 0x32d148u: goto label_32d148;
        case 0x32d14cu: goto label_32d14c;
        case 0x32d150u: goto label_32d150;
        case 0x32d154u: goto label_32d154;
        case 0x32d158u: goto label_32d158;
        case 0x32d15cu: goto label_32d15c;
        case 0x32d160u: goto label_32d160;
        case 0x32d164u: goto label_32d164;
        case 0x32d168u: goto label_32d168;
        case 0x32d16cu: goto label_32d16c;
        case 0x32d170u: goto label_32d170;
        case 0x32d174u: goto label_32d174;
        case 0x32d178u: goto label_32d178;
        case 0x32d17cu: goto label_32d17c;
        case 0x32d180u: goto label_32d180;
        case 0x32d184u: goto label_32d184;
        case 0x32d188u: goto label_32d188;
        case 0x32d18cu: goto label_32d18c;
        case 0x32d190u: goto label_32d190;
        case 0x32d194u: goto label_32d194;
        case 0x32d198u: goto label_32d198;
        case 0x32d19cu: goto label_32d19c;
        case 0x32d1a0u: goto label_32d1a0;
        case 0x32d1a4u: goto label_32d1a4;
        case 0x32d1a8u: goto label_32d1a8;
        case 0x32d1acu: goto label_32d1ac;
        case 0x32d1b0u: goto label_32d1b0;
        case 0x32d1b4u: goto label_32d1b4;
        case 0x32d1b8u: goto label_32d1b8;
        case 0x32d1bcu: goto label_32d1bc;
        case 0x32d1c0u: goto label_32d1c0;
        case 0x32d1c4u: goto label_32d1c4;
        case 0x32d1c8u: goto label_32d1c8;
        case 0x32d1ccu: goto label_32d1cc;
        case 0x32d1d0u: goto label_32d1d0;
        case 0x32d1d4u: goto label_32d1d4;
        case 0x32d1d8u: goto label_32d1d8;
        case 0x32d1dcu: goto label_32d1dc;
        case 0x32d1e0u: goto label_32d1e0;
        case 0x32d1e4u: goto label_32d1e4;
        case 0x32d1e8u: goto label_32d1e8;
        case 0x32d1ecu: goto label_32d1ec;
        case 0x32d1f0u: goto label_32d1f0;
        case 0x32d1f4u: goto label_32d1f4;
        case 0x32d1f8u: goto label_32d1f8;
        case 0x32d1fcu: goto label_32d1fc;
        case 0x32d200u: goto label_32d200;
        case 0x32d204u: goto label_32d204;
        case 0x32d208u: goto label_32d208;
        case 0x32d20cu: goto label_32d20c;
        case 0x32d210u: goto label_32d210;
        case 0x32d214u: goto label_32d214;
        case 0x32d218u: goto label_32d218;
        case 0x32d21cu: goto label_32d21c;
        default: break;
    }

    ctx->pc = 0x32d090u;

label_32d090:
    // 0x32d090: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x32d090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_32d094:
    // 0x32d094: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x32d094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_32d098:
    // 0x32d098: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x32d098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_32d09c:
    // 0x32d09c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32d09cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_32d0a0:
    // 0x32d0a0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x32d0a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_32d0a4:
    // 0x32d0a4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x32d0a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_32d0a8:
    // 0x32d0a8: 0x8c900040  lw          $s0, 0x40($a0)
    ctx->pc = 0x32d0a8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
label_32d0ac:
    // 0x32d0ac: 0x8c840050  lw          $a0, 0x50($a0)
    ctx->pc = 0x32d0acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
label_32d0b0:
    // 0x32d0b0: 0xa0800009  sb          $zero, 0x9($a0)
    ctx->pc = 0x32d0b0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 9), (uint8_t)GPR_U32(ctx, 0));
label_32d0b4:
    // 0x32d0b4: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x32d0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_32d0b8:
    // 0x32d0b8: 0x40f809  jalr        $v0
label_32d0bc:
    if (ctx->pc == 0x32D0BCu) {
        ctx->pc = 0x32D0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D0B8u;
        // 0x32d0bc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32D0C0u;
        goto label_32d0c0;
    }
    ctx->pc = 0x32D0B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x32D0C0u);
        ctx->pc = 0x32D0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D0B8u;
        // 0x32d0bc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32D0B8u, 0x32D0C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32D0C0u;
label_32d0c0:
    // 0x32d0c0: 0x92020008  lbu         $v0, 0x8($s0)
    ctx->pc = 0x32d0c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
label_32d0c4:
    // 0x32d0c4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_32d0c8:
    if (ctx->pc == 0x32D0C8u) {
        ctx->pc = 0x32D0CCu;
        goto label_32d0cc;
    }
    ctx->pc = 0x32D0C4u;
    {
        const bool branch_taken_0x32d0c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32d0c4) {
            ctx->pc = 0x32D0D4u;
            goto label_32d0d4;
        }
    }
    ctx->pc = 0x32D0CCu;
label_32d0cc:
    // 0x32d0cc: 0x1000004e  b           . + 4 + (0x4E << 2)
label_32d0d0:
    if (ctx->pc == 0x32D0D0u) {
        ctx->pc = 0x32D0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D0CCu;
        // 0x32d0d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32D0D4u;
        goto label_32d0d4;
    }
    ctx->pc = 0x32D0CCu;
    {
        const bool branch_taken_0x32d0cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32D0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D0CCu;
        // 0x32d0d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d0cc) {
            ctx->pc = 0x32D208u;
            goto label_32d208;
        }
    }
    ctx->pc = 0x32D0D4u;
label_32d0d4:
    // 0x32d0d4: 0xc0bcf40  jal         func_2F3D00
label_32d0d8:
    if (ctx->pc == 0x32D0D8u) {
        ctx->pc = 0x32D0DCu;
        goto label_32d0dc;
    }
    ctx->pc = 0x32D0D4u;
    SET_GPR_U32(ctx, 31, 0x32D0DCu);
    ctx->pc = 0x2F3D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3D00u, 0x32D0D4u, 0x32D0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D0DCu;
label_32d0dc:
    // 0x32d0dc: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
label_32d0e0:
    if (ctx->pc == 0x32D0E0u) {
        ctx->pc = 0x32D0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D0DCu;
        // 0x32d0e0: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32D0E4u;
        goto label_32d0e4;
    }
    ctx->pc = 0x32D0DCu;
    {
        const bool branch_taken_0x32d0dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32d0dc) {
            ctx->pc = 0x32D0E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32D0DCu;
            // 0x32d0e0: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32D0ECu;
            goto label_32d0ec;
        }
    }
    ctx->pc = 0x32D0E4u;
label_32d0e4:
    // 0x32d0e4: 0x10000048  b           . + 4 + (0x48 << 2)
label_32d0e8:
    if (ctx->pc == 0x32D0E8u) {
        ctx->pc = 0x32D0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D0E4u;
        // 0x32d0e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32D0ECu;
        goto label_32d0ec;
    }
    ctx->pc = 0x32D0E4u;
    {
        const bool branch_taken_0x32d0e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32D0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D0E4u;
        // 0x32d0e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d0e4) {
            ctx->pc = 0x32D208u;
            goto label_32d208;
        }
    }
    ctx->pc = 0x32D0ECu;
label_32d0ec:
    // 0x32d0ec: 0xc0c5c94  jal         func_317250
label_32d0f0:
    if (ctx->pc == 0x32D0F0u) {
        ctx->pc = 0x32D0F4u;
        goto label_32d0f4;
    }
    ctx->pc = 0x32D0ECu;
    SET_GPR_U32(ctx, 31, 0x32D0F4u);
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x32D0ECu, 0x32D0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D0F4u;
label_32d0f4:
    // 0x32d0f4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x32d0f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32d0f8:
    // 0x32d0f8: 0xc0c5c94  jal         func_317250
label_32d0fc:
    if (ctx->pc == 0x32D0FCu) {
        ctx->pc = 0x32D0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D0F8u;
        // 0x32d0fc: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32D100u;
        goto label_32d100;
    }
    ctx->pc = 0x32D0F8u;
    SET_GPR_U32(ctx, 31, 0x32D100u);
    ctx->pc = 0x32D0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D0F8u;
    // 0x32d0fc: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x32D0F8u, 0x32D100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D100u;
label_32d100:
    // 0x32d100: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x32d100u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
label_32d104:
    // 0x32d104: 0xc0c5c94  jal         func_317250
label_32d108:
    if (ctx->pc == 0x32D108u) {
        ctx->pc = 0x32D108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D104u;
        // 0x32d108: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32D10Cu;
        goto label_32d10c;
    }
    ctx->pc = 0x32D104u;
    SET_GPR_U32(ctx, 31, 0x32D10Cu);
    ctx->pc = 0x32D108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D104u;
    // 0x32d108: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x32D104u, 0x32D10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D10Cu;
label_32d10c:
    // 0x32d10c: 0x521025  or          $v0, $v0, $s2
    ctx->pc = 0x32d10cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 18));
label_32d110:
    // 0x32d110: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
label_32d114:
    if (ctx->pc == 0x32D114u) {
        ctx->pc = 0x32D114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D110u;
        // 0x32d114: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32D118u;
        goto label_32d118;
    }
    ctx->pc = 0x32D110u;
    {
        const bool branch_taken_0x32d110 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32d110) {
            ctx->pc = 0x32D114u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32D110u;
            // 0x32d114: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32D120u;
            goto label_32d120;
        }
    }
    ctx->pc = 0x32D118u;
label_32d118:
    // 0x32d118: 0x1000003b  b           . + 4 + (0x3B << 2)
label_32d11c:
    if (ctx->pc == 0x32D11Cu) {
        ctx->pc = 0x32D11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D118u;
        // 0x32d11c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32D120u;
        goto label_32d120;
    }
    ctx->pc = 0x32D118u;
    {
        const bool branch_taken_0x32d118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32D11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D118u;
        // 0x32d11c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d118) {
            ctx->pc = 0x32D208u;
            goto label_32d208;
        }
    }
    ctx->pc = 0x32D120u;
label_32d120:
    // 0x32d120: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x32d120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_32d124:
    // 0x32d124: 0xc0c946c  jal         func_3251B0
label_32d128:
    if (ctx->pc == 0x32D128u) {
        ctx->pc = 0x32D128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D124u;
        // 0x32d128: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32D12Cu;
        goto label_32d12c;
    }
    ctx->pc = 0x32D124u;
    SET_GPR_U32(ctx, 31, 0x32D12Cu);
    ctx->pc = 0x32D128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D124u;
    // 0x32d128: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3251B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3251B0u, 0x32D124u, 0x32D12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D12Cu;
label_32d12c:
    // 0x32d12c: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
label_32d130:
    if (ctx->pc == 0x32D130u) {
        ctx->pc = 0x32D134u;
        goto label_32d134;
    }
    ctx->pc = 0x32D12Cu;
    {
        const bool branch_taken_0x32d12c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32d12c) {
            ctx->pc = 0x32D1B4u;
            goto label_32d1b4;
        }
    }
    ctx->pc = 0x32D134u;
label_32d134:
    // 0x32d134: 0xc0c92cc  jal         func_324B30
label_32d138:
    if (ctx->pc == 0x32D138u) {
        ctx->pc = 0x32D138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D134u;
        // 0x32d138: 0x260400b4  addiu       $a0, $s0, 0xB4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 180));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32D13Cu;
        goto label_32d13c;
    }
    ctx->pc = 0x32D134u;
    SET_GPR_U32(ctx, 31, 0x32D13Cu);
    ctx->pc = 0x32D138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D134u;
    // 0x32d138: 0x260400b4  addiu       $a0, $s0, 0xB4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324B30u, 0x32D134u, 0x32D13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D13Cu;
label_32d13c:
    // 0x32d13c: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
label_32d140:
    if (ctx->pc == 0x32D140u) {
        ctx->pc = 0x32D144u;
        goto label_32d144;
    }
    ctx->pc = 0x32D13Cu;
    {
        const bool branch_taken_0x32d13c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32d13c) {
            ctx->pc = 0x32D1B4u;
            goto label_32d1b4;
        }
    }
    ctx->pc = 0x32D144u;
label_32d144:
    // 0x32d144: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x32d144u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_32d148:
    // 0x32d148: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x32d148u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_32d14c:
    // 0x32d14c: 0x3c050032  lui         $a1, 0x32
    ctx->pc = 0x32d14cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)50 << 16));
label_32d150:
    // 0x32d150: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x32d150u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
label_32d154:
    // 0x32d154: 0x24a5a160  addiu       $a1, $a1, -0x5EA0
    ctx->pc = 0x32d154u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943072));
label_32d158:
    // 0x32d158: 0x34440017  ori         $a0, $v0, 0x17
    ctx->pc = 0x32d158u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)23);
label_32d15c:
    // 0x32d15c: 0xc0c71c4  jal         func_31C710
label_32d160:
    if (ctx->pc == 0x32D160u) {
        ctx->pc = 0x32D160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D15Cu;
        // 0x32d160: 0x24e76b18  addiu       $a3, $a3, 0x6B18 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27416));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32D164u;
        goto label_32d164;
    }
    ctx->pc = 0x32D15Cu;
    SET_GPR_U32(ctx, 31, 0x32D164u);
    ctx->pc = 0x32D160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D15Cu;
    // 0x32d160: 0x24e76b18  addiu       $a3, $a3, 0x6B18 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x32D15Cu, 0x32D164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D164u;
label_32d164:
    // 0x32d164: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x32d164u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32d168:
    // 0x32d168: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x32d168u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_32d16c:
    // 0x32d16c: 0xc0c71a8  jal         func_31C6A0
label_32d170:
    if (ctx->pc == 0x32D170u) {
        ctx->pc = 0x32D170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D16Cu;
        // 0x32d170: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32D174u;
        goto label_32d174;
    }
    ctx->pc = 0x32D16Cu;
    SET_GPR_U32(ctx, 31, 0x32D174u);
    ctx->pc = 0x32D170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D16Cu;
    // 0x32d170: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x32D16Cu, 0x32D174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D174u;
label_32d174:
    // 0x32d174: 0x8e06008c  lw          $a2, 0x8C($s0)
    ctx->pc = 0x32d174u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
label_32d178:
    // 0x32d178: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x32d178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_32d17c:
    // 0x32d17c: 0xc0c7194  jal         func_31C650
label_32d180:
    if (ctx->pc == 0x32D180u) {
        ctx->pc = 0x32D180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D17Cu;
        // 0x32d180: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32D184u;
        goto label_32d184;
    }
    ctx->pc = 0x32D17Cu;
    SET_GPR_U32(ctx, 31, 0x32D184u);
    ctx->pc = 0x32D180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D17Cu;
    // 0x32d180: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x32D17Cu, 0x32D184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D184u;
label_32d184:
    // 0x32d184: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x32d184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_32d188:
    // 0x32d188: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x32d188u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_32d18c:
    // 0x32d18c: 0xc0c7194  jal         func_31C650
label_32d190:
    if (ctx->pc == 0x32D190u) {
        ctx->pc = 0x32D190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D18Cu;
        // 0x32d190: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32D194u;
        goto label_32d194;
    }
    ctx->pc = 0x32D18Cu;
    SET_GPR_U32(ctx, 31, 0x32D194u);
    ctx->pc = 0x32D190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D18Cu;
    // 0x32d190: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x32D18Cu, 0x32D194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D194u;
label_32d194:
    // 0x32d194: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x32d194u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
label_32d198:
    // 0x32d198: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x32d198u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
label_32d19c:
    // 0x32d19c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x32d19cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_32d1a0:
    // 0x32d1a0: 0x24a5cf70  addiu       $a1, $a1, -0x3090
    ctx->pc = 0x32d1a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954864));
label_32d1a4:
    // 0x32d1a4: 0xc0c7110  jal         func_31C440
label_32d1a8:
    if (ctx->pc == 0x32D1A8u) {
        ctx->pc = 0x32D1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D1A4u;
        // 0x32d1a8: 0x24c66b18  addiu       $a2, $a2, 0x6B18 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27416));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32D1ACu;
        goto label_32d1ac;
    }
    ctx->pc = 0x32D1A4u;
    SET_GPR_U32(ctx, 31, 0x32D1ACu);
    ctx->pc = 0x32D1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D1A4u;
    // 0x32d1a8: 0x24c66b18  addiu       $a2, $a2, 0x6B18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x32D1A4u, 0x32D1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D1ACu;
label_32d1ac:
    // 0x32d1ac: 0x10000016  b           . + 4 + (0x16 << 2)
label_32d1b0:
    if (ctx->pc == 0x32D1B0u) {
        ctx->pc = 0x32D1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D1ACu;
        // 0x32d1b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32D1B4u;
        goto label_32d1b4;
    }
    ctx->pc = 0x32D1ACu;
    {
        const bool branch_taken_0x32d1ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32D1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D1ACu;
        // 0x32d1b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d1ac) {
            ctx->pc = 0x32D208u;
            goto label_32d208;
        }
    }
    ctx->pc = 0x32D1B4u;
label_32d1b4:
    // 0x32d1b4: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x32d1b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_32d1b8:
    // 0x32d1b8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x32d1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_32d1bc:
    // 0x32d1bc: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x32d1bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
label_32d1c0:
    // 0x32d1c0: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x32d1c0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
label_32d1c4:
    // 0x32d1c4: 0x24a5c820  addiu       $a1, $a1, -0x37E0
    ctx->pc = 0x32d1c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952992));
label_32d1c8:
    // 0x32d1c8: 0x34440017  ori         $a0, $v0, 0x17
    ctx->pc = 0x32d1c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)23);
label_32d1cc:
    // 0x32d1cc: 0xc0c71c4  jal         func_31C710
label_32d1d0:
    if (ctx->pc == 0x32D1D0u) {
        ctx->pc = 0x32D1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D1CCu;
        // 0x32d1d0: 0x24e76b18  addiu       $a3, $a3, 0x6B18 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27416));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32D1D4u;
        goto label_32d1d4;
    }
    ctx->pc = 0x32D1CCu;
    SET_GPR_U32(ctx, 31, 0x32D1D4u);
    ctx->pc = 0x32D1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D1CCu;
    // 0x32d1d0: 0x24e76b18  addiu       $a3, $a3, 0x6B18 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x32D1CCu, 0x32D1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D1D4u;
label_32d1d4:
    // 0x32d1d4: 0x8e06008c  lw          $a2, 0x8C($s0)
    ctx->pc = 0x32d1d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
label_32d1d8:
    // 0x32d1d8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x32d1d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32d1dc:
    // 0x32d1dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x32d1dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_32d1e0:
    // 0x32d1e0: 0xc0c7194  jal         func_31C650
label_32d1e4:
    if (ctx->pc == 0x32D1E4u) {
        ctx->pc = 0x32D1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D1E0u;
        // 0x32d1e4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32D1E8u;
        goto label_32d1e8;
    }
    ctx->pc = 0x32D1E0u;
    SET_GPR_U32(ctx, 31, 0x32D1E8u);
    ctx->pc = 0x32D1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D1E0u;
    // 0x32d1e4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x32D1E0u, 0x32D1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D1E8u;
label_32d1e8:
    // 0x32d1e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x32d1e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_32d1ec:
    // 0x32d1ec: 0xc0c70e8  jal         func_31C3A0
label_32d1f0:
    if (ctx->pc == 0x32D1F0u) {
        ctx->pc = 0x32D1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D1ECu;
        // 0x32d1f0: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32D1F4u;
        goto label_32d1f4;
    }
    ctx->pc = 0x32D1ECu;
    SET_GPR_U32(ctx, 31, 0x32D1F4u);
    ctx->pc = 0x32D1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D1ECu;
    // 0x32d1f0: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C3A0u, 0x32D1ECu, 0x32D1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D1F4u;
label_32d1f4:
    // 0x32d1f4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x32d1f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_32d1f8:
    // 0x32d1f8: 0xc0c71a8  jal         func_31C6A0
label_32d1fc:
    if (ctx->pc == 0x32D1FCu) {
        ctx->pc = 0x32D1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D1F8u;
        // 0x32d1fc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32D200u;
        goto label_32d200;
    }
    ctx->pc = 0x32D1F8u;
    SET_GPR_U32(ctx, 31, 0x32D200u);
    ctx->pc = 0x32D1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D1F8u;
    // 0x32d1fc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x32D1F8u, 0x32D200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D200u;
label_32d200:
    // 0x32d200: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
label_32d204:
    if (ctx->pc == 0x32D204u) {
        ctx->pc = 0x32D208u;
        goto label_32d208;
    }
    ctx->pc = 0x32D200u;
    {
        const bool branch_taken_0x32d200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x32d200) {
            ctx->pc = 0x32D194u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32d194;
        }
    }
    ctx->pc = 0x32D208u;
label_32d208:
    // 0x32d208: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x32d208u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_32d20c:
    // 0x32d20c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x32d20cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_32d210:
    // 0x32d210: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32d210u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_32d214:
    // 0x32d214: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x32d214u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_32d218:
    // 0x32d218: 0x3e00008  jr          $ra
label_32d21c:
    if (ctx->pc == 0x32D21Cu) {
        ctx->pc = 0x32D21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D218u;
        // 0x32d21c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32D220u;
        goto label_fallthrough_0x32d218;
    }
    ctx->pc = 0x32D218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32D21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D218u;
        // 0x32d21c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32D218u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x32d218:
    ctx->pc = 0x32D220u;
}
