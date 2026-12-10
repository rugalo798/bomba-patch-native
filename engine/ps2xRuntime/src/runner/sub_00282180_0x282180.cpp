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

// Function: sub_00282180
// Address: 0x282180 - 0x282290
void sub_00282180_0x282180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00282180_0x282180");
#endif

    switch (ctx->pc) {
        case 0x2821b8u: goto label_2821b8;
        case 0x2821c0u: goto label_2821c0;
        case 0x2821e8u: goto label_2821e8;
        case 0x2821f8u: goto label_2821f8;
        case 0x282214u: goto label_282214;
        case 0x282220u: goto label_282220;
        case 0x28223cu: goto label_28223c;
        case 0x282244u: goto label_282244;
        case 0x282258u: goto label_282258;
        case 0x282260u: goto label_282260;
        case 0x282268u: goto label_282268;
        case 0x282270u: goto label_282270;
        default: break;
    }

    ctx->pc = 0x282180u;

    // 0x282180: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x282180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x282184: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x282184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x282188: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x282188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x28218c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x28218cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x282190: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x282190u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282194: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x282194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x282198: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x282198u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28219c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x28219cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2821a0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2821a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2821a4: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x2821a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2821a8: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x2821A8u;
    {
        const bool branch_taken_0x2821a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2821ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2821A8u;
        // 0x2821ac: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2821a8) {
            ctx->pc = 0x282260u;
            goto label_282260;
        }
    }
    ctx->pc = 0x2821B0u;
    // 0x2821b0: 0xc0ae0f4  jal         func_2B83D0
    ctx->pc = 0x2821B0u;
    SET_GPR_U32(ctx, 31, 0x2821B8u);
    ctx->pc = 0x2821B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2821B0u;
    // 0x2821b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B83D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B83D0u, 0x2821B0u, 0x2821B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2821B8u;
label_2821b8:
    // 0x2821b8: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x2821b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2821bc: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2821bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2821c0:
    // 0x2821c0: 0x80440000  lb          $a0, 0x0($v0)
    ctx->pc = 0x2821c0u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2821c4: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x2821c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x2821c8: 0x80430001  lb          $v1, 0x1($v0)
    ctx->pc = 0x2821c8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x2821cc: 0xa0c40000  sb          $a0, 0x0($a2)
    ctx->pc = 0x2821ccu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x2821d0: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x2821d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x2821d4: 0xa0c30001  sb          $v1, 0x1($a2)
    ctx->pc = 0x2821d4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x2821d8: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2821D8u;
    {
        const bool branch_taken_0x2821d8 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x2821DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2821D8u;
        // 0x2821dc: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2821d8) {
            ctx->pc = 0x2821C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2821c0;
        }
    }
    ctx->pc = 0x2821E0u;
    // 0x2821e0: 0xc0a9c40  jal         func_2A7100
    ctx->pc = 0x2821E0u;
    SET_GPR_U32(ctx, 31, 0x2821E8u);
    ctx->pc = 0x2821E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2821E0u;
    // 0x2821e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A7100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A7100u, 0x2821E0u, 0x2821E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2821E8u;
label_2821e8:
    // 0x2821e8: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2821E8u;
    {
        const bool branch_taken_0x2821e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2821e8) {
            ctx->pc = 0x282240u;
            goto label_282240;
        }
    }
    ctx->pc = 0x2821F0u;
    // 0x2821f0: 0xc0a9c00  jal         func_2A7000
    ctx->pc = 0x2821F0u;
    SET_GPR_U32(ctx, 31, 0x2821F8u);
    ctx->pc = 0x2821F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2821F0u;
    // 0x2821f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A7000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A7000u, 0x2821F0u, 0x2821F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2821F8u;
