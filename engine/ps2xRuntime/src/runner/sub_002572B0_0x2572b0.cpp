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

// Function: sub_002572B0
// Address: 0x2572b0 - 0x257350
void sub_002572B0_0x2572b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002572B0_0x2572b0");
#endif

    switch (ctx->pc) {
        case 0x2572b0u: goto label_2572b0;
        case 0x2572b4u: goto label_2572b4;
        case 0x2572b8u: goto label_2572b8;
        case 0x2572bcu: goto label_2572bc;
        case 0x2572c0u: goto label_2572c0;
        case 0x2572c4u: goto label_2572c4;
        case 0x2572c8u: goto label_2572c8;
        case 0x2572ccu: goto label_2572cc;
        case 0x2572d0u: goto label_2572d0;
        case 0x2572d4u: goto label_2572d4;
        case 0x2572d8u: goto label_2572d8;
        case 0x2572dcu: goto label_2572dc;
        case 0x2572e0u: goto label_2572e0;
        case 0x2572e4u: goto label_2572e4;
        case 0x2572e8u: goto label_2572e8;
        case 0x2572ecu: goto label_2572ec;
        case 0x2572f0u: goto label_2572f0;
        case 0x2572f4u: goto label_2572f4;
        case 0x2572f8u: goto label_2572f8;
        case 0x2572fcu: goto label_2572fc;
        case 0x257300u: goto label_257300;
        case 0x257304u: goto label_257304;
        case 0x257308u: goto label_257308;
        case 0x25730cu: goto label_25730c;
        case 0x257310u: goto label_257310;
        case 0x257314u: goto label_257314;
        case 0x257318u: goto label_257318;
        case 0x25731cu: goto label_25731c;
        case 0x257320u: goto label_257320;
        case 0x257324u: goto label_257324;
        case 0x257328u: goto label_257328;
        case 0x25732cu: goto label_25732c;
        case 0x257330u: goto label_257330;
        case 0x257334u: goto label_257334;
        case 0x257338u: goto label_257338;
        case 0x25733cu: goto label_25733c;
        case 0x257340u: goto label_257340;
        case 0x257344u: goto label_257344;
        case 0x257348u: goto label_257348;
        case 0x25734cu: goto label_25734c;
        default: break;
    }

    ctx->pc = 0x2572b0u;

label_2572b0:
    // 0x2572b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2572b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2572b4:
    // 0x2572b4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2572b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
label_2572b8:
    // 0x2572b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2572b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2572bc:
    // 0x2572bc: 0x8c63cda4  lw          $v1, -0x325C($v1)
    ctx->pc = 0x2572bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294954404)));
label_2572c0:
    // 0x2572c0: 0x1060001d  beqz        $v1, . + 4 + (0x1D << 2)
label_2572c4:
    if (ctx->pc == 0x2572C4u) {
        ctx->pc = 0x2572C8u;
        goto label_2572c8;
    }
    ctx->pc = 0x2572C0u;
    {
        const bool branch_taken_0x2572c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2572c0) {
            ctx->pc = 0x257338u;
            goto label_257338;
        }
    }
    ctx->pc = 0x2572C8u;
label_2572c8:
    // 0x2572c8: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2572c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
label_2572cc:
    // 0x2572cc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2572ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
label_2572d0:
    // 0x2572d0: 0x9084cdbc  lbu         $a0, -0x3244($a0)
    ctx->pc = 0x2572d0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4294954428)));
label_2572d4:
    // 0x2572d4: 0x9063cdbd  lbu         $v1, -0x3243($v1)
    ctx->pc = 0x2572d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294954429)));
label_2572d8:
    // 0x2572d8: 0x10830017  beq         $a0, $v1, . + 4 + (0x17 << 2)
label_2572dc:
    if (ctx->pc == 0x2572DCu) {
        ctx->pc = 0x2572E0u;
        goto label_2572e0;
    }
    ctx->pc = 0x2572D8u;
    {
        const bool branch_taken_0x2572d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2572d8) {
            ctx->pc = 0x257338u;
            goto label_257338;
        }
    }
    ctx->pc = 0x2572E0u;
