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

// Function: sub_001621D8
// Address: 0x1621d8 - 0x162280
void sub_001621D8_0x1621d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001621D8_0x1621d8");
#endif

    switch (ctx->pc) {
        case 0x1621d8u: goto label_1621d8;
        case 0x1621dcu: goto label_1621dc;
        case 0x1621e0u: goto label_1621e0;
        case 0x1621e4u: goto label_1621e4;
        case 0x1621e8u: goto label_1621e8;
        case 0x1621ecu: goto label_1621ec;
        case 0x1621f0u: goto label_1621f0;
        case 0x1621f4u: goto label_1621f4;
        case 0x1621f8u: goto label_1621f8;
        case 0x1621fcu: goto label_1621fc;
        case 0x162200u: goto label_162200;
        case 0x162204u: goto label_162204;
        case 0x162208u: goto label_162208;
        case 0x16220cu: goto label_16220c;
        case 0x162210u: goto label_162210;
        case 0x162214u: goto label_162214;
        case 0x162218u: goto label_162218;
        case 0x16221cu: goto label_16221c;
        case 0x162220u: goto label_162220;
        case 0x162224u: goto label_162224;
        case 0x162228u: goto label_162228;
        case 0x16222cu: goto label_16222c;
        case 0x162230u: goto label_162230;
        case 0x162234u: goto label_162234;
        case 0x162238u: goto label_162238;
        case 0x16223cu: goto label_16223c;
        case 0x162240u: goto label_162240;
        case 0x162244u: goto label_162244;
        case 0x162248u: goto label_162248;
        case 0x16224cu: goto label_16224c;
        case 0x162250u: goto label_162250;
        case 0x162254u: goto label_162254;
        case 0x162258u: goto label_162258;
        case 0x16225cu: goto label_16225c;
        case 0x162260u: goto label_162260;
        case 0x162264u: goto label_162264;
        case 0x162268u: goto label_162268;
        case 0x16226cu: goto label_16226c;
        case 0x162270u: goto label_162270;
        case 0x162274u: goto label_162274;
        case 0x162278u: goto label_162278;
        case 0x16227cu: goto label_16227c;
        default: break;
    }

    ctx->pc = 0x1621d8u;

label_1621d8:
    // 0x1621d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1621d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1621dc:
    // 0x1621dc: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
label_1621e0:
    if (ctx->pc == 0x1621E0u) {
        ctx->pc = 0x1621E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1621DCu;
        // 0x1621e0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1621E4u;
        goto label_1621e4;
    }
    ctx->pc = 0x1621DCu;
    {
        const bool branch_taken_0x1621dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1621E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1621DCu;
        // 0x1621e0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1621dc) {
            ctx->pc = 0x1621F8u;
            goto label_1621f8;
        }
    }
    ctx->pc = 0x1621E4u;
label_1621e4:
    // 0x1621e4: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1621e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_1621e8:
    // 0x1621e8: 0xc055a16  jal         func_156858
label_1621ec:
    if (ctx->pc == 0x1621ECu) {
        ctx->pc = 0x1621ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1621E8u;
        // 0x1621ec: 0x2484ae20  addiu       $a0, $a0, -0x51E0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946336));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1621F0u;
        goto label_1621f0;
    }
    ctx->pc = 0x1621E8u;
    SET_GPR_U32(ctx, 31, 0x1621F0u);
    ctx->pc = 0x1621ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1621E8u;
    // 0x1621ec: 0x2484ae20  addiu       $a0, $a0, -0x51E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156858u, 0x1621E8u, 0x1621F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1621F0u;
label_1621f0:
    // 0x1621f0: 0x1000000e  b           . + 4 + (0xE << 2)
label_1621f4:
    if (ctx->pc == 0x1621F4u) {
        ctx->pc = 0x1621F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1621F0u;
        // 0x1621f4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1621F8u;
        goto label_1621f8;
    }
    ctx->pc = 0x1621F0u;
    {
        const bool branch_taken_0x1621f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1621F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1621F0u;
        // 0x1621f4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1621f0) {
            ctx->pc = 0x16222Cu;
            goto label_16222c;
        }
    }
    ctx->pc = 0x1621F8u;
label_1621f8:
    // 0x1621f8: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x1621f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_1621fc:
    // 0x1621fc: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
label_162200:
    if (ctx->pc == 0x162200u) {
        ctx->pc = 0x162200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1621FCu;
        // 0x162200: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x162204u;
        goto label_162204;
    }
    ctx->pc = 0x1621FCu;
    {
        const bool branch_taken_0x1621fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x162200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1621FCu;
        // 0x162200: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1621fc) {
            ctx->pc = 0x162228u;
            goto label_162228;
        }
    }
    ctx->pc = 0x162204u;
