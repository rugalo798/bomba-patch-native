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

// Function: sub_002551F0
// Address: 0x2551f0 - 0x255390
void sub_002551F0_0x2551f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002551F0_0x2551f0");
#endif

    switch (ctx->pc) {
        case 0x255228u: goto label_255228;
        case 0x255260u: goto label_255260;
        case 0x255298u: goto label_255298;
        case 0x2552d0u: goto label_2552d0;
        case 0x255308u: goto label_255308;
        case 0x255334u: goto label_255334;
        case 0x255350u: goto label_255350;
        default: break;
    }

    ctx->pc = 0x2551f0u;

    // 0x2551f0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2551f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2551f4: 0x10800051  beqz        $a0, . + 4 + (0x51 << 2)
    ctx->pc = 0x2551F4u;
    {
        const bool branch_taken_0x2551f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2551F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2551F4u;
        // 0x2551f8: 0x2463cd04  addiu       $v1, $v1, -0x32FC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954244));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2551f4) {
            ctx->pc = 0x25533Cu;
            goto label_25533c;
        }
    }
    ctx->pc = 0x2551FCu;
    // 0x2551fc: 0x10a0004f  beqz        $a1, . + 4 + (0x4F << 2)
    ctx->pc = 0x2551FCu;
    {
        const bool branch_taken_0x2551fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2551fc) {
            ctx->pc = 0x25533Cu;
            goto label_25533c;
        }
    }
    ctx->pc = 0x255204u;
    // 0x255204: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x255204u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x255208: 0x84870000  lh          $a3, 0x0($a0)
    ctx->pc = 0x255208u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25520c: 0x84c6cce4  lh          $a2, -0x331C($a2)
    ctx->pc = 0x25520cu;
    SET_GPR_S32(ctx, 6, (int16_t)FAST_READ16(0x56CCE4u));
    // 0x255210: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x255210u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x255214: 0xc7082a  slt         $at, $a2, $a3
    ctx->pc = 0x255214u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x255218: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x255218u;
    {
        const bool branch_taken_0x255218 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x255218) {
            ctx->pc = 0x255228u;
            goto label_255228;
        }
    }
    ctx->pc = 0x255220u;
    // 0x255220: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x255220u;
    {
        const bool branch_taken_0x255220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x255224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255220u;
        // 0x255224: 0xa4860000  sh          $a2, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255220) {
            ctx->pc = 0x25523Cu;
            goto label_25523c;
        }
    }
    ctx->pc = 0x255228u;
label_255228:
    // 0x255228: 0x4e10002  bgez        $a3, . + 4 + (0x2 << 2)
    ctx->pc = 0x255228u;
    {
        const bool branch_taken_0x255228 = (GPR_S64(ctx, 7) >= 0);
        if (branch_taken_0x255228) {
            ctx->pc = 0x255234u;
            goto label_255234;
        }
    }
    ctx->pc = 0x255230u;
    // 0x255230: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x255230u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_255234:
    // 0x255234: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x255234u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255238: 0xa4860000  sh          $a2, 0x0($a0)
    ctx->pc = 0x255238u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 6));
label_25523c:
    // 0x25523c: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x25523cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x255240: 0x84c7cce6  lh          $a3, -0x331A($a2)
    ctx->pc = 0x255240u;
    SET_GPR_S32(ctx, 7, (int16_t)FAST_READ16(0x56CCE6u));
    // 0x255244: 0x84860002  lh          $a2, 0x2($a0)
    ctx->pc = 0x255244u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x255248: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x255248u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x25524c: 0xe6082a  slt         $at, $a3, $a2
    ctx->pc = 0x25524cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x255250: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x255250u;
    {
        const bool branch_taken_0x255250 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x255250) {
            ctx->pc = 0x255260u;
            goto label_255260;
        }
    }
    ctx->pc = 0x255258u;
    // 0x255258: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x255258u;
    {
        const bool branch_taken_0x255258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25525Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255258u;
        // 0x25525c: 0xa4870002  sh          $a3, 0x2($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255258) {
            ctx->pc = 0x255274u;
            goto label_255274;
        }
    }
    ctx->pc = 0x255260u;
