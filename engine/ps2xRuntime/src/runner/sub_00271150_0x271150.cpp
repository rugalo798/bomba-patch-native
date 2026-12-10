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

// Function: sub_00271150
// Address: 0x271150 - 0x271330
void sub_00271150_0x271150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00271150_0x271150");
#endif

    switch (ctx->pc) {
        case 0x271198u: goto label_271198;
        case 0x2711bcu: goto label_2711bc;
        case 0x2711e8u: goto label_2711e8;
        case 0x271220u: goto label_271220;
        case 0x271228u: goto label_271228;
        case 0x271238u: goto label_271238;
        case 0x271270u: goto label_271270;
        case 0x271278u: goto label_271278;
        case 0x271288u: goto label_271288;
        case 0x2712acu: goto label_2712ac;
        case 0x2712b4u: goto label_2712b4;
        case 0x2712e0u: goto label_2712e0;
        case 0x2712e8u: goto label_2712e8;
        case 0x271314u: goto label_271314;
        case 0x27131cu: goto label_27131c;
        default: break;
    }

    ctx->pc = 0x271150u;

    // 0x271150: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x271150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x271154: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x271154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x271158: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x271158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x27115c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x27115cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x271160: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x271160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x271164: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x271164u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271168: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x271168u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27116c: 0x3c040058  lui         $a0, 0x58
    ctx->pc = 0x27116cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
    // 0x271170: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x271170u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x271174: 0x2484f5f0  addiu       $a0, $a0, -0xA10
    ctx->pc = 0x271174u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964720));
    // 0x271178: 0x502821  addu        $a1, $v0, $s0
    ctx->pc = 0x271178u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x27117c: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x27117cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x271180: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x271180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x271184: 0xb02823  subu        $a1, $a1, $s0
    ctx->pc = 0x271184u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x271188: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x271188u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x27118c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x27118cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x271190: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x271190u;
    {
        const bool branch_taken_0x271190 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x271194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271190u;
        // 0x271194: 0xafa4004c  sw          $a0, 0x4C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271190) {
            ctx->pc = 0x2711B4u;
            goto label_2711b4;
        }
    }
    ctx->pc = 0x271198u;
label_271198:
    // 0x271198: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x271198u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x27119c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x27119cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2711a0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2711a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2711a4: 0x0  nop
    ctx->pc = 0x2711a4u;
    // NOP
    // 0x2711a8: 0x0  nop
    ctx->pc = 0x2711a8u;
    // NOP
    // 0x2711ac: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2711ACu;
    {
        const bool branch_taken_0x2711ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2711ac) {
            ctx->pc = 0x271198u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_271198;
        }
    }
    ctx->pc = 0x2711B4u;
label_2711b4:
    // 0x2711b4: 0xc09c6a0  jal         func_271A80
    ctx->pc = 0x2711B4u;
    SET_GPR_U32(ctx, 31, 0x2711BCu);
    ctx->pc = 0x2711B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2711B4u;
    // 0x2711b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x271A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271A80u, 0x2711B4u, 0x2711BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2711BCu;
label_2711bc:
    // 0x2711bc: 0x8fa3004c  lw          $v1, 0x4C($sp)
    ctx->pc = 0x2711bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x2711c0: 0x2e010007  sltiu       $at, $s0, 0x7
    ctx->pc = 0x2711c0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x2711c4: 0x10200055  beqz        $at, . + 4 + (0x55 << 2)
    ctx->pc = 0x2711C4u;
    {
        const bool branch_taken_0x2711c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2711C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2711C4u;
        // 0x2711c8: 0xac710000  sw          $s1, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2711c4) {
            ctx->pc = 0x27131Cu;
            goto label_27131c;
        }
    }
    ctx->pc = 0x2711CCu;
    // 0x2711cc: 0x3c04003c  lui         $a0, 0x3C
    ctx->pc = 0x2711ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
    // 0x2711d0: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x2711d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2711d4: 0x2484a9e0  addiu       $a0, $a0, -0x5620
    ctx->pc = 0x2711d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945248));
    // 0x2711d8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2711d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2711dc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2711dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2711e0: 0x600008  jr          $v1
    ctx->pc = 0x2711E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2711E8u: goto label_2711e8;
            case 0x271228u: goto label_271228;
            case 0x271238u: goto label_271238;
            case 0x271278u: goto label_271278;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2711E0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2711E8u;
