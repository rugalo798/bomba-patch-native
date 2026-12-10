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

// Function: sub_001B5080
// Address: 0x1b5080 - 0x1b52d0
void sub_001B5080_0x1b5080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B5080_0x1b5080");
#endif

    switch (ctx->pc) {
        case 0x1b50c4u: goto label_1b50c4;
        case 0x1b50ccu: goto label_1b50cc;
        case 0x1b50d4u: goto label_1b50d4;
        case 0x1b50dcu: goto label_1b50dc;
        case 0x1b50e8u: goto label_1b50e8;
        case 0x1b514cu: goto label_1b514c;
        case 0x1b5158u: goto label_1b5158;
        case 0x1b5184u: goto label_1b5184;
        case 0x1b5190u: goto label_1b5190;
        case 0x1b51d4u: goto label_1b51d4;
        case 0x1b51e0u: goto label_1b51e0;
        case 0x1b5220u: goto label_1b5220;
        case 0x1b522cu: goto label_1b522c;
        case 0x1b5240u: goto label_1b5240;
        case 0x1b5294u: goto label_1b5294;
        case 0x1b52a0u: goto label_1b52a0;
        default: break;
    }

    ctx->pc = 0x1b5080u;

    // 0x1b5080: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1b5080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1b5084: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b5084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b5088: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b5088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b508c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b508cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b5090: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b5090u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5094: 0x1220000b  beqz        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x1B5094u;
    {
        const bool branch_taken_0x1b5094 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5094u;
        // 0x1b5098: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5094) {
            ctx->pc = 0x1B50C4u;
            goto label_1b50c4;
        }
    }
    ctx->pc = 0x1B509Cu;
    // 0x1b509c: 0x600000b  bltz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1B509Cu;
    {
        const bool branch_taken_0x1b509c = (GPR_S64(ctx, 16) < 0);
        if (branch_taken_0x1b509c) {
            ctx->pc = 0x1B50CCu;
            goto label_1b50cc;
        }
    }
    ctx->pc = 0x1B50A4u;
    // 0x1b50a4: 0x2a010018  slti        $at, $s0, 0x18
    ctx->pc = 0x1b50a4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x1b50a8: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B50A8u;
    {
        const bool branch_taken_0x1b50a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b50a8) {
            ctx->pc = 0x1B50CCu;
            goto label_1b50cc;
        }
    }
    ctx->pc = 0x1B50B0u;
    // 0x1b50b0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1b50b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1b50b4: 0x56020007  bnel        $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B50B4u;
    {
        const bool branch_taken_0x1b50b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b50b4) {
            ctx->pc = 0x1B50B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B50B4u;
            // 0x1b50b8: 0x24044e21  addiu       $a0, $zero, 0x4E21 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20001));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B50D4u;
            goto label_1b50d4;
        }
    }
    ctx->pc = 0x1B50BCu;
    // 0x1b50bc: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x1B50BCu;
    {
        const bool branch_taken_0x1b50bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B50C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B50BCu;
        // 0x1b50c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b50bc) {
            ctx->pc = 0x1B5194u;
            goto label_1b5194;
        }
    }
    ctx->pc = 0x1B50C4u;
label_1b50c4:
    // 0x1b50c4: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x1B50C4u;
    {
        const bool branch_taken_0x1b50c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B50C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B50C4u;
        // 0x1b50c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b50c4) {
            ctx->pc = 0x1B5194u;
            goto label_1b5194;
        }
    }
    ctx->pc = 0x1B50CCu;
label_1b50cc:
    // 0x1b50cc: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x1B50CCu;
    {
        const bool branch_taken_0x1b50cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B50D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B50CCu;
        // 0x1b50d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b50cc) {
            ctx->pc = 0x1B5194u;
            goto label_1b5194;
        }
    }
    ctx->pc = 0x1B50D4u;
