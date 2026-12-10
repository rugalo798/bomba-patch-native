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

// Function: sub_002171B0
// Address: 0x2171b0 - 0x2173d0
void sub_002171B0_0x2171b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002171B0_0x2171b0");
#endif

    switch (ctx->pc) {
        case 0x2171e0u: goto label_2171e0;
        case 0x217200u: goto label_217200;
        case 0x217214u: goto label_217214;
        case 0x217228u: goto label_217228;
        case 0x217230u: goto label_217230;
        case 0x217238u: goto label_217238;
        case 0x217284u: goto label_217284;
        case 0x2172a4u: goto label_2172a4;
        case 0x2172b8u: goto label_2172b8;
        case 0x2172e0u: goto label_2172e0;
        case 0x2172e8u: goto label_2172e8;
        case 0x2172f0u: goto label_2172f0;
        case 0x21736cu: goto label_21736c;
        case 0x21738cu: goto label_21738c;
        case 0x2173a0u: goto label_2173a0;
        case 0x2173acu: goto label_2173ac;
        case 0x2173b4u: goto label_2173b4;
        case 0x2173bcu: goto label_2173bc;
        default: break;
    }

    ctx->pc = 0x2171b0u;

    // 0x2171b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2171b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2171b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2171b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2171b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2171b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2171bc: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x2171bcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2171c0: 0x2a020040  slti        $v0, $s0, 0x40
    ctx->pc = 0x2171c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x2171c4: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2171C4u;
    {
        const bool branch_taken_0x2171c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2171c4) {
            ctx->pc = 0x217200u;
            goto label_217200;
        }
    }
    ctx->pc = 0x2171CCu;
    // 0x2171cc: 0x2a0100ca  slti        $at, $s0, 0xCA
    ctx->pc = 0x2171ccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x2171d0: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x2171D0u;
    {
        const bool branch_taken_0x2171d0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2171d0) {
            ctx->pc = 0x217200u;
            goto label_217200;
        }
    }
    ctx->pc = 0x2171D8u;
    // 0x2171d8: 0xc086e2c  jal         func_21B8B0
    ctx->pc = 0x2171D8u;
    SET_GPR_U32(ctx, 31, 0x2171E0u);
    ctx->pc = 0x21B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B8B0u, 0x2171D8u, 0x2171E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2171E0u;
label_2171e0:
    // 0x2171e0: 0x2604ffc0  addiu       $a0, $s0, -0x40
    ctx->pc = 0x2171e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967232));
    // 0x2171e4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2171e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2171e8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2171e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2171ec: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x2171ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2171f0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2171f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2171f4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2171f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2171f8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2171F8u;
    {
        const bool branch_taken_0x2171f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2171FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2171F8u;
        // 0x2171fc: 0x431821  addu        $v1, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2171f8) {
            ctx->pc = 0x217214u;
            goto label_217214;
        }
    }
    ctx->pc = 0x217200u;
label_217200:
    // 0x217200: 0x2602fedb  addiu       $v0, $s0, -0x125
    ctx->pc = 0x217200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967003));
    // 0x217204: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x217204u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x217208: 0x14200007  bnez        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x217208u;
    {
        const bool branch_taken_0x217208 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x217208) {
            ctx->pc = 0x217228u;
            goto label_217228;
        }
    }
    ctx->pc = 0x217210u;
    // 0x217210: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x217210u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_217214:
    // 0x217214: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x217214u;
    {
        const bool branch_taken_0x217214 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x217218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217214u;
        // 0x217218: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217214) {
            ctx->pc = 0x217238u;
            goto label_217238;
        }
    }
    ctx->pc = 0x21721Cu;
    // 0x21721c: 0x90620046  lbu         $v0, 0x46($v1)
    ctx->pc = 0x21721cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 70)));
    // 0x217220: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x217220u;
    {
        const bool branch_taken_0x217220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217220u;
        // 0x217224: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217220) {
            ctx->pc = 0x21723Cu;
            goto label_21723c;
        }
    }
    ctx->pc = 0x217228u;
label_217228:
    // 0x217228: 0xc086dcc  jal         func_21B730
    ctx->pc = 0x217228u;
    SET_GPR_U32(ctx, 31, 0x217230u);
    ctx->pc = 0x21B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B730u, 0x217228u, 0x217230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217230u;
label_217230:
    // 0x217230: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x217230u;
    {
        const bool branch_taken_0x217230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217230u;
        // 0x217234: 0x8c430000  lw          $v1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217230) {
            ctx->pc = 0x217214u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217214;
        }
    }
    ctx->pc = 0x217238u;
