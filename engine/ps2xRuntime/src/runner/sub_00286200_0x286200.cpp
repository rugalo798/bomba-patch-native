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

// Function: sub_00286200
// Address: 0x286200 - 0x286330
void sub_00286200_0x286200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00286200_0x286200");
#endif

    switch (ctx->pc) {
        case 0x28623cu: goto label_28623c;
        case 0x286264u: goto label_286264;
        case 0x286274u: goto label_286274;
        case 0x286284u: goto label_286284;
        case 0x286294u: goto label_286294;
        case 0x2862b4u: goto label_2862b4;
        case 0x2862d0u: goto label_2862d0;
        case 0x2862ecu: goto label_2862ec;
        default: break;
    }

    ctx->pc = 0x286200u;

    // 0x286200: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x286200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x286204: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x286204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x286208: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x286208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x28620c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x28620cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x286210: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x286210u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286214: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x286214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x286218: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x286218u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28621c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x28621cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x286220: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x286220u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286224: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x286224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x286228: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x286228u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28622c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x28622cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x286230: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x286230u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286234: 0xc0a1938  jal         func_2864E0
    ctx->pc = 0x286234u;
    SET_GPR_U32(ctx, 31, 0x28623Cu);
    ctx->pc = 0x286238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x286234u;
    // 0x286238: 0x120802d  daddu       $s0, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2864E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2864E0u, 0x286234u, 0x28623Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28623Cu;
label_28623c:
    // 0x28623c: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x28623cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x286240: 0x24631d30  addiu       $v1, $v1, 0x1D30
    ctx->pc = 0x286240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7472));
    // 0x286244: 0x10600030  beqz        $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x286244u;
    {
        const bool branch_taken_0x286244 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x286244) {
            ctx->pc = 0x286308u;
            goto label_286308;
        }
    }
    ctx->pc = 0x28624Cu;
    // 0x28624c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x28624cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x286250: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x286250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286254: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x286254u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x286258: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x286258u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28625c: 0xc0a1780  jal         func_285E00
    ctx->pc = 0x28625Cu;
    SET_GPR_U32(ctx, 31, 0x286264u);
    ctx->pc = 0x286260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28625Cu;
    // 0x286260: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x285E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285E00u, 0x28625Cu, 0x286264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286264u;
label_286264:
    // 0x286264: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x286264u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286268: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x286268u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28626c: 0xc0a1780  jal         func_285E00
    ctx->pc = 0x28626Cu;
    SET_GPR_U32(ctx, 31, 0x286274u);
    ctx->pc = 0x286270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28626Cu;
    // 0x286270: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x285E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285E00u, 0x28626Cu, 0x286274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286274u;
label_286274:
    // 0x286274: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x286274u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x286278: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x286278u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28627c: 0xc0a1780  jal         func_285E00
    ctx->pc = 0x28627Cu;
    SET_GPR_U32(ctx, 31, 0x286284u);
    ctx->pc = 0x286280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28627Cu;
    // 0x286280: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x285E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285E00u, 0x28627Cu, 0x286284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286284u;
label_286284:
    // 0x286284: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x286284u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x286288: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x286288u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28628c: 0xc0a1780  jal         func_285E00
    ctx->pc = 0x28628Cu;
    SET_GPR_U32(ctx, 31, 0x286294u);
    ctx->pc = 0x286290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28628Cu;
    // 0x286290: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x285E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285E00u, 0x28628Cu, 0x286294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286294u;
label_286294:
    // 0x286294: 0x12a0001c  beqz        $s5, . + 4 + (0x1C << 2)
    ctx->pc = 0x286294u;
    {
        const bool branch_taken_0x286294 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x286294) {
            ctx->pc = 0x286308u;
            goto label_286308;
        }
    }
    ctx->pc = 0x28629Cu;
    // 0x28629c: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x28629cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x2862a0: 0x24631d30  addiu       $v1, $v1, 0x1D30
    ctx->pc = 0x2862a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7472));
    // 0x2862a4: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2862A4u;
    {
        const bool branch_taken_0x2862a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2862a4) {
            ctx->pc = 0x2862B4u;
            goto label_2862b4;
        }
    }
    ctx->pc = 0x2862ACu;
    // 0x2862ac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2862ACu;
    {
        const bool branch_taken_0x2862ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2862B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2862ACu;
        // 0x2862b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2862ac) {
            ctx->pc = 0x2862B8u;
            goto label_2862b8;
        }
    }
    ctx->pc = 0x2862B4u;
label_2862b4:
    // 0x2862b4: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x2862b4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_2862b8:
    // 0x2862b8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2862b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2862bc: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2862BCu;
    {
        const bool branch_taken_0x2862bc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2862bc) {
            ctx->pc = 0x2862D0u;
            goto label_2862d0;
        }
    }
    ctx->pc = 0x2862C4u;
    // 0x2862c4: 0x3c040058  lui         $a0, 0x58
    ctx->pc = 0x2862c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
    // 0x2862c8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2862C8u;
    {
        const bool branch_taken_0x2862c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2862CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2862C8u;
        // 0x2862cc: 0x24841d36  addiu       $a0, $a0, 0x1D36 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7478));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2862c8) {
            ctx->pc = 0x2862D4u;
            goto label_2862d4;
        }
    }
    ctx->pc = 0x2862D0u;
label_2862d0:
    // 0x2862d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2862d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2862d4:
    // 0x2862d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2862d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2862d8: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x2862d8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2862dc: 0x16800003  bnez        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x2862DCu;
    {
        const bool branch_taken_0x2862dc = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x2862E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2862DCu;
        // 0x2862e0: 0xa0910006  sb          $s1, 0x6($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 6), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2862dc) {
            ctx->pc = 0x2862ECu;
            goto label_2862ec;
        }
    }
    ctx->pc = 0x2862E4u;
    // 0x2862e4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2862E4u;
    {
        const bool branch_taken_0x2862e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2862E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2862E4u;
        // 0x2862e8: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2862e4) {
            ctx->pc = 0x28630Cu;
            goto label_28630c;
        }
    }
    ctx->pc = 0x2862ECu;
label_2862ec:
    // 0x2862ec: 0xa0830001  sb          $v1, 0x1($a0)
    ctx->pc = 0x2862ecu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x2862f0: 0xa4920002  sh          $s2, 0x2($a0)
    ctx->pc = 0x2862f0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 18));
    // 0x2862f4: 0x11182b  sltu        $v1, $zero, $s1
    ctx->pc = 0x2862f4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x2862f8: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2862F8u;
    {
        const bool branch_taken_0x2862f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2862FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2862F8u;
        // 0x2862fc: 0xa4930004  sh          $s3, 0x4($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2862f8) {
            ctx->pc = 0x286304u;
            goto label_286304;
        }
    }
    ctx->pc = 0x286300u;
    // 0x286300: 0x10182b  sltu        $v1, $zero, $s0
    ctx->pc = 0x286300u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_286304:
    // 0x286304: 0xa0830007  sb          $v1, 0x7($a0)
    ctx->pc = 0x286304u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 7), (uint8_t)GPR_U32(ctx, 3));
label_286308:
    // 0x286308: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x286308u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_28630c:
    // 0x28630c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x28630cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x286310: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x286310u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x286314: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x286314u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x286318: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x286318u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28631c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x28631cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x286320: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x286320u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x286324: 0x3e00008  jr          $ra
    ctx->pc = 0x286324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x286328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286324u;
        // 0x286328: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x286324u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28632Cu;
    // 0x28632c: 0x0  nop
    ctx->pc = 0x28632cu;
    // NOP
    ctx->pc = 0x286330u;
}