label_2711e8:
    // 0x2711e8: 0x83838174  lb          $v1, -0x7E8C($gp)
    ctx->pc = 0x2711e8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934900)));
    // 0x2711ec: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x2711ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2711f0: 0x10620030  beq         $v1, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x2711F0u;
    {
        const bool branch_taken_0x2711f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2711f0) {
            ctx->pc = 0x2712B4u;
            goto label_2712b4;
        }
    }
    ctx->pc = 0x2711F8u;
    // 0x2711f8: 0x83828170  lb          $v0, -0x7E90($gp)
    ctx->pc = 0x2711f8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934896)));
    // 0x2711fc: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x2711fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x271200: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x271200u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x271204: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x271204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271208: 0x24a51610  addiu       $a1, $a1, 0x1610
    ctx->pc = 0x271208u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5648));
    // 0x27120c: 0x27a6004c  addiu       $a2, $sp, 0x4C
    ctx->pc = 0x27120cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x271210: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x271210u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x271214: 0x27a80030  addiu       $t0, $sp, 0x30
    ctx->pc = 0x271214u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x271218: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x271218u;
    SET_GPR_U32(ctx, 31, 0x271220u);
    ctx->pc = 0x27121Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271218u;
    // 0x27121c: 0xafa2003c  sw          $v0, 0x3C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x271218u, 0x271220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271220u;
label_271220:
    // 0x271220: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x271220u;
    {
        const bool branch_taken_0x271220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x271220) {
            ctx->pc = 0x2712ACu;
            goto label_2712ac;
        }
    }
    ctx->pc = 0x271228u;
label_271228:
    // 0x271228: 0x8fa2004c  lw          $v0, 0x4C($sp)
    ctx->pc = 0x271228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x27122c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x27122cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x271230: 0xc0a6e64  jal         func_29B990
    ctx->pc = 0x271230u;
    SET_GPR_U32(ctx, 31, 0x271238u);
    ctx->pc = 0x271234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271230u;
    // 0x271234: 0x24450008  addiu       $a1, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29B990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29B990u, 0x271230u, 0x271238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271238u;
label_271238:
    // 0x271238: 0x83838174  lb          $v1, -0x7E8C($gp)
    ctx->pc = 0x271238u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934900)));
    // 0x27123c: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x27123cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x271240: 0x10620029  beq         $v1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x271240u;
    {
        const bool branch_taken_0x271240 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x271240) {
            ctx->pc = 0x2712E8u;
            goto label_2712e8;
        }
    }
    ctx->pc = 0x271248u;
    // 0x271248: 0x83828170  lb          $v0, -0x7E90($gp)
    ctx->pc = 0x271248u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934896)));
    // 0x27124c: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x27124cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x271250: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x271250u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x271254: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x271254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271258: 0x24a51390  addiu       $a1, $a1, 0x1390
    ctx->pc = 0x271258u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5008));
    // 0x27125c: 0x27a6004c  addiu       $a2, $sp, 0x4C
    ctx->pc = 0x27125cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x271260: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x271260u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x271264: 0x27a80030  addiu       $t0, $sp, 0x30
    ctx->pc = 0x271264u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x271268: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x271268u;
    SET_GPR_U32(ctx, 31, 0x271270u);
    ctx->pc = 0x27126Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271268u;
    // 0x27126c: 0xafa2003c  sw          $v0, 0x3C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x271268u, 0x271270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271270u;
label_271270:
    // 0x271270: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x271270u;
    {
        const bool branch_taken_0x271270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x271270) {
            ctx->pc = 0x2712ACu;
            goto label_2712ac;
        }
    }
    ctx->pc = 0x271278u;