label_217238:
    // 0x217238: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x217238u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_21723c:
    // 0x21723c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21723cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x217240: 0x3e00008  jr          $ra
    ctx->pc = 0x217240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x217244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217240u;
        // 0x217244: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x217248u;
    // 0x217248: 0x0  nop
    ctx->pc = 0x217248u;
    // NOP
    // 0x21724c: 0x0  nop
    ctx->pc = 0x21724cu;
    // NOP
    // 0x217250: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x217250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x217254: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x217254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x217258: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x217258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21725c: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x21725cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x217260: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x217260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x217264: 0x2a230040  slti        $v1, $s1, 0x40
    ctx->pc = 0x217264u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x217268: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x217268u;
    {
        const bool branch_taken_0x217268 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x21726Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217268u;
        // 0x21726c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217268) {
            ctx->pc = 0x2172A4u;
            goto label_2172a4;
        }
    }
    ctx->pc = 0x217270u;
    // 0x217270: 0x2a2100ca  slti        $at, $s1, 0xCA
    ctx->pc = 0x217270u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x217274: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x217274u;
    {
        const bool branch_taken_0x217274 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x217274) {
            ctx->pc = 0x2172A4u;
            goto label_2172a4;
        }
    }
    ctx->pc = 0x21727Cu;
    // 0x21727c: 0xc086e2c  jal         func_21B8B0
    ctx->pc = 0x21727Cu;
    SET_GPR_U32(ctx, 31, 0x217284u);
    ctx->pc = 0x21B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B8B0u, 0x21727Cu, 0x217284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217284u;
label_217284:
    // 0x217284: 0x2624ffc0  addiu       $a0, $s1, -0x40
    ctx->pc = 0x217284u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967232));
    // 0x217288: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x217288u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x21728c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21728cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x217290: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x217290u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x217294: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x217294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x217298: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x217298u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x21729c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x21729Cu;
    {
        const bool branch_taken_0x21729c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2172A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21729Cu;
        // 0x2172a0: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21729c) {
            ctx->pc = 0x2172B8u;
            goto label_2172b8;
        }
    }
    ctx->pc = 0x2172A4u;
label_2172a4:
    // 0x2172a4: 0x2623fedb  addiu       $v1, $s1, -0x125
    ctx->pc = 0x2172a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967003));
    // 0x2172a8: 0x2c610002  sltiu       $at, $v1, 0x2
    ctx->pc = 0x2172a8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2172ac: 0x1420000c  bnez        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x2172ACu;
    {
        const bool branch_taken_0x2172ac = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2172ac) {
            ctx->pc = 0x2172E0u;
            goto label_2172e0;
        }
    }
    ctx->pc = 0x2172B4u;
    // 0x2172b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2172b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2172b8:
    // 0x2172b8: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x2172B8u;
    {
        const bool branch_taken_0x2172b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2172b8) {
            ctx->pc = 0x2172F0u;
            goto label_2172f0;
        }
    }
    ctx->pc = 0x2172C0u;
    // 0x2172c0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x2172c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2172c4: 0x2863000c  slti        $v1, $v1, 0xC
    ctx->pc = 0x2172c4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x2172c8: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2172C8u;
    {
        const bool branch_taken_0x2172c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2172c8) {
            ctx->pc = 0x2172D4u;
            goto label_2172d4;
        }
    }
    ctx->pc = 0x2172D0u;
    // 0x2172d0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2172d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2172d4:
    // 0x2172d4: 0xa0900046  sb          $s0, 0x46($a0)
    ctx->pc = 0x2172d4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 70), (uint8_t)GPR_U32(ctx, 16));
    // 0x2172d8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2172D8u;
    {
        const bool branch_taken_0x2172d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2172DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2172D8u;
        // 0x2172dc: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2172d8) {
            ctx->pc = 0x2172F4u;
            goto label_2172f4;
        }
    }
    ctx->pc = 0x2172E0u;
label_2172e0:
    // 0x2172e0: 0xc086dcc  jal         func_21B730
    ctx->pc = 0x2172E0u;
    SET_GPR_U32(ctx, 31, 0x2172E8u);
    ctx->pc = 0x21B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B730u, 0x2172E0u, 0x2172E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2172E8u;
label_2172e8:
    // 0x2172e8: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2172E8u;
    {
        const bool branch_taken_0x2172e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2172ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2172E8u;
        // 0x2172ec: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2172e8) {
            ctx->pc = 0x2172B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2172b8;
        }
    }
    ctx->pc = 0x2172F0u;