label_1b50d4:
    // 0x1b50d4: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x1B50D4u;
    SET_GPR_U32(ctx, 31, 0x1B50DCu);
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x1B50D4u, 0x1B50DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B50DCu;
label_1b50dc:
    // 0x1b50dc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1b50dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b50e0: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x1B50E0u;
    SET_GPR_U32(ctx, 31, 0x1B50E8u);
    ctx->pc = 0x1B50E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B50E0u;
    // 0x1b50e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x1B50E0u, 0x1B50E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B50E8u;
label_1b50e8:
    // 0x1b50e8: 0x6010003  bgez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B50E8u;
    {
        const bool branch_taken_0x1b50e8 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x1B50ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B50E8u;
        // 0x1b50ec: 0x1020c3  sra         $a0, $s0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 16), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b50e8) {
            ctx->pc = 0x1B50F8u;
            goto label_1b50f8;
        }
    }
    ctx->pc = 0x1B50F0u;
    // 0x1b50f0: 0x26020007  addiu       $v0, $s0, 0x7
    ctx->pc = 0x1b50f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 7));
    // 0x1b50f4: 0x220c3  sra         $a0, $v0, 3
    ctx->pc = 0x1b50f4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 3));
label_1b50f8:
    // 0x1b50f8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1b50f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1b50fc: 0x32020007  andi        $v0, $s0, 0x7
    ctx->pc = 0x1b50fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
    // 0x1b5100: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1b5100u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b5104: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1b5104u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1b5108: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b5108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b510c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1b510cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1b5110: 0x6010004  bgez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B5110u;
    {
        const bool branch_taken_0x1b5110 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x1B5114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5110u;
        // 0x1b5114: 0xa7a30088  sh          $v1, 0x88($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 136), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5110) {
            ctx->pc = 0x1B5124u;
            goto label_1b5124;
        }
    }
    ctx->pc = 0x1B5118u;
    // 0x1b5118: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B5118u;
    {
        const bool branch_taken_0x1b5118 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5118) {
            ctx->pc = 0x1B5124u;
            goto label_1b5124;
        }
    }
    ctx->pc = 0x1B5120u;
    // 0x1b5120: 0x2442fff8  addiu       $v0, $v0, -0x8
    ctx->pc = 0x1b5120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
label_1b5124:
    // 0x1b5124: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x1b5124u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1b5128: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b5128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b512c: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x1b512cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1b5130: 0x27a50088  addiu       $a1, $sp, 0x88
    ctx->pc = 0x1b5130u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x1b5134: 0xa7a2008c  sh          $v0, 0x8C($sp)
    ctx->pc = 0x1b5134u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 140), (uint16_t)GPR_U32(ctx, 2));
    // 0x1b5138: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x1b5138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1b513c: 0xa7a2008a  sh          $v0, 0x8A($sp)
    ctx->pc = 0x1b513cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 138), (uint16_t)GPR_U32(ctx, 2));
    // 0x1b5140: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x1b5140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1b5144: 0xc079304  jal         func_1E4C10
    ctx->pc = 0x1B5144u;
    SET_GPR_U32(ctx, 31, 0x1B514Cu);
    ctx->pc = 0x1B5148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5144u;
    // 0x1b5148: 0xa7a2008e  sh          $v0, 0x8E($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 142), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4C10u, 0x1B5144u, 0x1B514Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B514Cu;
label_1b514c:
    // 0x1b514c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b514cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5150: 0xc0792e0  jal         func_1E4B80
    ctx->pc = 0x1B5150u;
    SET_GPR_U32(ctx, 31, 0x1B5158u);
    ctx->pc = 0x1B5154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5150u;
    // 0x1b5154: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4B80u, 0x1B5150u, 0x1B5158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5158u;