label_2572e0:
    // 0x2572e0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2572e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_2572e4:
    // 0x2572e4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2572e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
label_2572e8:
    // 0x2572e8: 0x8c44cdb0  lw          $a0, -0x3250($v0)
    ctx->pc = 0x2572e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954416)));
label_2572ec:
    // 0x2572ec: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2572ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_2572f0:
    // 0x2572f0: 0x8c46cdb8  lw          $a2, -0x3248($v0)
    ctx->pc = 0x2572f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954424)));
label_2572f4:
    // 0x2572f4: 0xc06fb52  jal         func_1BED48
label_2572f8:
    if (ctx->pc == 0x2572F8u) {
        ctx->pc = 0x2572F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2572F4u;
        // 0x2572f8: 0x8c65cda8  lw          $a1, -0x3258($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294954408)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2572FCu;
        goto label_2572fc;
    }
    ctx->pc = 0x2572F4u;
    SET_GPR_U32(ctx, 31, 0x2572FCu);
    ctx->pc = 0x2572F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2572F4u;
    // 0x2572f8: 0x8c65cda8  lw          $a1, -0x3258($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294954408)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2572F4u, 0x2572FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2572FCu;
label_2572fc:
    // 0x2572fc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2572fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_257300:
    // 0x257300: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x257300u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
label_257304:
    // 0x257304: 0x9042cdbc  lbu         $v0, -0x3244($v0)
    ctx->pc = 0x257304u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294954428)));
label_257308:
    // 0x257308: 0x2463d8d0  addiu       $v1, $v1, -0x2730
    ctx->pc = 0x257308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957264));
label_25730c:
    // 0x25730c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25730cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_257310:
    // 0x257310: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x257310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_257314:
    // 0x257314: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x257314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_257318:
    // 0x257318: 0x40f809  jalr        $v0
label_25731c:
    if (ctx->pc == 0x25731Cu) {
        ctx->pc = 0x257320u;
        goto label_257320;
    }
    ctx->pc = 0x257318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x257320u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257318u, 0x257320u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x257320u;
label_257320:
    // 0x257320: 0xc095138  jal         func_2544E0
label_257324:
    if (ctx->pc == 0x257324u) {
        ctx->pc = 0x257324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257320u;
        // 0x257324: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x257328u;
        goto label_257328;
    }
    ctx->pc = 0x257320u;
    SET_GPR_U32(ctx, 31, 0x257328u);
    ctx->pc = 0x257324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257320u;
    // 0x257324: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2544E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2544E0u, 0x257320u, 0x257328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257328u;
label_257328:
    // 0x257328: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x257328u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
label_25732c:
    // 0x25732c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x25732cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
label_257330:
    // 0x257330: 0x9084cdbc  lbu         $a0, -0x3244($a0)
    ctx->pc = 0x257330u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4294954428)));
label_257334:
    // 0x257334: 0xa064cdbd  sb          $a0, -0x3243($v1)
    ctx->pc = 0x257334u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4294954429), (uint8_t)GPR_U32(ctx, 4));
label_257338:
    // 0x257338: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x257338u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_25733c:
    // 0x25733c: 0x3e00008  jr          $ra
label_257340:
    if (ctx->pc == 0x257340u) {
        ctx->pc = 0x257340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25733Cu;
        // 0x257340: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x257344u;
        goto label_257344;
    }
    ctx->pc = 0x25733Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25733Cu;
        // 0x257340: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25733Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257344u;
label_257344:
    // 0x257344: 0x0  nop
    ctx->pc = 0x257344u;
    // NOP
label_257348:
    // 0x257348: 0x0  nop
    ctx->pc = 0x257348u;
    // NOP
label_25734c:
    // 0x25734c: 0x0  nop
    ctx->pc = 0x25734cu;
    // NOP
    ctx->pc = 0x257350u;
}