label_2172f0:
    // 0x2172f0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2172f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2172f4:
    // 0x2172f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2172f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2172f8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2172f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2172fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2172FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x217300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2172FCu;
        // 0x217300: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2172FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x217304u;
    // 0x217304: 0x0  nop
    ctx->pc = 0x217304u;
    // NOP
    // 0x217308: 0x0  nop
    ctx->pc = 0x217308u;
    // NOP
    // 0x21730c: 0x0  nop
    ctx->pc = 0x21730cu;
    // NOP
    // 0x217310: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x217310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x217314: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x217314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x217318: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x217318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21731c: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x21731cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x217320: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x217320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x217324: 0x2a230040  slti        $v1, $s1, 0x40
    ctx->pc = 0x217324u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x217328: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x217328u;
    {
        const bool branch_taken_0x217328 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x21732Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217328u;
        // 0x21732c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217328) {
            ctx->pc = 0x21733Cu;
            goto label_21733c;
        }
    }
    ctx->pc = 0x217330u;
    // 0x217330: 0x2a2100ca  slti        $at, $s1, 0xCA
    ctx->pc = 0x217330u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x217334: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x217334u;
    {
        const bool branch_taken_0x217334 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x217334) {
            ctx->pc = 0x21734Cu;
            goto label_21734c;
        }
    }
    ctx->pc = 0x21733Cu;
label_21733c:
    // 0x21733c: 0x2623fedb  addiu       $v1, $s1, -0x125
    ctx->pc = 0x21733cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967003));
    // 0x217340: 0x2c610002  sltiu       $at, $v1, 0x2
    ctx->pc = 0x217340u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x217344: 0x1020001d  beqz        $at, . + 4 + (0x1D << 2)
    ctx->pc = 0x217344u;
    {
        const bool branch_taken_0x217344 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x217344) {
            ctx->pc = 0x2173BCu;
            goto label_2173bc;
        }
    }
    ctx->pc = 0x21734Cu;
label_21734c:
    // 0x21734c: 0x2a230040  slti        $v1, $s1, 0x40
    ctx->pc = 0x21734cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x217350: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x217350u;
    {
        const bool branch_taken_0x217350 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x217350) {
            ctx->pc = 0x21738Cu;
            goto label_21738c;
        }
    }
    ctx->pc = 0x217358u;
    // 0x217358: 0x2a2100ca  slti        $at, $s1, 0xCA
    ctx->pc = 0x217358u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x21735c: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x21735Cu;
    {
        const bool branch_taken_0x21735c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21735c) {
            ctx->pc = 0x21738Cu;
            goto label_21738c;
        }
    }
    ctx->pc = 0x217364u;
    // 0x217364: 0xc086e2c  jal         func_21B8B0
    ctx->pc = 0x217364u;
    SET_GPR_U32(ctx, 31, 0x21736Cu);
    ctx->pc = 0x21B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B8B0u, 0x217364u, 0x21736Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21736Cu;
label_21736c:
    // 0x21736c: 0x2624ffc0  addiu       $a0, $s1, -0x40
    ctx->pc = 0x21736cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967232));
    // 0x217370: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x217370u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x217374: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x217374u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x217378: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x217378u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21737c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21737cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x217380: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x217380u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x217384: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x217384u;
    {
        const bool branch_taken_0x217384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217384u;
        // 0x217388: 0x431821  addu        $v1, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217384) {
            ctx->pc = 0x2173A0u;
            goto label_2173a0;
        }
    }
    ctx->pc = 0x21738Cu;
label_21738c:
    // 0x21738c: 0x2623fedb  addiu       $v1, $s1, -0x125
    ctx->pc = 0x21738cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967003));
    // 0x217390: 0x2c610002  sltiu       $at, $v1, 0x2
    ctx->pc = 0x217390u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x217394: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x217394u;
    {
        const bool branch_taken_0x217394 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x217394) {
            ctx->pc = 0x2173ACu;
            goto label_2173ac;
        }
    }
    ctx->pc = 0x21739Cu;
    // 0x21739c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x21739cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2173a0:
    // 0x2173a0: 0xac700040  sw          $s0, 0x40($v1)
    ctx->pc = 0x2173a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 64), GPR_U32(ctx, 16));
    // 0x2173a4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2173A4u;
    {
        const bool branch_taken_0x2173a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2173A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2173A4u;
        // 0x2173a8: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2173a4) {
            ctx->pc = 0x2173C0u;
            goto label_2173c0;
        }
    }
    ctx->pc = 0x2173ACu;
label_2173ac:
    // 0x2173ac: 0xc086dcc  jal         func_21B730
    ctx->pc = 0x2173ACu;
    SET_GPR_U32(ctx, 31, 0x2173B4u);
    ctx->pc = 0x21B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B730u, 0x2173ACu, 0x2173B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2173B4u;
label_2173b4:
    // 0x2173b4: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x2173B4u;
    {
        const bool branch_taken_0x2173b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2173B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2173B4u;
        // 0x2173b8: 0x8c430000  lw          $v1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2173b4) {
            ctx->pc = 0x2173A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2173a0;
        }
    }
    ctx->pc = 0x2173BCu;
label_2173bc:
    // 0x2173bc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2173bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2173c0:
    // 0x2173c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2173c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2173c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2173c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2173c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2173C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2173CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2173C8u;
        // 0x2173cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2173C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2173D0u;
}