label_1b5158:
    // 0x1b5158: 0xc7a10030  lwc1        $f1, 0x30($sp)
    ctx->pc = 0x1b5158u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b515c: 0x3c0241e0  lui         $v0, 0x41E0
    ctx->pc = 0x1b515cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16864 << 16));
    // 0x1b5160: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x1b5160u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b5164: 0xafa20078  sw          $v0, 0x78($sp)
    ctx->pc = 0x1b5164u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 2));
    // 0x1b5168: 0x3c024170  lui         $v0, 0x4170
    ctx->pc = 0x1b5168u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16752 << 16));
    // 0x1b516c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b516cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5170: 0xafa2007c  sw          $v0, 0x7C($sp)
    ctx->pc = 0x1b5170u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 2));
    // 0x1b5174: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x1b5174u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1b5178: 0xe7a10070  swc1        $f1, 0x70($sp)
    ctx->pc = 0x1b5178u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x1b517c: 0xc079654  jal         func_1E5950
    ctx->pc = 0x1B517Cu;
    SET_GPR_U32(ctx, 31, 0x1B5184u);
    ctx->pc = 0x1B5180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B517Cu;
    // 0x1b5180: 0xe7a00074  swc1        $f0, 0x74($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5950u, 0x1B517Cu, 0x1B5184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5184u;
label_1b5184:
    // 0x1b5184: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b5184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5188: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x1B5188u;
    SET_GPR_U32(ctx, 31, 0x1B5190u);
    ctx->pc = 0x1B518Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5188u;
    // 0x1b518c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x1B5188u, 0x1B5190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5190u;
label_1b5190:
    // 0x1b5190: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b5190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b5194:
    // 0x1b5194: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b5194u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b5198: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b5198u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b519c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b519cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b51a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B51A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B51A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B51A0u;
        // 0x1b51a4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B51A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B51A8u;
    // 0x1b51a8: 0x0  nop
    ctx->pc = 0x1b51a8u;
    // NOP
    // 0x1b51ac: 0x0  nop
    ctx->pc = 0x1b51acu;
    // NOP
    // 0x1b51b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b51b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b51b4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b51b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b51b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b51b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b51bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b51bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b51c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b51c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b51c4: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x1b51c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b51c8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1b51c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b51cc: 0xc076fb4  jal         func_1DBED0
    ctx->pc = 0x1B51CCu;
    SET_GPR_U32(ctx, 31, 0x1B51D4u);
    ctx->pc = 0x1B51D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B51CCu;
    // 0x1b51d0: 0x320500ff  andi        $a1, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBED0u, 0x1B51CCu, 0x1B51D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B51D4u;
label_1b51d4:
    // 0x1b51d4: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x1b51d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1b51d8: 0xc076fb4  jal         func_1DBED0
    ctx->pc = 0x1B51D8u;
    SET_GPR_U32(ctx, 31, 0x1B51E0u);
    ctx->pc = 0x1B51DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B51D8u;
    // 0x1b51dc: 0x320500ff  andi        $a1, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBED0u, 0x1B51D8u, 0x1B51E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B51E0u;
label_1b51e0:
    // 0x1b51e0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b51e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b51e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b51e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b51e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b51e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b51ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1B51ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B51F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B51ECu;
        // 0x1b51f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B51ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B51F4u;
    // 0x1b51f4: 0x0  nop
    ctx->pc = 0x1b51f4u;
    // NOP
    // 0x1b51f8: 0x0  nop
    ctx->pc = 0x1b51f8u;
    // NOP
    // 0x1b51fc: 0x0  nop
    ctx->pc = 0x1b51fcu;
    // NOP
    // 0x1b5200: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b5200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b5204: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b5204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b5208: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b5208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b520c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b520cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b5210: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b5210u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5214: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x1b5214u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b5218: 0xc076fac  jal         func_1DBEB0
    ctx->pc = 0x1B5218u;
    SET_GPR_U32(ctx, 31, 0x1B5220u);
    ctx->pc = 0x1B521Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5218u;
    // 0x1b521c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBEB0u, 0x1B5218u, 0x1B5220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5220u;
label_1b5220:
    // 0x1b5220: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x1b5220u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1b5224: 0xc076fac  jal         func_1DBEB0
    ctx->pc = 0x1B5224u;
    SET_GPR_U32(ctx, 31, 0x1B522Cu);
    ctx->pc = 0x1B5228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5224u;
    // 0x1b5228: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBEB0u, 0x1B5224u, 0x1B522Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B522Cu;
