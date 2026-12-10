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

// Function: sub_003411E0
// Address: 0x3411e0 - 0x3412a0
void sub_003411E0_0x3411e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003411E0_0x3411e0");
#endif

    switch (ctx->pc) {
        case 0x341200u: goto label_341200;
        case 0x34124cu: goto label_34124c;
        case 0x341260u: goto label_341260;
        case 0x341270u: goto label_341270;
        case 0x341278u: goto label_341278;
        case 0x341284u: goto label_341284;
        case 0x341290u: goto label_341290;
        default: break;
    }

    ctx->pc = 0x3411e0u;

    // 0x3411e0: 0xaca00010  sw          $zero, 0x10($a1)
    ctx->pc = 0x3411e0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 0));
    // 0x3411e4: 0xaca00014  sw          $zero, 0x14($a1)
    ctx->pc = 0x3411e4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 0));
    // 0x3411e8: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x3411e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x3411ec: 0x50e00020  beql        $a3, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x3411ECu;
    {
        const bool branch_taken_0x3411ec = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x3411ec) {
            ctx->pc = 0x3411F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3411ECu;
            // 0x3411f0: 0xac850008  sw          $a1, 0x8($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x341270u;
            goto label_341270;
        }
    }
    ctx->pc = 0x3411F4u;
    // 0x3411f4: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x3411f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x3411f8: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x3411f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3411fc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3411fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_341200:
    // 0x341200: 0xc5000008  lwc1        $f0, 0x8($t0)
    ctx->pc = 0x341200u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x341204: 0x46000085  abs.s       $f2, $f0
    ctx->pc = 0x341204u;
    ctx->f[2] = FPU_ABS_S(ctx->f[0]);
    // 0x341208: 0x46000805  abs.s       $f0, $f1
    ctx->pc = 0x341208u;
    ctx->f[0] = FPU_ABS_S(ctx->f[1]);
    // 0x34120c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x34120cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x341210: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x341210u;
    {
        const bool branch_taken_0x341210 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x341214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341210u;
        // 0x341214: 0xc0182d  daddu       $v1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341210) {
            ctx->pc = 0x34121Cu;
            goto label_34121c;
        }
    }
    ctx->pc = 0x341218u;
    // 0x341218: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x341218u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34121c:
    // 0x34121c: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x34121cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x341220: 0x5460000a  bnel        $v1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x341220u;
    {
        const bool branch_taken_0x341220 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x341220) {
            ctx->pc = 0x341224u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x341220u;
            // 0x341224: 0x8c83000c  lw          $v1, 0xC($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34124Cu;
            goto label_34124c;
        }
    }
    ctx->pc = 0x341228u;
    // 0x341228: 0x51070013  beql        $t0, $a3, . + 4 + (0x13 << 2)
    ctx->pc = 0x341228u;
    {
        const bool branch_taken_0x341228 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 7));
        if (branch_taken_0x341228) {
            ctx->pc = 0x34122Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x341228u;
            // 0x34122c: 0xad050014  sw          $a1, 0x14($t0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 8), 20), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x341278u;
            goto label_341278;
        }
    }
    ctx->pc = 0x341230u;
    // 0x341230: 0x8d030014  lw          $v1, 0x14($t0)
    ctx->pc = 0x341230u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 20)));
    // 0x341234: 0xac650010  sw          $a1, 0x10($v1)
    ctx->pc = 0x341234u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 5));
    // 0x341238: 0x8d030014  lw          $v1, 0x14($t0)
    ctx->pc = 0x341238u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 20)));
    // 0x34123c: 0xaca30014  sw          $v1, 0x14($a1)
    ctx->pc = 0x34123cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 3));
    // 0x341240: 0xaca80010  sw          $t0, 0x10($a1)
    ctx->pc = 0x341240u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 8));
    // 0x341244: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x341244u;
    {
        const bool branch_taken_0x341244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341244u;
        // 0x341248: 0xad050014  sw          $a1, 0x14($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341244) {
            ctx->pc = 0x341260u;
            goto label_341260;
        }
    }
    ctx->pc = 0x34124Cu;
label_34124c:
    // 0x34124c: 0x5103000d  beql        $t0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x34124Cu;
    {
        const bool branch_taken_0x34124c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 3));
        if (branch_taken_0x34124c) {
            ctx->pc = 0x341250u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34124Cu;
            // 0x341250: 0xad050010  sw          $a1, 0x10($t0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x341284u;
            goto label_341284;
        }
    }
    ctx->pc = 0x341254u;
    // 0x341254: 0x8d080010  lw          $t0, 0x10($t0)
    ctx->pc = 0x341254u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x341258: 0x1500ffe9  bnez        $t0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x341258u;
    {
        const bool branch_taken_0x341258 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x341258) {
            ctx->pc = 0x341200u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_341200;
        }
    }
    ctx->pc = 0x341260u;
label_341260:
    // 0x341260: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x341260u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x341264: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x341264u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x341268: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x341268u;
    {
        const bool branch_taken_0x341268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34126Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341268u;
        // 0x34126c: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341268) {
            ctx->pc = 0x341290u;
            goto label_341290;
        }
    }
    ctx->pc = 0x341270u;
label_341270:
    // 0x341270: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x341270u;
    {
        const bool branch_taken_0x341270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341270u;
        // 0x341274: 0xac85000c  sw          $a1, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341270) {
            ctx->pc = 0x341260u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_341260;
        }
    }
    ctx->pc = 0x341278u;
label_341278:
    // 0x341278: 0xaca80010  sw          $t0, 0x10($a1)
    ctx->pc = 0x341278u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 8));
    // 0x34127c: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x34127Cu;
    {
        const bool branch_taken_0x34127c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34127Cu;
        // 0x341280: 0xac850008  sw          $a1, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34127c) {
            ctx->pc = 0x341260u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_341260;
        }
    }
    ctx->pc = 0x341284u;
label_341284:
    // 0x341284: 0xaca80014  sw          $t0, 0x14($a1)
    ctx->pc = 0x341284u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 8));
    // 0x341288: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x341288u;
    {
        const bool branch_taken_0x341288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34128Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341288u;
        // 0x34128c: 0xac85000c  sw          $a1, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341288) {
            ctx->pc = 0x341260u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_341260;
        }
    }
    ctx->pc = 0x341290u;
label_341290:
    // 0x341290: 0x3e00008  jr          $ra
    ctx->pc = 0x341290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x341290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x341298u;
    // 0x341298: 0x0  nop
    ctx->pc = 0x341298u;
    // NOP
    // 0x34129c: 0x0  nop
    ctx->pc = 0x34129cu;
    // NOP
    ctx->pc = 0x3412a0u;
}