label_255260:
    // 0x255260: 0x4c10002  bgez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x255260u;
    {
        const bool branch_taken_0x255260 = (GPR_S64(ctx, 6) >= 0);
        if (branch_taken_0x255260) {
            ctx->pc = 0x25526Cu;
            goto label_25526c;
        }
    }
    ctx->pc = 0x255268u;
    // 0x255268: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x255268u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_25526c:
    // 0x25526c: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x25526cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255270: 0xa4870002  sh          $a3, 0x2($a0)
    ctx->pc = 0x255270u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 7));
label_255274:
    // 0x255274: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x255274u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x255278: 0x84c7cce4  lh          $a3, -0x331C($a2)
    ctx->pc = 0x255278u;
    SET_GPR_S32(ctx, 7, (int16_t)FAST_READ16(0x56CCE4u));
    // 0x25527c: 0x84a60000  lh          $a2, 0x0($a1)
    ctx->pc = 0x25527cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x255280: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x255280u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x255284: 0xe6082a  slt         $at, $a3, $a2
    ctx->pc = 0x255284u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x255288: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x255288u;
    {
        const bool branch_taken_0x255288 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x255288) {
            ctx->pc = 0x255298u;
            goto label_255298;
        }
    }
    ctx->pc = 0x255290u;
    // 0x255290: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x255290u;
    {
        const bool branch_taken_0x255290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x255294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255290u;
        // 0x255294: 0xa4a70000  sh          $a3, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255290) {
            ctx->pc = 0x2552ACu;
            goto label_2552ac;
        }
    }
    ctx->pc = 0x255298u;
label_255298:
    // 0x255298: 0x4c10002  bgez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x255298u;
    {
        const bool branch_taken_0x255298 = (GPR_S64(ctx, 6) >= 0);
        if (branch_taken_0x255298) {
            ctx->pc = 0x2552A4u;
            goto label_2552a4;
        }
    }
    ctx->pc = 0x2552A0u;
    // 0x2552a0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2552a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2552a4:
    // 0x2552a4: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x2552a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2552a8: 0xa4a70000  sh          $a3, 0x0($a1)
    ctx->pc = 0x2552a8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 7));
label_2552ac:
    // 0x2552ac: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x2552acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x2552b0: 0x84c7cce6  lh          $a3, -0x331A($a2)
    ctx->pc = 0x2552b0u;
    SET_GPR_S32(ctx, 7, (int16_t)FAST_READ16(0x56CCE6u));
    // 0x2552b4: 0x84a60002  lh          $a2, 0x2($a1)
    ctx->pc = 0x2552b4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x2552b8: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x2552b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x2552bc: 0xe6082a  slt         $at, $a3, $a2
    ctx->pc = 0x2552bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x2552c0: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2552C0u;
    {
        const bool branch_taken_0x2552c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2552c0) {
            ctx->pc = 0x2552D0u;
            goto label_2552d0;
        }
    }
    ctx->pc = 0x2552C8u;
    // 0x2552c8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2552C8u;
    {
        const bool branch_taken_0x2552c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2552CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2552C8u;
        // 0x2552cc: 0xa4a70002  sh          $a3, 0x2($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 2), (uint16_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2552c8) {
            ctx->pc = 0x2552E4u;
            goto label_2552e4;
        }
    }
    ctx->pc = 0x2552D0u;
label_2552d0:
    // 0x2552d0: 0x4c10002  bgez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x2552D0u;
    {
        const bool branch_taken_0x2552d0 = (GPR_S64(ctx, 6) >= 0);
        if (branch_taken_0x2552d0) {
            ctx->pc = 0x2552DCu;
            goto label_2552dc;
        }
    }
    ctx->pc = 0x2552D8u;
    // 0x2552d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2552d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2552dc:
    // 0x2552dc: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x2552dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2552e0: 0xa4a70002  sh          $a3, 0x2($a1)
    ctx->pc = 0x2552e0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 2), (uint16_t)GPR_U32(ctx, 7));
label_2552e4:
    // 0x2552e4: 0x84a70000  lh          $a3, 0x0($a1)
    ctx->pc = 0x2552e4u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2552e8: 0x84860000  lh          $a2, 0x0($a0)
    ctx->pc = 0x2552e8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2552ec: 0xc7082a  slt         $at, $a2, $a3
    ctx->pc = 0x2552ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x2552f0: 0x50200005  beql        $at, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2552F0u;
    {
        const bool branch_taken_0x2552f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2552f0) {
            ctx->pc = 0x2552F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2552F0u;
            // 0x2552f4: 0xa4670000  sh          $a3, 0x0($v1) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x255308u;
            goto label_255308;
        }
    }
    ctx->pc = 0x2552F8u;
    // 0x2552f8: 0xa4660000  sh          $a2, 0x0($v1)
    ctx->pc = 0x2552f8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x2552fc: 0x84a60000  lh          $a2, 0x0($a1)
    ctx->pc = 0x2552fcu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x255300: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x255300u;
    {
        const bool branch_taken_0x255300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x255304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255300u;
        // 0x255304: 0xa4660004  sh          $a2, 0x4($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255300) {
            ctx->pc = 0x255310u;
            goto label_255310;
        }
    }
    ctx->pc = 0x255308u;