label_1b522c:
    // 0x1b522c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b522cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b5230: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b5230u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b5234: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b5234u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b5238: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B523Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5238u;
        // 0x1b523c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5240u;
label_1b5240:
    // 0x1b5240: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b5240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b5244: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b5244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b5248: 0xc4810010  lwc1        $f1, 0x10($a0)
    ctx->pc = 0x1b5248u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b524c: 0xc4800014  lwc1        $f0, 0x14($a0)
    ctx->pc = 0x1b524cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b5250: 0xe7a10018  swc1        $f1, 0x18($sp)
    ctx->pc = 0x1b5250u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1b5254: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x1b5254u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x1b5258: 0xe7ac0010  swc1        $f12, 0x10($sp)
    ctx->pc = 0x1b5258u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1b525c: 0xe7ad0014  swc1        $f13, 0x14($sp)
    ctx->pc = 0x1b525cu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x1b5260: 0xe48c0008  swc1        $f12, 0x8($a0)
    ctx->pc = 0x1b5260u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x1b5264: 0xe48d000c  swc1        $f13, 0xC($a0)
    ctx->pc = 0x1b5264u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x1b5268: 0xc7a30010  lwc1        $f3, 0x10($sp)
    ctx->pc = 0x1b5268u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1b526c: 0xc7a20014  lwc1        $f2, 0x14($sp)
    ctx->pc = 0x1b526cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1b5270: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x1b5270u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b5274: 0xc7a0001c  lwc1        $f0, 0x1C($sp)
    ctx->pc = 0x1b5274u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b5278: 0xe4830008  swc1        $f3, 0x8($a0)
    ctx->pc = 0x1b5278u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x1b527c: 0xe482000c  swc1        $f2, 0xC($a0)
    ctx->pc = 0x1b527cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x1b5280: 0xe4810010  swc1        $f1, 0x10($a0)
    ctx->pc = 0x1b5280u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
    // 0x1b5284: 0xe4800014  swc1        $f0, 0x14($a0)
    ctx->pc = 0x1b5284u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 20), bits); }
    // 0x1b5288: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x1b5288u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b528c: 0xc076fc4  jal         func_1DBF10
    ctx->pc = 0x1B528Cu;
    SET_GPR_U32(ctx, 31, 0x1B5294u);
    ctx->pc = 0x1B5290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B528Cu;
    // 0x1b5290: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBF10u, 0x1B528Cu, 0x1B5294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5294u;
label_1b5294:
    // 0x1b5294: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b5294u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b5298: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B529Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5298u;
        // 0x1b529c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B52A0u;
label_1b52a0:
    // 0x1b52a0: 0xc4a30000  lwc1        $f3, 0x0($a1)
    ctx->pc = 0x1b52a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1b52a4: 0xc4a20004  lwc1        $f2, 0x4($a1)
    ctx->pc = 0x1b52a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1b52a8: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x1b52a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b52ac: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x1b52acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b52b0: 0xe4830008  swc1        $f3, 0x8($a0)
    ctx->pc = 0x1b52b0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x1b52b4: 0xe482000c  swc1        $f2, 0xC($a0)
    ctx->pc = 0x1b52b4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x1b52b8: 0xe4810010  swc1        $f1, 0x10($a0)
    ctx->pc = 0x1b52b8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
    // 0x1b52bc: 0xe4800014  swc1        $f0, 0x14($a0)
    ctx->pc = 0x1b52bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 20), bits); }
    // 0x1b52c0: 0x8076fc4  j           func_1DBF10
    ctx->pc = 0x1B52C0u;
    ctx->pc = 0x1B52C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B52C0u;
    // 0x1b52c4: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBF10u;
    sub_001DBF10_0x1dbf10(rdram, ctx, runtime); return;
    ctx->pc = 0x1B52C8u;
    // 0x1b52c8: 0x0  nop
    ctx->pc = 0x1b52c8u;
    // NOP
    // 0x1b52cc: 0x0  nop
    ctx->pc = 0x1b52ccu;
    // NOP
    ctx->pc = 0x1b52d0u;
}