label_271278:
    // 0x271278: 0x8fa2004c  lw          $v0, 0x4C($sp)
    ctx->pc = 0x271278u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x27127c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27127cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271280: 0xc0a6e64  jal         func_29B990
    ctx->pc = 0x271280u;
    SET_GPR_U32(ctx, 31, 0x271288u);
    ctx->pc = 0x271284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271280u;
    // 0x271284: 0x24450008  addiu       $a1, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29B990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29B990u, 0x271280u, 0x271288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271288u;
label_271288:
    // 0x271288: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x271288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27128c: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x27128cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x271290: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x271290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271294: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x271294u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x271298: 0x24a51390  addiu       $a1, $a1, 0x1390
    ctx->pc = 0x271298u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5008));
    // 0x27129c: 0x27a6004c  addiu       $a2, $sp, 0x4C
    ctx->pc = 0x27129cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x2712a0: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x2712a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2712a4: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x2712A4u;
    SET_GPR_U32(ctx, 31, 0x2712ACu);
    ctx->pc = 0x2712A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2712A4u;
    // 0x2712a8: 0x27a80030  addiu       $t0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x2712A4u, 0x2712ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2712ACu;
label_2712ac:
    // 0x2712ac: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2712ACu;
    {
        const bool branch_taken_0x2712ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2712B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2712ACu;
        // 0x2712b0: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2712ac) {
            ctx->pc = 0x271320u;
            goto label_271320;
        }
    }
    ctx->pc = 0x2712B4u;
label_2712b4:
    // 0x2712b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2712b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2712b8: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x2712b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x2712bc: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x2712bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x2712c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2712c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2712c4: 0x83828170  lb          $v0, -0x7E90($gp)
    ctx->pc = 0x2712c4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934896)));
    // 0x2712c8: 0x24a515b0  addiu       $a1, $a1, 0x15B0
    ctx->pc = 0x2712c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5552));
    // 0x2712cc: 0x27a6004c  addiu       $a2, $sp, 0x4C
    ctx->pc = 0x2712ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x2712d0: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x2712d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2712d4: 0x27a80030  addiu       $t0, $sp, 0x30
    ctx->pc = 0x2712d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2712d8: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x2712D8u;
    SET_GPR_U32(ctx, 31, 0x2712E0u);
    ctx->pc = 0x2712DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2712D8u;
    // 0x2712dc: 0xafa20040  sw          $v0, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x2712D8u, 0x2712E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2712E0u;
label_2712e0:
    // 0x2712e0: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x2712E0u;
    {
        const bool branch_taken_0x2712e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2712e0) {
            ctx->pc = 0x2712ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2712ac;
        }
    }
    ctx->pc = 0x2712E8u;
label_2712e8:
    // 0x2712e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2712e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2712ec: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x2712ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x2712f0: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x2712f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x2712f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2712f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2712f8: 0x83828170  lb          $v0, -0x7E90($gp)
    ctx->pc = 0x2712f8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934896)));
    // 0x2712fc: 0x24a51330  addiu       $a1, $a1, 0x1330
    ctx->pc = 0x2712fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4912));
    // 0x271300: 0x27a6004c  addiu       $a2, $sp, 0x4C
    ctx->pc = 0x271300u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x271304: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x271304u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x271308: 0x27a80030  addiu       $t0, $sp, 0x30
    ctx->pc = 0x271308u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x27130c: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x27130Cu;
    SET_GPR_U32(ctx, 31, 0x271314u);
    ctx->pc = 0x271310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27130Cu;
    // 0x271310: 0xafa20040  sw          $v0, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x27130Cu, 0x271314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271314u;
label_271314:
    // 0x271314: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x271314u;
    {
        const bool branch_taken_0x271314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x271314) {
            ctx->pc = 0x2712ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2712ac;
        }
    }
    ctx->pc = 0x27131Cu;
label_27131c:
    // 0x27131c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x27131cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_271320:
    // 0x271320: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x271320u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x271324: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x271324u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x271328: 0x3e00008  jr          $ra
    ctx->pc = 0x271328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27132Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271328u;
        // 0x27132c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x271328u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x271330u;
}