label_255308:
    // 0x255308: 0x84860000  lh          $a2, 0x0($a0)
    ctx->pc = 0x255308u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25530c: 0xa4660004  sh          $a2, 0x4($v1)
    ctx->pc = 0x25530cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 6));
label_255310:
    // 0x255310: 0x84a70002  lh          $a3, 0x2($a1)
    ctx->pc = 0x255310u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x255314: 0x84860002  lh          $a2, 0x2($a0)
    ctx->pc = 0x255314u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x255318: 0xc7082a  slt         $at, $a2, $a3
    ctx->pc = 0x255318u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x25531c: 0x50200005  beql        $at, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x25531Cu;
    {
        const bool branch_taken_0x25531c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x25531c) {
            ctx->pc = 0x255320u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25531Cu;
            // 0x255320: 0xa4670002  sh          $a3, 0x2($v1) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x255334u;
            goto label_255334;
        }
    }
    ctx->pc = 0x255324u;
    // 0x255324: 0xa4660002  sh          $a2, 0x2($v1)
    ctx->pc = 0x255324u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 6));
    // 0x255328: 0x84a40002  lh          $a0, 0x2($a1)
    ctx->pc = 0x255328u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x25532c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x25532Cu;
    {
        const bool branch_taken_0x25532c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x255330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25532Cu;
        // 0x255330: 0xa4640006  sh          $a0, 0x6($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25532c) {
            ctx->pc = 0x25533Cu;
            goto label_25533c;
        }
    }
    ctx->pc = 0x255334u;
label_255334:
    // 0x255334: 0x84840002  lh          $a0, 0x2($a0)
    ctx->pc = 0x255334u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x255338: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x255338u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
label_25533c:
    // 0x25533c: 0x3e00008  jr          $ra
    ctx->pc = 0x25533Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25533Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x255344u;
    // 0x255344: 0x0  nop
    ctx->pc = 0x255344u;
    // NOP
    // 0x255348: 0x0  nop
    ctx->pc = 0x255348u;
    // NOP
    // 0x25534c: 0x0  nop
    ctx->pc = 0x25534cu;
    // NOP
label_255350:
    // 0x255350: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x255350u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x255354: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x255354u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x255358: 0x8464cce4  lh          $a0, -0x331C($v1)
    ctx->pc = 0x255358u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x56CCE4u));
    // 0x25535c: 0x24a5cd04  addiu       $a1, $a1, -0x32FC
    ctx->pc = 0x25535cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954244));
    // 0x255360: 0xa4a00000  sh          $zero, 0x0($a1)
    ctx->pc = 0x255360u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56CD04u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56CD04u, _value); } while (0);
    // 0x255364: 0xa4a00002  sh          $zero, 0x2($a1)
    ctx->pc = 0x255364u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56CD06u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56CD06u, _value); } while (0);
    // 0x255368: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x255368u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x25536c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x25536cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x255370: 0x8463cce6  lh          $v1, -0x331A($v1)
    ctx->pc = 0x255370u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56CCE6u));
    // 0x255374: 0xa4a40004  sh          $a0, 0x4($a1)
    ctx->pc = 0x255374u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x56CD08u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56CD08u, _value); } while (0);
    // 0x255378: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x255378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x25537c: 0x3e00008  jr          $ra
    ctx->pc = 0x25537Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x255380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25537Cu;
        // 0x255380: 0xa4a30006  sh          $v1, 0x6($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 6), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25537Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x255384u;
    // 0x255384: 0x0  nop
    ctx->pc = 0x255384u;
    // NOP
    // 0x255388: 0x0  nop
    ctx->pc = 0x255388u;
    // NOP
    // 0x25538c: 0x0  nop
    ctx->pc = 0x25538cu;
    // NOP
    ctx->pc = 0x255390u;
}