label_162204:
    // 0x162204: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x162204u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_162208:
    // 0x162208: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x162208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_16220c:
    // 0x16220c: 0x40f809  jalr        $v0
label_162210:
    if (ctx->pc == 0x162210u) {
        ctx->pc = 0x162210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16220Cu;
        // 0x162210: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x162214u;
        goto label_162214;
    }
    ctx->pc = 0x16220Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x162214u);
        ctx->pc = 0x162210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16220Cu;
        // 0x162210: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16220Cu, 0x162214u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x162214u;
label_162214:
    // 0x162214: 0x244407ff  addiu       $a0, $v0, 0x7FF
    ctx->pc = 0x162214u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 2047));
label_162218:
    // 0x162218: 0x28430000  slti        $v1, $v0, 0x0
    ctx->pc = 0x162218u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
label_16221c:
    // 0x16221c: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x16221cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
label_162220:
    // 0x162220: 0x10000002  b           . + 4 + (0x2 << 2)
label_162224:
    if (ctx->pc == 0x162224u) {
        ctx->pc = 0x162224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162220u;
        // 0x162224: 0x212c3  sra         $v0, $v0, 11 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x162228u;
        goto label_162228;
    }
    ctx->pc = 0x162220u;
    {
        const bool branch_taken_0x162220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x162224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162220u;
        // 0x162224: 0x212c3  sra         $v0, $v0, 11 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162220) {
            ctx->pc = 0x16222Cu;
            goto label_16222c;
        }
    }
    ctx->pc = 0x162228u;
label_162228:
    // 0x162228: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x162228u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16222c:
    // 0x16222c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16222cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_162230:
    // 0x162230: 0x3e00008  jr          $ra
label_162234:
    if (ctx->pc == 0x162234u) {
        ctx->pc = 0x162234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162230u;
        // 0x162234: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x162238u;
        goto label_162238;
    }
    ctx->pc = 0x162230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x162234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162230u;
        // 0x162234: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162230u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x162238u;
label_162238:
    // 0x162238: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x162238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_16223c:
    // 0x16223c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16223cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_162240:
    // 0x162240: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x162240u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_162244:
    // 0x162244: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x162244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_162248:
    // 0x162248: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x162248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_16224c:
    // 0x16224c: 0xc0554a6  jal         func_155298
label_162250:
    if (ctx->pc == 0x162250u) {
        ctx->pc = 0x162250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16224Cu;
        // 0x162250: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x162254u;
        goto label_162254;
    }
    ctx->pc = 0x16224Cu;
    SET_GPR_U32(ctx, 31, 0x162254u);
    ctx->pc = 0x162250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16224Cu;
    // 0x162250: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x16224Cu, 0x162254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162254u;
label_162254:
    // 0x162254: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x162254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_162258:
    // 0x162258: 0xc0588a0  jal         func_162280
label_16225c:
    if (ctx->pc == 0x16225Cu) {
        ctx->pc = 0x16225Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162258u;
        // 0x16225c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x162260u;
        goto label_162260;
    }
    ctx->pc = 0x162258u;
    SET_GPR_U32(ctx, 31, 0x162260u);
    ctx->pc = 0x16225Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162258u;
    // 0x16225c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162280u, 0x162258u, 0x162260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162260u;
label_162260:
    // 0x162260: 0xc0554a8  jal         func_1552A0
label_162264:
    if (ctx->pc == 0x162264u) {
        ctx->pc = 0x162264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162260u;
        // 0x162264: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x162268u;
        goto label_162268;
    }
    ctx->pc = 0x162260u;
    SET_GPR_U32(ctx, 31, 0x162268u);
    ctx->pc = 0x162264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162260u;
    // 0x162264: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1552A0u, 0x162260u, 0x162268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162268u;
label_162268:
    // 0x162268: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x162268u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16226c:
    // 0x16226c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x16226cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_162270:
    // 0x162270: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x162270u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_162274:
    // 0x162274: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x162274u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_162278:
    // 0x162278: 0x3e00008  jr          $ra
label_16227c:
    if (ctx->pc == 0x16227Cu) {
        ctx->pc = 0x16227Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162278u;
        // 0x16227c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x162280u;
        goto label_fallthrough_0x162278;
    }
    ctx->pc = 0x162278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16227Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162278u;
        // 0x16227c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x162278:
    ctx->pc = 0x162280u;
}