label_2821f8:
    // 0x2821f8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2821f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2821fc: 0x50430006  beql        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2821FCu;
    {
        const bool branch_taken_0x2821fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2821fc) {
            ctx->pc = 0x282200u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2821FCu;
            // 0x282200: 0xa3a00050  sb          $zero, 0x50($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x282218u;
            goto label_282218;
        }
    }
    ctx->pc = 0x282204u;
    // 0x282204: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x282204u;
    {
        const bool branch_taken_0x282204 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x282204) {
            ctx->pc = 0x282208u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x282204u;
            // 0x282208: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x282214u;
            goto label_282214;
        }
    }
    ctx->pc = 0x28220Cu;
    // 0x28220c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x28220Cu;
    {
        const bool branch_taken_0x28220c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x282210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28220Cu;
        // 0x282210: 0xa3a30050  sb          $v1, 0x50($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28220c) {
            ctx->pc = 0x282218u;
            goto label_282218;
        }
    }
    ctx->pc = 0x282214u;
label_282214:
    // 0x282214: 0xa3a20050  sb          $v0, 0x50($sp)
    ctx->pc = 0x282214u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 2));
label_282218:
    // 0x282218: 0xc0a9bd4  jal         func_2A6F50
    ctx->pc = 0x282218u;
    SET_GPR_U32(ctx, 31, 0x282220u);
    ctx->pc = 0x28221Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282218u;
    // 0x28221c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A6F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A6F50u, 0x282218u, 0x282220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282220u;
label_282220:
    // 0x282220: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x282220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x282224: 0x50430006  beql        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x282224u;
    {
        const bool branch_taken_0x282224 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x282224) {
            ctx->pc = 0x282228u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x282224u;
            // 0x282228: 0xa3a00051  sb          $zero, 0x51($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 81), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x282240u;
            goto label_282240;
        }
    }
    ctx->pc = 0x28222Cu;
    // 0x28222c: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x28222Cu;
    {
        const bool branch_taken_0x28222c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x28222c) {
            ctx->pc = 0x282230u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28222Cu;
            // 0x282230: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28223Cu;
            goto label_28223c;
        }
    }
    ctx->pc = 0x282234u;
    // 0x282234: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x282234u;
    {
        const bool branch_taken_0x282234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x282238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282234u;
        // 0x282238: 0xa3a30051  sb          $v1, 0x51($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 81), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282234) {
            ctx->pc = 0x282240u;
            goto label_282240;
        }
    }
    ctx->pc = 0x28223Cu;
label_28223c:
    // 0x28223c: 0xa3a20051  sb          $v0, 0x51($sp)
    ctx->pc = 0x28223cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 81), (uint8_t)GPR_U32(ctx, 2));
label_282240:
    // 0x282240: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x282240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_282244:
    // 0x282244: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x282244u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282248: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x282248u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28224c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x28224cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282250: 0xc0a06f8  jal         func_281BE0
    ctx->pc = 0x282250u;
    SET_GPR_U32(ctx, 31, 0x282258u);
    ctx->pc = 0x282254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282250u;
    // 0x282254: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x281BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x281BE0u, 0x282250u, 0x282258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282258u;
label_282258:
    // 0x282258: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x282258u;
    {
        const bool branch_taken_0x282258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28225Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282258u;
        // 0x28225c: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282258) {
            ctx->pc = 0x282270u;
            goto label_282270;
        }
    }
    ctx->pc = 0x282260u;
label_282260:
    // 0x282260: 0xc0ae0d0  jal         func_2B8340
    ctx->pc = 0x282260u;
    SET_GPR_U32(ctx, 31, 0x282268u);
    ctx->pc = 0x282264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282260u;
    // 0x282264: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B8340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8340u, 0x282260u, 0x282268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282268u;
label_282268:
    // 0x282268: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x282268u;
    {
        const bool branch_taken_0x282268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28226Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282268u;
        // 0x28226c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282268) {
            ctx->pc = 0x282244u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_282244;
        }
    }
    ctx->pc = 0x282270u;
label_282270:
    // 0x282270: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x282270u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x282274: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x282274u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x282278: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x282278u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28227c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x28227cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x282280: 0x3e00008  jr          $ra
    ctx->pc = 0x282280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x282284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282280u;
        // 0x282284: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x282280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x282288u;
    // 0x282288: 0x0  nop
    ctx->pc = 0x282288u;
    // NOP
    // 0x28228c: 0x0  nop
    ctx->pc = 0x28228cu;
    // NOP
    ctx->pc = 0x282290u;
}
